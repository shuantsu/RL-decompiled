/* sub_1404a93d0 @ 0x1404a93d0
 * 143 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a9400 sub_140324820
 *   0x1404a9423 sub_1417096b8
 *   0x1404a9431 sub_1417096b8
 *   0x1404a943b sub_140324820
 *   0x1404a9449 sub_1417096b8
 * structure: 4 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404a93d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404a93d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1404a93d0_32 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a93d0_0) == 56, "");

struct s_1404a93d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1404a93d0_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a93d0_32) == 40, "");

struct s_1404a93d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1404a93d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a93d0_33) == 24, "");

// 0x1404a93d0 sub_1404a93d0 (143 bytes)
// likely: that there is no result (heuristic)
void sub_1404a93d0(struct s_1404a93d0_0 *a1)
{
    struct s_1404a93d0_32 *v1;
    struct s_1404a93d0_33 *v2, *v3;

    v1 = (struct s_1404a93d0_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = (struct s_1404a93d0_33 *)v1->f0x0_64;
        if (v2 != NULL) {
            while ((uint64_t)v2 != v1->f0x10_64) {
                v3 = (struct s_1404a93d0_33 *)v2->f0x10_64;
                sub_140324820(v2) /* likely */;
                v1->f0x0_64 = (uint64_t)v3;
                if (v3 == NULL) goto L_b6;
                v2 = v3;
            }
            v2->f0x8_64 = 0;
        }
    L_b6:
        sub_14038f780();
        sub_14038f780();
    }
    sub_140324820(a1->f0x30_64) /* likely */;
    sub_14038f780();
    return;
}
