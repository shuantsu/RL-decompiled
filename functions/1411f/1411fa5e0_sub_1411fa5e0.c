/* sub_1411fa5e0 @ 0x1411fa5e0
 * source (likely, from 1 reporter call): crypto\evp\p_lib.c:939
 * contains code of (likely; no name: none is this function's alone): evp_pkey_get0_DH_int (crypto\evp\p_lib.c:939, in 2 functions)
 * 118 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fa5e5 __chkstk
 *   0x1411fa5fb sub_1411f1920
 *   0x1411fa613 sub_1411f1a40
 *   0x1411fa623 sub_1411f1b40
 *   0x1411fa634 sub_1411fc570
 *   0x1411fa644 sub_141239440
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f813f8 "crypto\\evp\\p_lib.c"
 *   0x141f81460 "evp_pkey_get0_DH_int"
 * interface:
 *   signature: i64@rax sub_1411fa5e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fa5e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fa5e0_0) == 4, "");

struct s_141239440_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fa5e0 sub_1411fa5e0 (118 bytes)
// likely: the result (heuristic)
struct s_141239440_0 *sub_1411fa5e0(struct s_1411fa5e0_0 *a1)
{
    uint32_t v1;
    struct s_141239440_0 *v2;

    __chkstk();
    v1 = a1->f0x0_32;
    if (v1 != 28 && v1 != 920) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\p_lib.c", 939, "evp_pkey_get0_DH_int");
        sub_1411f1b40(6, 128, 0) /* likely */;
        return NULL;
    }
    v2 = (struct s_141239440_0 *)sub_1411fc570(a1);
    if (v2 != NULL) {
        sub_141239440(v2);
    }
    return v2;
}
