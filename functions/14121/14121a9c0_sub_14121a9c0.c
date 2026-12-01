/* sub_14121a9c0 @ 0x14121a9c0
 * source (likely, from 1 reporter call): crypto\evp\pmeth_gn.c:271
 * contains code of (likely; no name: none is this function's alone): EVP_PKEY_keygen (crypto\evp\pmeth_gn.c:271, in 2 functions)
 * 83 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121a9c5 __chkstk
 *   0x14121a9d2 sub_1411f1920
 *   0x14121a9ea sub_1411f1a40
 *   0x14121a9fb sub_1411f1b40
 * tail calls:
 *   EVP_PKEY_generate
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f84870 "crypto\\evp\\pmeth_gn.c"
 *   0x141f848d8 "EVP_PKEY_keygen"
 * interface:
 *   signature: i32@rax sub_14121a9c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_14121a9c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121a9c0_0) == 4, "");

// 0x14121a9c0 sub_14121a9c0 (83 bytes)
// likely: the result (heuristic)
int32_t sub_14121a9c0(struct s_14121a9c0_0 *a1, void *a2)
{
    __chkstk();
    if (a1->f0x0_32 == 4) {
        return EVP_PKEY_generate(a1, a2);
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\pmeth_gn.c", 271, "EVP_PKEY_keygen");
    sub_1411f1b40(6, 151, 0) /* likely */;
    return 0xffffffff;
}
