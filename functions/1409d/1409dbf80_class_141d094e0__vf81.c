/* class_141d094e0::vf81 @ 0x1409dbf80
 * name: class_141d094e0::vf81 (vtable); C name class_141d094e0__vf81
 * 246 bytes, 10 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409dbff8 sub_1409d4a10
 *   0x1409dc029 sub_1409d1f50
 *   0x1409dc03e sub_140324820
 *   0x1409dc063 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fcf98 g_1424fcf98 read 8
 * class: class_141d094e0 (slot 81, overrides class_141d09208::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141d094e0 vtable_141d094e0 [code]
 * interface:
 *   signature: i32@rax class_141d094e0__vf81(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r14, r15, xmm0, xmm1, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d09208::vf79 at 0x1409e0c64, through class_141d09208::vf81 (vf81_Bytes)
 * virtual caller (likely): class_141d09208::vf79 at 0x1409e0ca4, through class_141d09208::vf81 (vf81_Bytes)
 * virtual caller (likely): class_141d09208::vf79 at 0x1409e0ce4, through class_141d09208::vf81 (vf81_Bytes)
 */
struct class_141d094e0; /* likely: a class, its layout is in types.h; fields used here: f0x120_32, f0x124_8, f0x128_32, f0x12c_32, f0x1d4_64, f0x304_32, f0x30c_32, f0x310_32 */

// 0x1409dbf80 class_141d094e0__vf81 (246 bytes)
// likely: the result (heuristic)
int32_t class_141d094e0__vf81(struct class_141d094e0 *this, uint32_t a2, uint64_t a3, float a4, uint32_t a5)
{
    float v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = as_f32(a5);
    if (a3 == *(uint64_u *)&g_1424fcf98) {
        if (this->f0x304_f32 > 0.0f) {
            this->f0x310_f32 = v1 + this->f0x310_f32;
            this->f0x30c_32 = this->f0x30c_32 + 1;
        }
    }
    this->f0x1d4_64 = a3;
    shadow_0 = a3;
    this->f0x120_32 = a2;
    this->f0x124_8 = 4;
    this->f0x128_32 = as_u32(a4);
    this->f0x12c_f32 = v1;
    sub_1409d4a10(this, &local_18, &shadow_0);
    v2 = *(uint32_u *)local_10;
    if ((v2 == 0 ? 0 : v2 - 1) == 0) {
        *(uint64_u *)local_10 = 0;
        v3 = local_18;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
        return 0;
    }
    sub_1409d1f50(this, v2 != 0 ? local_18 : (uint64_t)&g_141a682c0, *(uint64_u *)&g_1422b1420) /* likely */;
    *(uint64_u *)local_10 = 0;
    v4 = local_18;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return 1;
}
