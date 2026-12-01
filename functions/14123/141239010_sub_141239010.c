/* sub_141239010 @ 0x141239010
 * source (likely, from 1 reporter call): crypto\evp\p_legacy.c:37
 * contains code of (likely; no name: none is this function's alone): evp_pkey_get0_RSA_int (crypto\evp\p_legacy.c:37, in 2 functions)
 * 117 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141239015 __chkstk
 *   0x14123902b sub_1411f1920
 *   0x141239043 sub_1411f1a40
 *   0x141239052 sub_1411f1b40
 *   0x141239063 sub_1411fc570
 *   0x141239073 sub_14121dc30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87438 "evp_pkey_get0_RSA_int"
 *   0x141f87450 "crypto\\evp\\p_legacy.c"
 * interface:
 *   signature: i64@rax sub_141239010(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_141239010_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141239010_0) == 4, "");

struct s_14121dc30_0; /* likely: accessed elsewhere (types.h) */

// 0x141239010 sub_141239010 (117 bytes)
// likely: the result (heuristic)
struct s_14121dc30_0 *sub_141239010(struct s_141239010_0 *a1)
{
    uint32_t v1;
    struct s_14121dc30_0 *v2;

    __chkstk();
    v1 = a1->f0x0_32;
    if (v1 != 6 && v1 != 912) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\p_legacy.c", 37, "evp_pkey_get0_RSA_int");
        sub_1411f1b40(6, 127, 0) /* likely */;
        return NULL;
    }
    v2 = (struct s_14121dc30_0 *)sub_1411fc570(a1);
    if (v2 != NULL) {
        sub_14121dc30(v2);
    }
    return v2;
}
