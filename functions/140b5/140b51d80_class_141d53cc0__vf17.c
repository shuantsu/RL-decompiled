/* class_141d53cc0::vf17 @ 0x140b51d80
 * name: class_141d53cc0::vf17 (vtable); C name class_141d53cc0__vf17
 * 102 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b51d90 sub_1405faa40
 *   0x140b51d9b sub_140b51e00
 *   0x140b51db5 sub_140b52b40
 *   0x140b51dce (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d53cc0 (slot 17, overrides sub_1405faa40) [likely]
 * vtable slots:
 *   slot 17 of 0x141d53cc0 vtable_141d53cc0 [code]
 * interface:
 *   signature: void class_141d53cc0__vf17(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b51e00_1; /* likely: accessed elsewhere (types.h) */

struct class_141d53cc0; /* likely: a class, its layout is in types.h; fields used here: f0x350_64 */

struct class_141d55638; /* likely: a class, its layout is in types.h */

// 0x140b51d80 class_141d53cc0__vf17 (102 bytes)
// likely: that there is no result (heuristic)
void class_141d53cc0__vf17(struct class_141d53cc0 *this, struct s_140b51e00_1 *a2)
{
    struct class_141d55638 *v1, *v2;

    sub_1405faa40(this);
    if ((uint32_t)sub_140b51e00(this, a2) == 0) {
        return;
    }
    v1 = (struct class_141d55638 *)this->f0x350_64;
    if (v1 != NULL) {
        sub_140b52b40(v1, 1);
        v2 = (struct class_141d55638 *)this->f0x350_64;
        if (v2 != NULL) {
            v2->vt->vf0_deleting_dtor(v2, 1) /* likely */;
        }
        this->f0x350_64 = 0;
    }
    return;
}
