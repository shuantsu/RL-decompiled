/* sub_141558730 @ 0x141558730
 * 81 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141558758 sub_141650600
 *   0x141558766 sub_141650390
 * tail calls:
 *   sub_141622880
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141558730(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141558730_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558730_1) == 4, "");

struct s_141558730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141622880_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558730_0) == 80, "");

struct s_141622880_1; /* likely: accessed elsewhere (types.h) */

// 0x141558730 sub_141558730 (81 bytes)
// likely: that there is no result (heuristic)
void sub_141558730(struct s_141558730_0 *a1, struct s_141558730_1 *a2)
{
    struct s_141622880_1 *v1;
    uint32_t v2;

    v1 = (struct s_141622880_1 *)a1->f0x48_64;
    if (v1 != NULL) {
        sub_141622880(a2, v1); return;
    }
    v2 = a2->f0x0_32;
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) != 0) {
            sub_141650600(a2);
            a2->f0x0_32 = a2->f0x0_32 & 0xffffffe0;
            return;
        }
        sub_141650390(a2);
    }
    a2->f0x0_32 = a2->f0x0_32 & 0xffffffe0;
    return;
}
