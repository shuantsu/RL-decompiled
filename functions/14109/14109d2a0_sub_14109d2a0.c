/* sub_14109d2a0 @ 0x14109d2a0
 * 112 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109d2bc void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14109d2cc class_141f1f330::class_141f1f330
 *   0x14109d2df sub_1410584d0
 *   0x14109d2f3 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14109d2a0(i16 a0@rcx, i16 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f330; /* likely: a class, its layout is in types.h */

// 0x14109d2a0 sub_14109d2a0 (112 bytes)
// likely: the result (heuristic)
void *sub_14109d2a0(uint16_t a1, uint16_t a2)
{
    struct class_141f1f330 *v1;
    struct class_141f1f330 *v2;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (struct class_141f1f330 *)AK__MemoryMgr__Malloc(0, 56) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct class_141f1f330 *)class_141f1f330__ctor(v1, a1);
    if (v2 == NULL) {
        return (void *)v2;
    }
    if ((uint32_t)sub_1410584d0(v2, a2) == 1) {
        return (void *)v2;
    }
    v2->vt->vf1__purecall(v2) /* likely */;
    return NULL;
}
