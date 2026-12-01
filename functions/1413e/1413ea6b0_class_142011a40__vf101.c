/* class_142011a40::vf101 @ 0x1413ea6b0
 * name: class_142011a40::vf101 (vtable); C name class_142011a40__vf101
 * 138 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ea6d2 (indirect)
 *   0x1413ea6db (indirect)
 *   0x1413ea6f9 (indirect)
 *   0x1413ea705 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011a40 (slot 101, overrides sub_1413d2540) [likely]
 * vtable slots:
 *   slot 101 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: i64@rax class_142011a40__vf101(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142011a40::vf92 at 0x1413ea419, through class_142011a40::vf101
 * virtual caller (likely): class_142011a40::vf93 at 0x1413ea698, through class_142011a40::vf101
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x6d_8 */

// 0x1413ea6b0 class_142011a40__vf101 (138 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t class_142011a40__vf101(struct class_142011a40 *this, uint64_t a2)
{
    uint8_t v1, v5;
    void *v2, *v3, *v6, *v7, *v8;
    uint64_t v4;

    v1 = this->f0x6d_8;
    if (v1 != 0) {
        v2 = (void *)this + ((uint64_t)v1 << 2);
        v3 = (void *)VCALL(v2, 2)(v2) /* likely */;
        v4 = VCALL(v3, 30)(v3) /* likely */;
        if ((uint8_t)v4 != 0) {
            return (v4 & 0xffffffffffffff00) | 0;
        }
    }
    v5 = this->f0x6d_8;
    if (v5 == 0) {
        v4 = v5;
    } else {
        v6 = (void *)this + ((uint64_t)v5 << 2);
        v7 = (void *)VCALL(v6, 2)(v6) /* likely */;
        v4 = VCALL(v7, 8)(v7, a2) /* likely */;
        if ((uint8_t)v4 != 0) {
            return (v4 & 0xffffffffffffff00) | 0;
        }
    }
    v8 = (void *)this->f0x38_64;
    if (v8 == NULL) {
        return (v4 & 0xffffffffffffff00) | 0;
    }
    return VCALL(v8, 101)(v8, a2) /* likely */;
}
