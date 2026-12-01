/* class_141f1dba0::vf14 @ 0x14104ef10
 * name: class_141f1dba0::vf14 (vtable); C name class_141f1dba0__vf14
 * 285 bytes, 13 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104ef1d class_141f1f458::vf14
 *   0x14104efb0 sub_140fde130
 *   0x14104efca sub_14104ebc0
 *   0x14104efe9 sub_140fe2490
 *   0x14104f00c sub_140fde130
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * class: class_141f1dba0 (slot 14, overrides class_141f1f458::vf14) [likely]
 * vtable slots:
 *   slot 14 of 0x141f1dba0 vtable_141f1dba0 [code]
 * interface:
 *   signature: void class_141f1dba0__vf14(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1f458::vf10 at 0x1410595cb, through class_141f1f458::vf14
 * virtual caller (likely): class_141f1f458::vf2 at 0x141059883, through class_141f1f458::vf14
 */
struct class_141f1dba0; /* likely: a class, its layout is in types.h; fields used here: f0x268_32, f0x280_64, f0x2fc_8, f0x3d4_32, f0x3dc_8, f0x3e0_8, f0x3e4_32 */

struct s_140fde130_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe2490_0; /* likely: accessed elsewhere (types.h) */

// 0x14104ef10 class_141f1dba0__vf14 (285 bytes)
// likely: that there is no result (heuristic)
void class_141f1dba0__vf14(struct class_141f1dba0 *this, uint8_t a2)
{
    void *v1;
    struct s_140fde130_0 *v2;
    uint32_t v3, v4, v6;
    uint64_t v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    class_141f1f458__vf14((struct class_141f1f458 *)this, a2);
    if ((this->f0x3dc_8 & 4) == 0 || (this->f0x2fc_8 & 0x10) != 0) {
        return;
    }
    if (this->f0x3d4_32 != 0) {
        this->f0x3e0_8 = 0;
        return;
    }
    if (this->f0x3e0_8 == 0 || (a2 != 0 && this->f0x3e4_32 != 0)) {
        return;
    }
    v1 = (void *)this + 596;
    v2 = (struct s_140fde130_0 *)this->f0x280_64;
    this->f0x3e0_8 = 0;
    shadow_2 = 0;
    shadow_0 = 0;
    v3 = (uint32_t)sub_140fde130(v2, &shadow_0, &shadow_2, v1);
    v4 = v3;
    while (v4 != 0) {
        v5 = v4;
        if ((uint32_t)sub_14104ebc0(this, v5, shadow_0) == 1) break;
        sub_140fe2490(*(uint64_u *)&g_142517c18, this->f0x268_32, v5, shadow_2);
        shadow_2 = 0;
        shadow_0 = 0;
        v6 = (uint32_t)sub_140fde130(v2, &shadow_0, &shadow_2, v1);
        v4 = v6;
    }
    return;
}
