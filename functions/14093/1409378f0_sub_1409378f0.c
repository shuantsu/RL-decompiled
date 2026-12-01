/* sub_1409378f0 @ 0x1409378f0
 * 388 bytes, 1 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140937934 sub_1409e0970
 *   0x140937993 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140937a4f sub_1409ce500
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_1409378f0(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40 (unused), i64 a8@stack+0x48)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409cc530_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1409ce500_0; /* likely: accessed elsewhere (types.h) */

struct s_1409378f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409378f0_32) == 272, "");

// 0x1409378f0 sub_1409378f0 (388 bytes)
// likely: that there is no result (heuristic)
void sub_1409378f0(struct s_1409ce500_0 *a1, uint128_t a2, uint128_t a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1;
    float v2;
    uint32_t v3;
    int32_t v4;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_48;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a5;
    sub_1409e0970(a6, &shadow_1, &shadow_3, v1);
    v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)shadow_3)) * a4;
    shadow_1 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)shadow_1)) * a4);
    local_68 = 0;
    shadow_3 = f32_to_i32_trunc(v2);
    local_48 = 0;
    local_58 = 0;
    v3 = (uint32_t)AK__WriteBytesCount__Bytes();
    v4 = shadow_1;
    sub_1409ce500(a1, insert128(a2, as_u32(as_f32((uint32_t)a2) - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((v4 - (v4 >> 31)) >> 1)))), 0, 32), a3, __noarg, v1, *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 264), a7, v3, a9, a4, a4, 0, 0, 2, 1, 0, 0x3f800000, &local_68);
    return;
}
