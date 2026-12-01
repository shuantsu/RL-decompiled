/* sub_140ee4e70 @ 0x140ee4e70
 * 102 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee4e82 sub_14038f5c0
 *   0x140ee4eb8 memset (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eeef88 g_141eeef88 stored
 * interface:
 *   signature: void sub_140ee4e70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eeef88; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

// 0x140ee4e70 sub_140ee4e70 (102 bytes)
// likely: that there is no result (heuristic)
void sub_140ee4e70(uint64_t a1)
{
    struct class_141eeef88 *v1;

    v1 = (struct class_141eeef88 *)sub_14038f5c0(1056) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v1->f0x8_64 = a1;
    v1->vt = (void *)&g_141eeef88;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    memset((void *)v1 + 32, 0, 1024) /* likely */;
    return;
}
