class Tyre {
public:
    Tyre(float base_pace, float tyre_deg, int tyre_life)
        : m_base_pace(base_pace), m_tyre_deg(tyre_deg), m_tyre_life(tyre_life) {}
    virtual ~Tyre() = default;

    float get_base_pace(void) { return m_base_pace; }
    float get_tyre_deg(void)  { return m_tyre_deg; }
    float get_tyre_life(void) { return m_tyre_life; }

    void set_base_pace(float new_base) { m_base_pace = new_base; }
    void set_tyre_deg(float new_deg) { m_tyre_deg = new_deg; }
    void set_tyre_life(float new_life) { m_tyre_life = new_life; }
private:
    float m_base_pace;
    float m_tyre_deg;
    int m_tyre_life;
};
