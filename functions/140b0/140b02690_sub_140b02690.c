/* sub_140b02690 @ 0x140b02690
 * 61 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b026a5 sub_140b02520
 * tail calls:
 *   sub_140b026d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b02690(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140afc390_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140b02690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140b02690_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02690_0) == 208, "");

struct class_141d30380; /* likely: a class, its layout is in types.h */

struct s_140b02690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02690_32) == 196, "");

// 0x140b02690 sub_140b02690 (61 bytes)
// likely: that there is no result (heuristic)
void sub_140b02690(struct s_140b02690_0 *a1, struct class_141d30380 *a2)
{
    struct s_140b02690_32 *v1;

    v1 = (struct s_140b02690_32 *)a1->f0xc8_64;
    if (v1 != NULL) {
        sub_140b02520(v1, a2);
        if (*(uint32_u *)(a1->f0xc8_64 + 192) == 0) {
            sub_140b026d0(a1); return;
        }
    }
    return;
}
