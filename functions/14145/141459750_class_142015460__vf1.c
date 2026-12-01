/* class_142015460::vf1 @ 0x141459750
 * name: class_142015460::vf1 (vtable); C name class_142015460__vf1
 * 113 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141459772 (indirect)
 *   0x141459785 (indirect)
 *   0x141459799 class_142015440::class_142015440
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142015460 g_142015460 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142015460 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x142015460 vtable_142015460 [code]
 * interface:
 *   signature: void class_142015460__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (an indirect call may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142015460; /* likely: a class, its layout is in types.h */

// 0x141459750 class_142015460__vf1 (113 bytes)
// likely: that there is no result (heuristic)
void class_142015460__vf1(struct class_142015460 *this, void *a2)
{
    uint64_t r8; // = r8 at entry
    void *v1;
    struct class_142015460 *v2;

    if (a2 == NULL) {
        v1 = *(ptr_u *)&g_14251f348;
        a2 = (void *)VCALL(v1, 15)(v1, this, r8, a2) /* likely */;
    }
    v2 = (struct class_142015460 *)VCALL(a2, 10)(a2, 72, 0) /* likely */;
    if (v2 == NULL) {
        return;
    }
    class_142015440__ctor((struct class_142015440 *)v2, 0, (void *)this + 24);
    v2->vt = (void *)&g_142015460;
    return;
}
