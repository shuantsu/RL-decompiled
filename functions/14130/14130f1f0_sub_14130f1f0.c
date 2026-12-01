/* sub_14130f1f0 @ 0x14130f1f0
 * source (likely, from 2 reporter calls): providers\implementations\kdfs\tls1_prf.c
 * contains code of (likely; no name: none is this function's alone): kdf_tls1_prf_new (providers\implementations\kdfs\tls1_prf.c)
 * 131 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130f1f7 __chkstk
 *   0x14130f202 sub_14028edf0
 *   0x14130f22a sub_1411e1a00
 *   0x14130f237 sub_1411f1920
 *   0x14130f24d sub_1411f1a40
 *   0x14130f25d sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141feaa10 "providers\\implementations\\kdfs\\tls1_prf.c"
 *   0x141feaa40 "kdf_tls1_prf_new"
 * interface:
 *   signature: i64@rax sub_14130f1f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14130f1f0 sub_14130f1f0 (131 bytes)
// likely: the result (heuristic)
void *sub_14130f1f0(uint64_t a1)
{
    void *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (void *)sub_1411e1a00(1072);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\tls1_prf.c", (uint32_t)((uint64_t)v1 + 106), "kdf_tls1_prf_new");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 57), 0xc0100, 0) /* likely */;
    }
    *(uint64_u *)v1 = a1;
    return v1;
}
