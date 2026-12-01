/* class_141d09208::vf81 @ 0x1409dbee0
 * name: class_141d09208::vf81 (vtable); C name class_141d09208__vf81
 * 160 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409dbf1f sub_1409d4a10
 *   0x1409dbf50 sub_1409d1f50
 *   0x1409dbf6d sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d09208 (slot 81, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 81 of 0x141d09208 vtable_141d09208 [code]
 * interface:
 *   signature: i32@rax class_141d09208__vf81(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r14, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d09208::vf79 at 0x1409e0c64, through class_141d09208::vf81 (vf81_Bytes)
 * virtual caller (likely): class_141d09208::vf79 at 0x1409e0ca4, through class_141d09208::vf81 (vf81_Bytes)
 * virtual caller (likely): class_141d09208::vf79 at 0x1409e0ce4, through class_141d09208::vf81 (vf81_Bytes)
 */
struct class_141d09208; /* likely: a class, its layout is in types.h; fields used here: f0x120_32, f0x124_8, f0x128_32, f0x12c_32 */

// 0x1409dbee0 class_141d09208__vf81 (160 bytes)
// likely: the result (heuristic)
int32_t class_141d09208__vf81(struct class_141d09208 *this, uint32_t a2, uint64_t a3, float a4, uint32_t a5)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    this->f0x120_32 = a2;
    this->f0x124_8 = 4;
    this->f0x128_32 = as_u32(a4);
    this->f0x12c_32 = a5;
    sub_1409d4a10(this, &local_18, &shadow_2);
    v1 = *(uint32_u *)local_10;
    if ((v1 == 0 ? 0 : v1 - 1) == 0) {
        v2 = 0;
    } else {
        sub_1409d1f50(this, v1 != 0 ? local_18 : (uint64_t)&g_141a682c0, *(uint64_u *)&g_1422b1420) /* likely */;
        v2 = 1;
    }
    *(uint64_u *)local_10 = 0;
    v3 = local_18;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return v2;
}
