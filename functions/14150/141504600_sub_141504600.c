/* sub_141504600 @ 0x141504600
 * 143 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141504619 (indirect)
 *   0x141504628 (indirect)
 *   0x14150465a sub_1414ddd30
 *   0x14150467c sub_1414e77a0
 * tail calls:
 *   sub_141522040
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141504600(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141504600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141504600_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414ddd30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141504600_0) == 56, "");

struct s_1414ddd30_0; /* likely: accessed elsewhere (types.h) */

struct s_141504600_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141504600_32) == 1, "");

// 0x141504600 sub_141504600 (143 bytes)
// likely: that there is no result (heuristic)
void sub_141504600(struct s_141504600_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5;
    struct s_141504600_32 *v6;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 25) {
            v2 = (void *)a1->f0x10_64;
            if ((uint8_t)VCALL(v2, 16)(v2) /* likely */ == 0) {
                v3 = (void *)a1->f0x10_64;
                v4 = (void *)(v3 == NULL ? 0 : (uint64_t)v3 - 32);
                v5 = (void *)(v4 == NULL ? 0 : (uint64_t)v4 + 32);
                sub_1414ddd30(a1->f0x30_64, v5, v5);
                sub_141522040(a1->f0x8_64, v4); return;
            }
        }
    }
    v6 = (struct s_141504600_32 *)a1->f0x8_64;
    sub_1414e77a0(v6);
    v6->f0x0_8 = 1;
    return;
}
