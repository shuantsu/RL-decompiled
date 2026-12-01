/* sub_14124a3f0 @ 0x14124a3f0
 * source (likely, from 1 reporter call): crypto\provider_core.c:1601
 * contains code of (likely; no name: none is this function's alone): ossl_provider_test_operation_bit (crypto\provider_core.c:1601)
 * 209 bytes, 8 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124a406 __chkstk
 *   0x14124a423 sub_1411f1920
 *   0x14124a43b sub_1411f1a40
 *   0x14124a44b sub_1411f1b40
 *   0x14124a465 sub_1411ecbf0
 *   0x14124a49c sub_1411eccb0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a460 "crypto\\provider_core.c"
 *   0x141f8a598 "ossl_provider_test_operation_bit"
 * interface:
 *   signature: i32@rax sub_14124a3f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14124a3f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14124a3f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124a3f0_0) == 192, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14124a3f0 sub_14124a3f0 (209 bytes)
// likely: the result (heuristic)
int32_t sub_14124a3f0(struct s_14124a3f0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2;

    __chkstk();
    v1 = a2 >> 3;
    if (a3 != NULL) {
        *(uint32_u *)a3 = 0;
        v2 = sub_1411ecbf0();
        if ((uint32_t)v2 != 0) {
            if (a1->f0xb0_64 > v1) {
                *(uint32_u *)a3 = (*(uint8_t *)(a1->f0xa8_64 + v1) & (1 << ((uint8_t)a2 & 7))) != 0;
            }
            sub_1411eccb0(a1->f0xb8_64);
            v2 = 1;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\provider_core.c", 1601, "ossl_provider_test_operation_bit");
        sub_1411f1b40((uint32_t)((uint64_t)a3 + 15), 0xc0102, 0) /* likely */;
        v2 = 0;
    }
    return v2;
}
