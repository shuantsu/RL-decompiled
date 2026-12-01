/* sub_141065120 @ 0x141065120
 * 86 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141065136 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141065148 class_141f20f90::class_141f20f90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1ff40 g_141f1ff40 stored
 * interface:
 *   signature: i64@rax sub_141065120(i16 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ff40; /* likely: a class, its layout is in types.h; fields used here: f0x48_16 */

// 0x141065120 sub_141065120 (86 bytes)
// likely: the result (heuristic)
struct class_141f1ff40 *sub_141065120(uint16_t a1)
{
    struct class_141f1ff40 *v1;

    v1 = (struct class_141f1ff40 *)AK__MemoryMgr__Malloc(1, 80) /* likely */;
    if (v1 == NULL) {
        return v1;
    }
    class_141f20f90__ctor((struct class_141f20f90 *)v1, a1);
    v1->f0x48_16 = 0;
    v1->vt = (void *)&g_141f1ff40;
    return v1;
}
