/* class_141f23c70::vf1 @ 0x1410a7550
 * name: class_141f23c70::vf1 (vtable); C name class_141f23c70__vf1
 * 162 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a756a class_141f23c00::vf1
 *   0x1410a7599 (indirect)
 *   0x1410a75b3 sub_1410ab950
 *   0x1410a75e0 sub_1410ab910
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23c70 (slot 1, overrides class_141f23c00::vf1; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 1 of 0x141f23c70 vtable_141f23c70 [code]
 *   slot 1 of 0x141f23fb8 vtable_141f23fb8 [code]
 *   slot 1 of 0x141f24098 vtable_141f24098 [code]
 * interface:
 *   signature: i64@rax class_141f23c70__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f23b68::vf3 at 0x1410a424a, through class_141f24098::vf1
 */
struct class_141f23c70; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x85_8, f0x86_8, f0x88_8, f0xc8_32, f0xcc_32 */

struct s_1410a7600_1; /* likely: accessed elsewhere (types.h) */

struct s_1410ab910_0; /* likely: accessed elsewhere (types.h) */

// 0x1410a7550 class_141f23c70__vf1 (162 bytes)
// likely: the result (heuristic)
uint64_t class_141f23c70__vf1(struct class_141f23c70 *this, struct s_1410a7600_1 *a2)
{
    uint64_t v1;
    uint8_t v2, v4;
    struct s_1410ab910_0 *v3, *v5;

    this->f0xc8_32 = 2;
    v1 = class_141f23c00__vf1((struct class_141f23c00 *)this, a2, 0);
    if ((uint32_t)v1 == 1) {
        return v1;
    }
    v2 = this->f0x85_8;
    this->f0xc8_32 = 4;
    this->f0xcc_32 = v1;
    if (v2 != 0) {
        if ((uint8_t)this->vt->vf2(this) /* likely */ != 0) {
            if (this->f0x86_8 != 0) {
                return (uint32_t)v1;
            }
            v3 = (struct s_1410ab910_0 *)this->f0x60_64;
            this->f0x86_8 = 1;
            sub_1410ab950(v3);
            return (uint32_t)v1;
        }
    }
    v4 = this->f0x86_8;
    this->f0x88_8 = 0;
    if (v4 != 0) {
        v5 = (struct s_1410ab910_0 *)this->f0x60_64;
        this->f0x86_8 = 0;
        sub_1410ab910(v5);
    }
    return (uint32_t)v1;
}
