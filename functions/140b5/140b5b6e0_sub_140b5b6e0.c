/* sub_140b5b6e0 @ 0x140b5b6e0
 * 108 bytes, 5 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140b5b6e0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b5b6e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[52];
    uint64_t f0x130_64; /* struct s_140b5b6e0_32 * */
    uint8_t _pad_0x138[8];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[36];
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[8];
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5b6e0_0) == 396, "");

struct s_140b5b6e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[684];
    union { uint32_t f0x2ac_32; float f0x2ac_f32; };
    uint8_t _pad_0x2b0[12];
    union { uint32_t f0x2bc_32; float f0x2bc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5b6e0_32) == 704, "");

// 0x140b5b6e0 sub_140b5b6e0 (108 bytes)
// likely: that there is no result (heuristic)
void sub_140b5b6e0(struct s_140b5b6e0_0 *a1)
{
    float v1, v3;
    uint32_t v2;

    if (a1->f0x188_32 == 0 || a1->f0x140_32 == 0) {
        v1 = 0.0f;
    } else {
        v1 = *(float_u *)(a1->f0x130_64 + 684);
    }
    v2 = a1->f0x16c_32;
    v3 = v1 * *(float_u *)(a1->f0x130_64 + 700) / a1->f0xf8_f32;
    a1->f0x170_32 = a1->f0x168_32;
    a1->f0x17c_32 = 0;
    a1->f0x174_32 = v2;
    a1->f0x178_f32 = v3;
    return;
}
