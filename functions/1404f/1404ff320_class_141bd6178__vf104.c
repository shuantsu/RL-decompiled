/* class_141bd6178::vf104 @ 0x1404ff320
 * name: class_141bd6178::vf104 (vtable); C name class_141bd6178__vf104
 * 86 bytes, 7 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ff33a (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd6178 (slot 104, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 104 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 104 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 104 of 0x141bd6a58 vtable_141bd6a58 [code]
 *   slot 104 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: i64@rax class_141bd6178__vf104(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x2a8_8 */

// 0x1404ff320 class_141bd6178__vf104 (86 bytes)
// likely: the result (heuristic)
uint64_t class_141bd6178__vf104(struct class_141bd6178 *this, uint64_t a2)
{
    void *v1;

    if ((this->f0x2a8_8 & 1) == 0) {
        v1 = (void *)this->f0x280_64;
        if (v1 == NULL) {
            return 0;
        }
        return VCALL(v1, 104)(v1, a2) /* likely */;
    }
    if ((uint32_t)a2 == 2) {
        a2 = (uint32_t)this->vt->vf112(this) /* likely */;
    }
    return *(uint64_u *)((void *)this + ((int64_t)(int32_t)a2 << 3) + 704);
}
