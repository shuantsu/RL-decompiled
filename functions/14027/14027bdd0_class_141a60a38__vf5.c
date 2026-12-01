/* class_141a60a38::vf5 @ 0x14027bdd0
 * name: class_141a60a38::vf5 (vtable); C name class_141a60a38__vf5
 * 156 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027be44 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a60a38 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141a60a38 vtable_141a60a38 [code]
 * interface:
 *   signature: void class_141a60a38__vf5(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60a38; /* likely: a class, its layout is in types.h; fields used here: f0x40_16, f0x48_64, f0x58_64, f0xa0_64 */

struct class_141a60f10; /* likely: a class, its layout is in types.h */

struct class_141a609d0; /* likely: a class, its layout is in types.h */

// 0x14027bdd0 class_141a60a38__vf5 (156 bytes)
// likely: that there is no result (heuristic)
void class_141a60a38__vf5(struct class_141a60a38 *this, uint64_t a2, uint64_t a3, struct class_141a60f10 *a4)
{
    struct class_141a609d0 *v1;
    uint16_t v2, v4;
    uint64_t v3;

    v1 = (struct class_141a609d0 *)this->f0xa0_64;
    if (v1 != NULL) {
        v1->vt->vf5(v1, a2, a3, a4) /* likely */; return;
    }
    if ((uint32_t)(((uint64_t)this->f0x40_16 << 1) + 1) < 2) {
        return;
    }
    v2 = 1;
    do {
        v3 = this->f0x58_64 + ((uint64_t)v2 << 2);
        if ((*(uint8_t *)v3 & 1) != 0) {
            a4->vt->vf1__purecall(a4, (uint64_t)*(uint16_u *)(v3 + 2) * 96 + this->f0x48_64) /* likely */;
        }
        v4 = v2 + 1;
        v2 = v4;
    } while (v2 < (uint32_t)(((uint64_t)this->f0x40_16 << 1) + 1));
    return;
}
