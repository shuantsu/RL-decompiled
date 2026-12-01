/* class_1420a3848::vf33 @ 0x1419366e0
 * name: class_1420a3848::vf33 (vtable); C name class_1420a3848__vf33
 * 117 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141936718 (indirect)
 *   0x141936724 (indirect)
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a3848 (slot 33, overrides _purecall) [likely]
 * vtable slots:
 *   slot 33 of 0x1420a3848 vtable_1420a3848 [code]
 * interface:
 *   signature: i32@rax class_1420a3848__vf33(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3848; /* likely: a class, its layout is in types.h */

// 0x1419366e0 class_1420a3848__vf33 (117 bytes)
// likely: the result (heuristic)
int32_t class_1420a3848__vf33(struct class_1420a3848 *this, void *a2, uint32_t a3)
{
    void *v1, *v3;
    uint32_t v2, v4;

    for (;;) {
        if (a3 == 0) continue;
        v1 = a2;
        v2 = 0;
        do {
            v3 = (void *)this->vt->vf29__purecall(this, *(uint32_u *)v1) /* likely */;
            if ((uint32_t)VCALL(v3, 3)(v3) /* likely */ > 1) {
                return v2;
            }
            v4 = v2 + 1;
            v1 = v1 + 4;
            v2 = v4;
        } while (v2 < a3);
    }
}
