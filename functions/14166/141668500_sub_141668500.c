/* sub_141668500 @ 0x141668500
 * 140 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14166850f sub_14164e4b0
 *   0x141668521 sub_14163d9e0
 *   0x14166852e sub_14154e2d0
 *   0x14166853a sub_141576ad0
 *   0x141668569 (indirect)
 *   0x14166857c sub_141650390
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141668500(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141668500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141668500_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668500_32) == 40, "");

struct s_141668500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668500_33) == 48, "");

struct s_14154e2d0_1; /* likely: accessed elsewhere (types.h) */

struct s_14154e2d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141668500 sub_141668500 (140 bytes)
// likely: that there is no result (heuristic)
void sub_141668500(void *a1, uint32_t a2)
{
    uint32_t v1, v3;
    void *v2, *v4;
    uint64_t local_28;
    uint64_t local_20;

    sub_14164e4b0(a1, a2);
    sub_141576ad0(a1 + 56, sub_14154e2d0(&local_28, sub_14163d9e0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 40), a2)));
    v1 = local_28;
    if ((uint8_t)(v1 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v1 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v2 = (void *)local_20;
        v3 = *(uint32_u *)v2;
        *(uint32_u *)v2 = v3 - 1;
        if (v3 == 1) {
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v2) /* likely */;
            return;
        }
    }
    return;
}
