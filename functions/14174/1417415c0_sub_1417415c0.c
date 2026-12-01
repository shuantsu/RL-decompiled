/* sub_1417415c0 @ 0x1417415c0
 * 149 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141741608 sub_14149e620
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1417415c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417415c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417415c0_1) == 16, "");

struct s_1417415c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417415c0_2) == 16, "");

struct s_1417415c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint16_t f0x3c_16;
    uint8_t _pad_0x3e[4];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417415c0_32) == 68, "");

// 0x1417415c0 sub_1417415c0 (149 bytes)
// likely: the result (heuristic)
uint64_t sub_1417415c0(uint64_t a1, struct s_1417415c0_1 *a2, struct s_1417415c0_2 *a3)
{
    void *v1, *v2, *v3, *v5;
    uint64_t v4, v7;
    float v6;
    struct s_1417415c0_32 *v8;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a3->f0x0_64;
    if (*(uint32_u *)v1 != 2) {
        v2 = NULL;
    } else {
        if (a3->f0x8_64 < 2) {
            return 1;
        }
        v2 = (void *)1;
    }
    v3 = v1 + (uint64_t)v2 * 24;
    if (*(uint32_u *)v3 != 3) {
        return (uint64_t)v2;
    }
    v4 = *(uint64_u *)(v3 + 16);
    v5 = *(ptr_u *)(v3 + 8);
    shadow_2 = 0;
    v2 = (void *)sub_14149e620(&shadow_2, v5, v4);
    v6 = as_f32(shadow_2);
    if (!f32_unordered(v6, 0.0f) && !f32_lessgreater(v6, 0.0f)) {
        return (uint64_t)v2;
    }
    if (a2->f0x8_64 == 0) {
        return (uint64_t)v2;
    }
    v7 = 0;
    for (;;) {
        v2 = (void *)a2->f0x0_64;
        v8 = *(ptr_u *)(v2 + (v7 << 3));
        v7 = v7 + 1;
        v8->f0x42_16 = v8->f0x42_16 | 2;
        v8->f0x3c_16 = f32_to_i32_trunc(v6 * 20.0f);
        if (v7 >= a2->f0x8_64) {
            return (uint64_t)v2;
        }
    }
}
