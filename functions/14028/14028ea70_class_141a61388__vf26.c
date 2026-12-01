/* class_141a61388::vf26 @ 0x14028ea70
 * name: class_141a61388::vf26 (vtable); C name class_141a61388__vf26
 * 232 bytes, 16 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028eb31 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a61388 (slot 26, overrides _purecall) [likely]
 * vtable slots:
 *   slot 26 of 0x141a61388 vtable_141a61388 [code]
 * interface:
 *   signature: void class_141a61388__vf26(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61388; /* likely: a class, its layout is in types.h */

// 0x14028ea70 class_141a61388__vf26 (232 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void class_141a61388__vf26(struct class_141a61388 *this, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2;

    if (a2 > 11) {
        v1 = 0;
        v2 = 0;
        this->vt->vf27__purecall(this, v1, a3) /* likely */;
        this->vt->vf27__purecall(this, v2, a4) /* likely */; return;
    }
    switch ((int64_t)(int32_t)a2) {
    case 0:
        v1 = 0;
        v2 = 1;
        break;
    case 1:
        v1 = 0;
        v2 = 2;
        break;
    case 2:
        v1 = 1;
        v2 = 3;
        break;
    case 3:
        v1 = 2;
        v2 = 3;
        break;
    case 4:
        v1 = 0;
        v2 = 4;
        break;
    case 5:
        v1 = 1;
        v2 = 5;
        break;
    case 6:
        v1 = 2;
        v2 = 6;
        break;
    case 7:
        v1 = 3;
        v2 = 7;
        break;
    case 8:
        v1 = 4;
        v2 = 5;
        break;
    case 9:
        v1 = 4;
        v2 = 6;
        break;
    case 10:
        v1 = 5;
        v2 = 7;
        break;
    case 11:
        v1 = 6;
        v2 = 7;
        break;
    default:
        __unreachable();
    }
    this->vt->vf27__purecall(this, v1, a3) /* likely */;
    this->vt->vf27__purecall(this, v2, a4) /* likely */; return;
}
