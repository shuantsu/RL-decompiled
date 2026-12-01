/* sub_141571fc0 @ 0x141571fc0
 * 134 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141571ff7 sub_141577d60
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141571fc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141571fc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571fc0_1) == 16, "");

struct s_141571fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571fc0_0) == 48, "");

struct s_141571fc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571fc0_32) == 36, "");

// 0x141571fc0 sub_141571fc0 (134 bytes)
// likely: that there is no result (heuristic)
void sub_141571fc0(struct s_141571fc0_0 *a1, struct s_141571fc0_1 *a2)
{
    uint64_t v1, v2, v3;
    struct s_141571fc0_32 *v4;

    if (a1->f0x28_64 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x20_64 + (v1 << 3);
        sub_141577d60(a2, a2, a2->f0x8_64 + 1);
        v3 = a2->f0x0_64 + ((a2->f0x8_64 - 1) << 3);
        if (v3 == 0) goto continue_b5;
        v4 = *(ptr_u *)v2;
        *(ptr_u *)v3 = v4;
        if (v4 != NULL) {
            v4->f0x20_32 = (v4->f0x20_32 + 1) & 0x8fbfffff;
        }
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < a1->f0x28_64);
    return;
}
