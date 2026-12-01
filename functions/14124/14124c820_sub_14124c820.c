/* sub_14124c820 @ 0x14124c820
 * source (likely, from 2 reporter calls): crypto\core_algorithm.c:142-144
 * contains code of (likely; no name: none is this function's alone): ossl_algorithm_get1_first_name (crypto\core_algorithm.c:144)
 * 161 bytes, 10 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124c827 __chkstk
 *   0x14124c847 strchr (import)
 *   0x14124c87e sub_1411edc60
 *   0x14124c88b sub_1411f1920
 *   0x14124c8a3 sub_1411f1a40
 *   0x14124c8b3 sub_1411f1b40
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a728 "crypto\\core_algorithm.c"
 *   0x141f8a740 "ossl_algorithm_get1_first_name"
 * interface:
 *   signature: i64@rax sub_14124c820(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14124c820 sub_14124c820 (161 bytes)
// likely: the result (heuristic)
void *sub_14124c820(void *a1)
{
    uint64_t v1, v2, v4;
    void *v3, *v5;

    __chkstk();
    v1 = *(uint64_u *)a1;
    if (v1 == 0) {
        return NULL;
    }
    v2 = strchr(v1, 58) /* likely */;
    v3 = *(ptr_u *)a1;
    if (v2 != 0) {
        v4 = v2 - (uint64_t)v3;
    } else {
        v4 = 0xffffffffffffffff;
        do {
            v4 = v4 + 1;
        } while (*(uint8_t *)(v3 + v4) != 0);
    }
    v5 = (void *)sub_1411edc60(v3, v4, "crypto\\core_algorithm.c", 142) /* likely */;
    if (v5 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\core_algorithm.c", 144, "ossl_algorithm_get1_first_name");
        sub_1411f1b40((uint32_t)((uint64_t)v5 + 6), 0xc0100, 0) /* likely */;
    }
    return v5;
}
