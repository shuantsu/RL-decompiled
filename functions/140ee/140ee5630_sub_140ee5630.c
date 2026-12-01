/* sub_140ee5630 @ 0x140ee5630
 * 72 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee563e sub_14038f5c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eeefa0 g_141eeefa0 stored
 * interface:
 *   signature: i64@rax sub_140ee5630(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eeefa0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_64 */

// 0x140ee5630 sub_140ee5630 (72 bytes)
// likely: the result (heuristic)
struct class_141eeefa0 *sub_140ee5630(uint64_t a1)
{
    struct class_141eeefa0 *v1;

    v1 = (struct class_141eeefa0 *)sub_14038f5c0(1064) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x8_64 = a1;
    v1->vt = (void *)&g_141eeefa0;
    v1->f0x10_32 = 0;
    v1->f0x18_64 = 0;
    v1->f0x20_64 = 0;
    return v1;
}
