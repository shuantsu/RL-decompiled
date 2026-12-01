/* class_141f1f360::vf3 @ 0x141058050
 * name: class_141f1f360::vf3 (vtable); C name class_141f1f360__vf3
 * 73 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141058060 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1f360 g_141f1f360 stored
 * class: class_141f1f360 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141f1f360 vtable_141f1f360 [code]
 * interface:
 *   signature: i64@rax class_141f1f360__vf3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f360; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0xa_16 */

// 0x141058050 class_141f1f360__vf3 (73 bytes)
// likely: the result (heuristic)
struct class_141f1f360 *class_141f1f360__vf3(struct class_141f1f360 *this)
{
    struct class_141f1f360 *v1;

    v1 = (struct class_141f1f360 *)AK__MemoryMgr__Malloc(0, 16) /* likely */;
    if (v1 == NULL) {
        return v1;
    }
    v1->f0x8_8 = 1;
    v1->vt = (void *)&g_141f1f360;
    v1->f0xa_16 = 0xffff;
    v1->f0x8_8 = this->f0x8_8;
    v1->f0xa_16 = this->f0xa_16;
    return v1;
}
