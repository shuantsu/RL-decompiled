/* class_1420a2590::vf106 @ 0x1419071e0
 * name: class_1420a2590::vf106 (vtable); C name class_1420a2590__vf106
 * 99 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419071f3 (indirect)
 *   0x1419071fc (indirect)
 *   0x141907212 (indirect)
 *   0x141907221 (indirect)
 *   0x141907233 sub_14190c9c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a2590 (slot 106, introduced)
 * vtable slots:
 *   slot 106 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: void class_1420a2590__vf106(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x3e8_64 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

struct class_14209a340; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1419071e0 class_1420a2590__vf106 (99 bytes)
// likely: that there is no result (heuristic)
void class_1420a2590__vf106(struct class_1420a2590 *this, void *a2)
{
    struct class_14207d4d0 *v1;
    struct class_14207d4d0 *v2;
    void *v3;

    v1 = (struct class_14207d4d0 *)this->vt->vf2(this) /* likely */;
    if (v1->vt->vf2(v1) /* likely */ != 0) {
        v2 = *(ptr_u *)(this->f0x3e8_64 + 8);
        v3 = (void *)v2->vt->vf8(v2) /* likely */;
        a2 = (void *)VCALL(v3, 5)(v3, this, a2) /* likely */;
        if (a2 == NULL) {
            return;
        }
    }
    sub_14190c9c0(this, a2);
    return;
}
