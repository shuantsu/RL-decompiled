/* sub_1411f3b90 @ 0x1411f3b90
 * source (likely, from 1 reporter call): crypto\evp\evp_lib.c:786
 * contains code of (likely; no name: none is this function's alone): EVP_MD_get_size (crypto\evp\evp_lib.c:786)
 * 82 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f3b95 __chkstk
 *   0x1411f3ba2 sub_1411f1920
 *   0x1411f3bba sub_1411f1a40
 *   0x1411f3bcb sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f80d28 "crypto\\evp\\evp_lib.c"
 *   0x141f80e40 "EVP_MD_get_size"
 * interface:
 *   signature: i32@rax sub_1411f3b90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f3b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f3b90_0) == 12, "");

// 0x1411f3b90 sub_1411f3b90 (82 bytes)
// likely: the result (heuristic)
int32_t sub_1411f3b90(struct s_1411f3b90_0 *a1)
{
    __chkstk();
    if (a1 != NULL) {
        return a1->f0x8_32;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\evp_lib.c", 786, "EVP_MD_get_size");
    sub_1411f1b40(6, 159, 0) /* likely */;
    return 0xffffffff;
}
