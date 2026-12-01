/* sub_1411f3b30 @ 0x1411f3b30
 * source (likely, from 1 reporter call): crypto\evp\evp_lib.c:777
 * contains code of (likely; no name: none is this function's alone): EVP_MD_get_block_size (crypto\evp\evp_lib.c:777)
 * 82 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f3b35 __chkstk
 *   0x1411f3b42 sub_1411f1920
 *   0x1411f3b5a sub_1411f1a40
 *   0x1411f3b6b sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f80d28 "crypto\\evp\\evp_lib.c"
 *   0x141f80e28 "EVP_MD_get_block_size"
 * interface:
 *   signature: i32@rax sub_1411f3b30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f3b30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f3b30_0) == 68, "");

// 0x1411f3b30 sub_1411f3b30 (82 bytes)
// likely: the result (heuristic)
int32_t sub_1411f3b30(struct s_1411f3b30_0 *a1)
{
    __chkstk();
    if (a1 != NULL) {
        return a1->f0x40_32;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\evp_lib.c", 777, "EVP_MD_get_block_size");
    sub_1411f1b40(6, 159, 0) /* likely */;
    return 0xffffffff;
}
