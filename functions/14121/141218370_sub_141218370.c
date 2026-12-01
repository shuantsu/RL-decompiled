/* sub_141218370 @ 0x141218370
 * source (likely, from 1 reporter call): crypto\evp\pmeth_lib.c:1335
 * contains code of (likely; no name: none is this function's alone): EVP_PKEY_CTX_ctrl (crypto\evp\pmeth_lib.c:1335)
 * 262 bytes, 9 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121837e __chkstk
 *   0x141218397 sub_1411f1920
 *   0x1412183af sub_1411f1a40
 *   0x1412183bf sub_1411f1b40
 *   0x1412183e4 sub_1411e9000
 *   0x141218418 evp_pkey_ctx_store_cached_data
 *   0x141218424 sub_1411e8dd0
 *   0x14121842b sub_1411e88f0
 *   0x141218450 evp_pkey_ctx_ctrl_int
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84708 "crypto\\evp\\pmeth_lib.c"
 *   0x141f847e8 "EVP_PKEY_CTX_ctrl"
 * interface:
 *   signature: i64@rax sub_141218370(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_141218370_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141218370_0) == 4, "");

// 0x141218370 sub_141218370 (262 bytes)
// likely: the result (heuristic)
uint64_t sub_141218370(struct s_141218370_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v4;
    int32_t v2, v3;

    v1 = a6;
    v2 = a5;
    __chkstk();
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 1335, "EVP_PKEY_CTX_ctrl");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 6), 147, 0) /* likely */;
        return (uint32_t)((uint64_t)a1 - 2);
    }
    sub_1411e9000();
    v3 = (uint32_t)evp_pkey_ctx_store_cached_data(a1, a2, a3, a4, 0, v1, (int64_t)v2);
    if (v3 != -2) {
        sub_1411e88f0();
        if (v3 < 1 || a1->f0x0_32 == 0) {
            return (uint32_t)v3;
        }
    } else {
        sub_1411e8dd0();
    }
    v4 = evp_pkey_ctx_ctrl_int(a1, a2, a3, a4, v2, v1) /* likely */;
    return v4;
}
