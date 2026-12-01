/* sub_1411fb100 @ 0x1411fb100
 * source (likely, from 1 reporter call): crypto\evp\p_lib.c:2352
 * contains code of (likely; no name: none is this function's alone): EVP_PKEY_get_params (crypto\evp\p_lib.c:2352, in 8 functions)
 * 113 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fb105 __chkstk
 *   0x1411fb13c sub_1411f1920
 *   0x1411fb154 sub_1411f1a40
 *   0x1411fb165 sub_1411f1b40
 * tail calls:
 *   sub_141217cc0
 *   sub_1412524b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f813f8 "crypto\\evp\\p_lib.c"
 *   0x141f81558 "EVP_PKEY_get_params"
 * interface:
 *   signature: i64@rax sub_1411fb100(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fb100_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    uint64_t f0x60_64; /* struct s_141217cc0_0 * */
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fb100_0) == 112, "");

struct s_141217cc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fb100 sub_1411fb100 (113 bytes)
// likely: the result (heuristic)
uint64_t sub_1411fb100(struct s_1411fb100_0 *a1, void *a2)
{
    struct s_141217cc0_0 *v1;

    __chkstk();
    if (a1 != NULL) {
        v1 = (struct s_141217cc0_0 *)a1->f0x60_64;
        if (v1 != NULL) {
            return sub_141217cc0(v1, a1->f0x68_64, a2) /* likely */;
        }
        if (a1->f0x0_32 != 0) {
            return sub_1412524b0(a1, a2);
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\p_lib.c", 2352, "EVP_PKEY_get_params");
    sub_1411f1b40(6, 163, 0) /* likely */;
    return 0;
}
