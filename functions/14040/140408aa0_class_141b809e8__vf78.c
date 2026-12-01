/* class_141b809e8::vf78 @ 0x140408aa0
 * name: class_141b809e8::vf78 (vtable); C name class_141b809e8__vf78
 * 226 bytes, 3 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140408b4e sub_14073d160
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b809e8 (slot 78, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 78 of 0x141b809e8 vtable_141b809e8 [code]
 * interface:
 *   signature: i32@rax class_141b809e8__vf78(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140737860_2; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x140408aa0 class_141b809e8__vf78 (226 bytes)
// likely: the result (heuristic)
int32_t class_141b809e8__vf78(uint64_t a1, uint64_t a2, struct s_140737860_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    struct s_140737860_0 *v1;
    uint64_t local_98;
    uint32_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;

    if (a6 != 0) {
        local_88 = 0;
        local_78 = 0;
        v1 = *(ptr_u *)&g_1424ffc98;
        local_68 = 0;
        local_60 = 0x3f800000;
        local_5c = 0xffffffff;
        local_58 = 0;
        local_48 = 0;
        local_38 = 0;
        local_30 = 0;
        local_28 = 0xffffffff;
        local_24 = 0;
        local_98 = 0;
        local_90 = 0;
        sub_14073d160(v1, &local_88, a4, a3, a2, 8838, &local_98, 0);
        *(uint32_u *)a5 = 1.0f > as_f32(local_60);
    }
    return 1;
}
