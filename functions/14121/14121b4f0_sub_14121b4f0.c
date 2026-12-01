/* sub_14121b4f0 @ 0x14121b4f0
 * source (likely, from 1 reporter call): crypto\param_build.c:277
 * contains code of (likely; no name: none is this function's alone): OSSL_PARAM_BLD_push_octet_string (crypto\param_build.c:277)
 * 170 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121b505 __chkstk
 *   0x14121b522 sub_1411f1920
 *   0x14121b53a sub_1411f1a40
 *   0x14121b549 sub_1411f1b40
 *   0x14121b555 sub_1411ee540
 *   0x14121b572 sub_14121ba30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84910 "crypto\\param_build.c"
 *   0x141f849b0 "OSSL_PARAM_BLD_push_octet_string"
 * interface:
 *   signature: i32@rax sub_14121b4f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121b0d0_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_14121ba30_0; /* likely: accessed elsewhere (types.h) */

struct s_14121b4f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121b4f0_32) == 48, "");

// 0x14121b4f0 sub_14121b4f0 (170 bytes)
// likely: the result (heuristic)
int32_t sub_14121b4f0(struct s_14121ba30_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1;
    struct s_14121b4f0_32 *v2;

    __chkstk();
    if (a4 < 0x80000000) {
        v1 = (uint32_t)sub_1411ee540(a3);
        v2 = (struct s_14121b4f0_32 *)sub_14121ba30(a1, a2, (uint32_t)a4, a4, 5, v1);
        if (v2 != NULL) {
            v2->f0x28_64 = (uint64_t)a3;
            return 1;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\param_build.c", 277, "OSSL_PARAM_BLD_push_octet_string");
        sub_1411f1b40(15, 112, 0) /* likely */;
    }
    return 0;
}
