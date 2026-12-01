/* class_142092a10::vf13 @ 0x141869640
 * name: class_142092a10::vf13 (vtable); C name class_142092a10__vf13
 * 212 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186967e sub_14185fd80
 *   0x141869693 sub_141865d50
 *   0x1418696d8 sub_14185fd80
 *   0x1418696ed sub_141865d50
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142092a10 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x142092a10 vtable_142092a10 [code]
 * interface:
 *   signature: void class_142092a10__vf13(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142092a10; /* likely: a class, its layout is in types.h; fields used here: f0x154_32, f0x1b0_64, f0x1bc_32, f0x208_32, f0x22c_32 */

struct s_141869640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141869640_32) == 208, "");

// 0x141869640 class_142092a10__vf13 (212 bytes)
// likely: that there is no result (heuristic)
void class_142092a10__vf13(struct class_142092a10 *this, float a2)
{
    uint32_t v1, v2, v3, v4;

    v1 = this->f0x1bc_32;
    if (a2 >= 0.0f) {
        if (((uint8_t)(v1 >> 20) & 1) != 0) {
            v2 = this->f0x154_32;
            if (v2 != 0) {
                sub_14185fd80(v2, 7, 0);
            }
            this->f0x1bc_32 = this->f0x1bc_32 & 0xffefffff;
        }
        sub_141865d50((void *)this + 8, 1);
        this->f0x22c_f32 = a2;
        this->f0x208_32 = 0xffffffff;
        return;
    }
    if (((uint8_t)(v1 >> 20) & 1) == 0) {
        v3 = this->f0x154_32;
        if (v3 != 0) {
            sub_14185fd80(v3, 7, 1);
        }
        this->f0x1bc_32 = this->f0x1bc_32 | 0x100000;
    }
    sub_141865d50((void *)this + 8, 0);
    v4 = *(uint32_u *)(this->f0x1b0_64 + 204);
    this->f0x22c_32 = 0;
    this->f0x208_32 = v4;
    return;
}
