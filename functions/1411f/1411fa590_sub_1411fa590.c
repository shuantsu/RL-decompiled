/* sub_1411fa590 @ 0x1411fa590
 * source (likely, from 1 reporter call): crypto\evp\p_lib.c:840
 * contains code of (likely; no name: none is this function's alone): evp_pkey_get0_DSA_int (crypto\evp\p_lib.c:840, in 2 functions)
 * 79 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fa595 __chkstk
 *   0x1411fa5a2 sub_1411f1920
 *   0x1411fa5ba sub_1411f1a40
 *   0x1411fa5ca sub_1411f1b40
 * tail calls:
 *   sub_1411fc570
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f813f8 "crypto\\evp\\p_lib.c"
 *   0x141f81430 "evp_pkey_get0_DSA_int"
 * interface:
 *   signature: i64@rax sub_1411fa590(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fa590_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fa590_0) == 4, "");

// 0x1411fa590 sub_1411fa590 (79 bytes)
// likely: the result (heuristic)
uint64_t sub_1411fa590(struct s_1411fa590_0 *a1)
{
    __chkstk();
    if (a1->f0x0_32 == 116) {
        return sub_1411fc570(a1);
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\p_lib.c", 840, "evp_pkey_get0_DSA_int");
    sub_1411f1b40(6, 129, 0) /* likely */;
    return 0;
}
