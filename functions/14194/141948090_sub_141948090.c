/* sub_141948090 @ 0x141948090
 * 151 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419480c0 sub_1419228c0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141948090(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141722b90_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141948090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141948090_0) == 32, "");

struct s_141948090_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141948090_1) == 12, "");

struct s_141948090_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141948090_32) == 16, "");

// 0x141948090 sub_141948090 (151 bytes)
// likely: that there is no result (heuristic)
void sub_141948090(struct s_141948090_0 *a1, struct s_141948090_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_141948090_32 *v1;
    uint64_t v2, v3, v5;
    int32_t v4;
    uint8_t local_18[16];

    if (a4 < 12) {
        return;
    }
    sub_1419228c0((void *)a1 + 24, a3, local_18);
    v1 = (struct s_141948090_32 *)a5;
    v2 = v1->f0x0_64;
    if ((int32_t)(uint32_t)((v1->f0x8_64 - v2) >> 2) >= 1) {
        v3 = 0;
        do {
            v4 = (uint32_t)v3 + 1;
            v5 = a1->f0x18_64 + (uint64_t)*(uint32_u *)(v2 + (v3 << 2)) * 12;
            *(uint32_u *)v5 = a2->f0x0_32;
            *(uint32_u *)(v5 + 4) = a2->f0x4_32;
            *(uint32_u *)(v5 + 8) = a2->f0x8_32;
            v2 = v1->f0x0_64;
            v3 = (uint32_t)v4;
            a2 = (void *)a2 + a4;
        } while (v4 < (int32_t)(uint32_t)((v1->f0x8_64 - v2) >> 2));
    }
    return;
}
