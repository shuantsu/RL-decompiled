/* sub_14130fb70 @ 0x14130fb70
 * source (likely, from 2 reporter calls): providers\implementations\kdfs\hkdf.c
 * contains code of (likely; no name: none is this function's alone): kdf_hkdf_new (providers\implementations\kdfs\hkdf.c)
 * 145 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130fb77 __chkstk
 *   0x14130fb82 sub_14028edf0
 *   0x14130fbaa sub_1411e1a00
 *   0x14130fbb7 sub_1411f1920
 *   0x14130fbcd sub_1411f1a40
 *   0x14130fbdd sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141feaf00 "providers\\implementations\\kdfs\\hkdf.c"
 *   0x141feaf28 "kdf_hkdf_new"
 * interface:
 *   signature: i64@rax sub_14130fb70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14130fb70 sub_14130fb70 (145 bytes)
// likely: the result (heuristic)
void *sub_14130fb70(uint64_t a1)
{
    void *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (void *)sub_1411e1a00(2176);
    if (v1 != NULL) {
        *(uint64_u *)v1 = a1;
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\kdfs\\hkdf.c", (uint32_t)((uint64_t)v1 + 97), "kdf_hkdf_new");
    sub_1411f1b40((uint32_t)((uint64_t)v1 + 57), 0xc0100, 0) /* likely */;
    return v1;
}
