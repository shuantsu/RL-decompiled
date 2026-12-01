/* sub_141419e80 @ 0x141419e80
 * 106 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141419ea8 sub_14141c120
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141419e80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141419e80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141419e80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419e80_0) == 16, "");

// 0x141419e80 sub_141419e80 (106 bytes)
// likely: that there is no result (heuristic)
void sub_141419e80(struct s_141419e80_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 >= a1->f0xc_32) {
        if ((uint8_t)sub_14141c120(a1, a2 + 1) == 0) {
            return;
        }
    }
    v1 = (uint64_t)a2 << 3;
    v2 = a2 + 1;
    *(uint64_u *)a3 = *(uint64_u *)(v1 + a1->f0x0_64);
    *(ptr_u *)(v1 + a1->f0x0_64) = a4;
    if (a1->f0x8_32 >= v2) {
        return;
    }
    a1->f0x8_32 = v2;
    return;
}
