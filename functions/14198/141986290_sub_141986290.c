/* sub_141986290 @ 0x141986290
 * 292 bytes, 10 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141986335 sub_141983dd0
 *   0x141986360 sub_1419863c0
 *   0x14198638d sub_141988cd0
 *   0x14198639d __security_check_cookie
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141986290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141986290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[36];
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141986290_0) == 56, "");

struct s_141986290_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141986290_1) == 16, "");

struct s_141986290_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141986290_2) == 8, "");

struct s_141986290_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141986290_32) == 24, "");

// 0x141986290 sub_141986290 (292 bytes)
// likely: that there is no result (heuristic)
void sub_141986290(struct s_141986290_0 *a1, struct s_141986290_1 *a2, struct s_141986290_2 *a3, void *a4, uint32_t a5)
{
    void *v1;
    struct s_141986290_32 *v2;
    uint32_t v3, v5, v7, v8;
    float v4;
    struct s_141986290_2 *v6;
    uint8_t local_1d8[400];

    v1 = (void *)a2->f0x8_64;
    if (a2->f0x2_16 != 0) {
        v2 = v1 + 36;
        v3 = 0;
        do {
            v2->f0x0_64 = 0;
            *(uint32_u *)((void *)v2 - 4) = 0;
            v4 = (*(float_u *)((void *)v2 - 24) - a1->f0xc_f32) * a1->f0x34_f32;
            v2->f0x14_f32 = v4;
            if (!(v4 >= 0.0f)) {
                v2->f0x14_32 = 0;
            }
            v5 = v3 + 1;
            v2 = (void *)v2 + 64;
            v3 = v5;
        } while (v3 < a2->f0x2_16);
    }
    v6 = a3;
    v7 = 0;
    do {
        if (v6->f0x6_16 != 0xffff) {
            sub_141983dd0(local_1d8, v6, a3, a4);
            sub_1419863c0(a1, 1, a2, v6, a4 + (uint64_t)v7 * 108, local_1d8);
        }
        v8 = v7 + 1;
        v6 = (void *)v6 + 10;
        v7 = v8;
    } while (v7 < 1024);
    sub_141988cd0(a1, a2->f0x8_64, a2->f0x2_16, a5, 0);
    return;
}
