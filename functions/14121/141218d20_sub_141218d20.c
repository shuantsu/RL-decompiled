/* sub_141218d20 @ 0x141218d20
 * source (likely, from 1 reporter call): crypto\evp\pmeth_lib.c:1613
 * contains code of (likely; no name: none is this function's alone): EVP_PKEY_CTX_md (crypto\evp\pmeth_lib.c:1613, in 2 functions)
 * 162 bytes, 4 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141218d30 __chkstk
 *   0x141218d48 sub_1411f9a40
 *   0x141218d6d sub_141218370
 *   0x141218d82 sub_1411f1920
 *   0x141218d9a sub_1411f1a40
 *   0x141218dab sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84708 "crypto\\evp\\pmeth_lib.c"
 *   0x141f84850 "EVP_PKEY_CTX_md"
 * interface:
 *   signature: i64@rax sub_141218d20(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_141218370_0; /* likely: accessed elsewhere (types.h) */

// 0x141218d20 sub_141218d20 (162 bytes)
// likely: the result (heuristic)
uint64_t sub_141218d20(struct s_141218370_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1;

    __chkstk();
    if (a4 != NULL) {
        v1 = sub_1411f9a40(a4);
        if (v1 != 0) {
            return sub_141218370(a1, 0xffffffff, a2, a3, 0, v1);
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 1613, "EVP_PKEY_CTX_md");
    sub_1411f1b40(6, 152, 0) /* likely */;
    return 0;
}
