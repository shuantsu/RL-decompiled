/* class_142016660::vf6 @ 0x1414967f0
 * name: class_142016660::vf6 (vtable); C name class_142016660__vf6
 * 138 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141496804 (indirect)
 *   0x141496812 (indirect)
 *   0x14149682e (indirect)
 *   0x14149683a (indirect)
 *   0x141496856 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016660 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x142016660 vtable_142016660 [code]
 * interface:
 *   signature: i64@rax class_142016660__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016660; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x1414967f0 class_142016660__vf6 (138 bytes)
// likely: the result (heuristic)
uint64_t class_142016660__vf6(struct class_142016660 *this, uint64_t a2)
{
    void *v1, *v2, *v5, *v6;
    uint64_t v3, v4;

    if ((uint8_t)this->vt->vf3(this) /* likely */ == 0) {
        return a2;
    }
    v1 = (void *)this->f0x28_64;
    if (a2 > VCALL(v1, 1)(v1) /* likely */) {
        v2 = (void *)this->f0x28_64;
        v3 = VCALL(v2, 1)(v2) /* likely */;
        v4 = VCALL(v2, 2)(v2) /* likely */;
        v5 = (void *)this->f0x28_64;
        v6 = *(ptr_u *)v5;
        if (a2 < v3 + v4) {
            return VTCALL(v6, 1)(v5) /* likely */;
        }
        a2 = a2 - VTCALL(v6, 2)(v5) /* likely */;
    }
    return a2;
}
