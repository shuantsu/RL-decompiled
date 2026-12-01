/* sub_141581f00 @ 0x141581f00
 * 99 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141581f39 sub_141650600
 *   0x141581f40 sub_141650390
 * tail calls:
 *   sub_141622670
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141581f00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141581f00_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581f00_1) == 4, "");

struct s_141581f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581f00_0) == 80, "");

// 0x141581f00 sub_141581f00 (99 bytes)
// likely: that there is no result (heuristic)
void sub_141581f00(struct s_141581f00_0 *a1, struct s_141581f00_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint8_t local_18[16];

    v1 = (void *)a1->f0x48_64;
    if (v1 != NULL) {
        sub_141622670(a2, v1 + 56); return;
    }
    v2 = a2->f0x0_32;
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) == 0) {
            sub_141650390(a2);
        } else {
            sub_141650600(a2);
        }
    }
    a2->f0x0_32 = a2->f0x0_32 & 0xffffffec;
    a2->f0x0_32 = a2->f0x0_32 | 0xc;
    *(uint64_u *)local_18 = 0;
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_18;
    return;
}
