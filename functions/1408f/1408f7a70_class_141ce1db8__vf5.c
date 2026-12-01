/* class_141ce1db8::vf5 @ 0x1408f7a70
 * name: class_141ce1db8::vf5 (vtable); C name class_141ce1db8__vf5
 * 56 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f7a80 class_141be4af0::vf5
 *   0x1408f7a97 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce1db8 (slot 5, overrides class_141be4af0::vf5; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 5 of 0x141ce1db8 vtable_141ce1db8 [code]
 *   slot 5 of 0x141eee000 vtable_141eee000 [code]
 * interface:
 *   signature: void class_141ce1db8__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140434b30_1; /* likely: accessed elsewhere (types.h) */

struct class_141ce1db8; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64 */

struct class_141ce4200; /* likely: a class, its layout is in types.h */

// 0x1408f7a70 class_141ce1db8__vf5 (56 bytes)
// likely: that there is no result (heuristic)
void class_141ce1db8__vf5(struct class_141ce1db8 *this, struct s_140434b30_1 *a2)
{
    struct class_141ce4200 *v1;

    class_141be4af0__vf5((struct class_141be4af0 *)this, a2);
    v1 = (struct class_141ce4200 *)this->f0xf8_64;
    if (v1 != NULL) {
        v1->vt->vf19_DumpTempAllocsToFile(v1, a2) /* likely */;
    }
    return;
}
