/* sub_141492520 @ 0x141492520
 * 135 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141492539 sub_14148ead0
 *   0x14149255f sub_1414525c0
 *   0x141492588 sub_141452520
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141492520(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141492520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414525c0_0 * */
    uint8_t _pad_0x18[307];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141492520_0) == 332, "");

struct s_1414525c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141492520_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141492520_32) == 12, "");

struct s_141452520_0; /* likely: accessed elsewhere (types.h) */

// 0x141492520 sub_141492520 (135 bytes)
// likely: the result (heuristic)
uint64_t sub_141492520(struct s_141492520_0 *a1, uint64_t a2)
{
    struct s_1414525c0_0 *v1;
    struct s_141492520_32 *v2;
    int64_t v3;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((a1->f0x14b_8 & 3) != 0) {
        sub_14148ead0(a1);
        a1->f0x14b_8 = a1->f0x14b_8 & 0xfc;
    }
    v1 = (struct s_1414525c0_0 *)a1->f0x10_64;
    shadow_0 = 0;
    sub_1414525c0(v1, &local_18, a2, &shadow_0);
    v2 = (struct s_141492520_32 *)local_18;
    if (v2 != NULL) {
        v3 = local_10;
        if (v3 >= 0 && v3 < (int32_t)v2->f0x8_32) {
            return sub_141452520(*(uint64_u *)(v2->f0x0_64 + (v3 << 3)));
        }
    }
    return 0xffffffffffffffff;
}
