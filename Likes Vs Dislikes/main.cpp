#include<iostream>
#include<string>
#include<unordered_map>
#include <vector>

enum Button
{
  NOTHING,
  LIKE,
  DISLIKE
};


Button likeOrDislike(std::vector<Button>& buttons) 
{
  Button state = NOTHING;
  for(auto button: buttons)
  {
    if(state == NOTHING)
    {
      state = button;
    }
    else if(state == LIKE)
    {
      if(button == LIKE)
      {
        state = NOTHING;
      }
      else if(button == DISLIKE)
      {
        state = DISLIKE;
      }
    }
    else if(state == DISLIKE)
    {
      if(button == LIKE)
      {
        state = LIKE;
      }
      else if(button == DISLIKE)
      {
        state = NOTHING;
      }
    }
  }    
  return state;
}


Button likeOrDislike(const std::vector<Button>& buttons) 
{
    Button state = NOTHING;
    for (auto button : buttons) 
    {
        if (state == button) 
        {
            state = NOTHING; // toggle off
        } 
        else if (button != NOTHING) {
            state = button; // switch or turn on
        }
    }
    return state;
}



#include <stddef.h>

enum button { NOTHING, LIKE, DISLIKE };

enum button like_or_dislike (size_t n, const enum button events[n])
{
    enum button state = NOTHING;
    for(int i = 0; i < n; i++)
    {
      if(state == NOTHING)
      {
        state = events[i];  
      }
      else if(state == events[i])
      {
        state = NOTHING;
      }
      else
      {
        state = events[i];
      }
    }
    return state;
}



int main()
{
  std::vector<Button> buttons = {LIKE, DISLIKE, DISLIKE};
  std::cout<< "state = " << likeOrDislike(buttons) <<std::endl;
  return 0;
}