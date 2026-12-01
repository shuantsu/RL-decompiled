/* sub_140f6b180 @ 0x140f6b180
 * 238 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140f6b180(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f6b180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* struct s_140f6b180_32 * */
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[40];
    union { uint32_t f0x184_32; float f0x184_f32; };
    union { uint32_t f0x188_32; float f0x188_f32; };
    union { uint32_t f0x18c_32; float f0x18c_f32; };
    union { uint32_t f0x190_32; float f0x190_f32; };
    union { uint32_t f0x194_32; float f0x194_f32; };
    union { uint32_t f0x198_32; float f0x198_f32; };
    union { uint32_t f0x19c_32; float f0x19c_f32; };
    union { uint32_t f0x1a0_32; float f0x1a0_f32; };
    union { uint32_t f0x1a4_32; float f0x1a4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b180_0) == 424, "");

struct s_140f6b180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* struct s_140f6b180_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b180_32) == 328, "");

struct s_140f6b180_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b180_33) == 104, "");

// 0x140f6b180 sub_140f6b180 (238 bytes)
// likely: that there is no result (heuristic)
void sub_140f6b180(struct s_140f6b180_0 *a1)
{
    struct s_140f6b180_32 *v1;
    struct s_140f6b180_33 *v2;
    uint64_t v3;
    float v4, v5, v6, v7, v8, v9;

    v1 = (struct s_140f6b180_32 *)a1->f0x150_64;
    if (v1 != NULL) {
        v2 = (struct s_140f6b180_33 *)v1->f0x140_64;
        if (v2 != NULL) {
            v3 = (int64_t)(int32_t)a1->f0x158_32 * 240 + v2->f0x60_64;
            v4 = *(float_u *)(v3 + 116);
            v5 = *(float_u *)(v3 + 132);
            a1->f0x190_32 = *(uint32_u *)(v3 + 100);
            a1->f0x194_f32 = v4;
            a1->f0x198_f32 = v5;
            v6 = a1->f0x190_f32;
            v7 = a1->f0x184_f32;
            v8 = a1->f0x188_f32;
            v9 = a1->f0x18c_f32;
            a1->f0x19c_f32 = v9 * v4 - v8 * v5;
            a1->f0x1a0_f32 = v7 * v5 - v6 * v9;
            a1->f0x1a4_f32 = v6 * v8 - v7 * v4;
        }
    }
    return;
}
