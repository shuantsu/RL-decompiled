/* class_141f41080::vf2 @ 0x141101020
 * name: class_141f41080::vf2 (vtable); C name class_141f41080__vf2
 * 159 bytes, 11 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141101035 sub_1411010c0
 *   0x14110104b (indirect)
 *   0x141101061 (indirect)
 *   0x141101077 (indirect)
 *   0x14110108d (indirect)
 *   0x1411010a3 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f41080 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141f41080 vtable_141f41080 [code]
 * interface:
 *   signature: i32@rax class_141f41080__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41080; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x70_64, f0x78_64 */

// 0x141101020 class_141f41080__vf2 (159 bytes)
// likely: the result (heuristic)
int32_t class_141f41080__vf2(struct class_141f41080 *this, void *a2)
{
    uint64_t v1, v2, v3, v4, v5;

    sub_1411010c0(this, a2);
    v1 = this->f0x40_64;
    if (v1 != 0) {
        VCALL(a2, 2)(a2, v1) /* likely */;
        this->f0x40_64 = 0;
    }
    v2 = this->f0x48_64;
    if (v2 != 0) {
        VCALL(a2, 2)(a2, v2) /* likely */;
        this->f0x48_64 = 0;
    }
    v3 = this->f0x50_64;
    if (v3 != 0) {
        VCALL(a2, 2)(a2, v3) /* likely */;
        this->f0x50_64 = 0;
    }
    v4 = this->f0x70_64;
    if (v4 != 0) {
        VCALL(a2, 2)(a2, v4) /* likely */;
        this->f0x70_64 = 0;
    }
    v5 = this->f0x78_64;
    if (v5 != 0) {
        VCALL(a2, 2)(a2, v5) /* likely */;
        this->f0x78_64 = 0;
    }
    return 1;
}
