/* class_141e627b0::vf82 @ 0x140e2eca0
 * name: class_141e627b0::vf82 (vtable); C name class_141e627b0__vf82
 * 115 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2ece2 sub_1405d8450
 * tail calls:
 *   class_141b84018::vf82
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e627b0 (slot 82, overrides class_141b84018::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141e627b0 vtable_141e627b0 [code]
 * interface:
 *   signature: void class_141e627b0__vf82(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e627b0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_32 */

struct s_1405d8450_0; /* likely: accessed elsewhere (types.h) */

// 0x140e2eca0 class_141e627b0__vf82 (115 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141e627b0__vf82(struct class_141e627b0 *this, uint32_t a2)
{
    uint64_t v1;
    int32_t v2, v4;
    struct s_1405d8450_0 *v3;

    if ((int32_t)this->f0xa8_32 < 1) {
        class_141b84018__vf82((struct class_141b84018 *)this); return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0xa0_64);
        if (v3 != NULL) {
            sub_1405d8450(v3, a2) /* likely */;
        }
        v4 = v2 + 1;
        v1 = v1 + 8;
        v2 = v4;
    } while (v2 < (int32_t)this->f0xa8_32);
    class_141b84018__vf82((struct class_141b84018 *)this); return;
}
