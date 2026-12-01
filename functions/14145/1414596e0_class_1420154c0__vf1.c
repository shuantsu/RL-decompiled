/* class_1420154c0::vf1 @ 0x1414596e0
 * name: class_1420154c0::vf1 (vtable); C name class_1420154c0__vf1
 * 98 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414596fe (indirect)
 *   0x141459711 (indirect)
 * tail calls:
 *   class_1420154c0::class_1420154c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420154c0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x1420154c0 vtable_1420154c0 [code]
 * interface:
 *   signature: void class_1420154c0__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (an indirect call may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420154c0; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32, f0x40_32 */

// 0x1414596e0 class_1420154c0__vf1 (98 bytes)
// likely: that there is no result (heuristic)
void class_1420154c0__vf1(struct class_1420154c0 *this, void *a2)
{
    uint64_t r8; // = r8 at entry
    void *v1;
    struct class_1420154c0 *v2;

    if (a2 == NULL) {
        v1 = *(ptr_u *)&g_14251f348;
        a2 = (void *)VCALL(v1, 15)(v1, this, r8, a2) /* likely */;
    }
    v2 = (struct class_1420154c0 *)VCALL(a2, 10)(a2, 72, 0) /* likely */;
    if (v2 == NULL) {
        return;
    }
    class_1420154c0__ctor(v2, (void *)this + 24, this->f0x40_32, this->f0x3c_f32 * 0.05f); return;
}
