/* class_141c3c118::vf12 @ 0x1400c6110
 * name: class_141c3c118::vf12 (vtable); C name class_141c3c118__vf12
 * 135 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c613a (indirect)
 *   0x1400c614f (indirect)
 *   0x1400c616f (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc60 g_14251bc60 arg
 * class: class_141c3c118 (slot 12, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 12 of 0x141c3c118 vtable_141c3c118 [code]
 *   slot 12 of 0x141c3c318 vtable_141c3c318 [code]
 * interface:
 *   signature: i8@rax class_141c3c118__vf12(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c3c118::vf37 at 0x14008af6d, through class_141c3c118::vf12
 */
struct class_141c3c118; /* likely: a class, its layout is in types.h; fields used here: f0x28_32 */

// 0x1400c6110 class_141c3c118__vf12 (135 bytes)
// likely: the result (heuristic)
int8_t class_141c3c118__vf12(struct class_141c3c118 *this, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = this->f0x28_32;
    if (v1 != 1) {
        if (v1 != 0) {
            return 0;
        }
        v2 = this->vt->vf9(this, a2, a4) /* likely */;
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    if (a3 != 0) {
        v3 = (void *)this->vt->vf42(this) /* likely */;
        v4 = VCALL(v3, 37)(v3, &g_14251bc60, a2, a3 - 1, (uint8_t)a4) /* likely */;
        if ((uint8_t)v4 != 0) {
            this->f0x28_32 = 1;
            return 1;
        }
    }
    this->f0x28_32 = 0;
    return 0;
}
