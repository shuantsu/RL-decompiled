/* sub_1409345d0 @ 0x1409345d0
 * 566 bytes, 25 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140934666 sub_14083a7e0
 *   0x140934673 sub_14083a7e0
 *   0x1409346ca sub_14083a7e0
 *   0x1409346d7 sub_14083a7e0
 *   0x140934726 sub_14083a7e0
 *   0x140934733 sub_14083a7e0
 * structure: 19 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1409345d0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409345d0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409345d0_0) == 12, "");

struct s_1409345d0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[44];
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409345d0_32) == 62, "");

// 0x1409345d0 sub_1409345d0 (566 bytes)
// likely: the result (heuristic)
int32_t sub_1409345d0(struct s_1409345d0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint32_t a11)
{
    float v1;
    struct s_1409345d0_32 *v2;
    int32_t v3;
    uint64_t v4;
    void *v5, *v7;
    int64_t v6;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = a2;
    if (a11 == 0) {
        v1 = 0.0f;
    } else {
        v1 = 0.008f;
    }
    v2 = (struct s_1409345d0_32 *)a9;
    if (as_f32((uint32_t)((uint128_t)as_u32(v2->f0x0_f32 - a1->f0x0_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v1) {
    L_b23:
        return 0;
    }
    if (as_f32((uint32_t)((uint128_t)as_u32(v2->f0x4_f32 - a1->f0x4_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v1) {
        return 0;
    }
    if (as_f32((uint32_t)((uint128_t)as_u32(v2->f0x8_f32 - a1->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v1) {
        return 0;
    }
    if (a10 == 0) {
        sub_14083a7e0(&shadow_1, &local_3c);
        sub_14083a7e0((void *)v2 + 12, &local_48);
        if (as_f32((uint32_t)((uint128_t)as_u32(as_f32(local_48) - as_f32(local_3c)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 8e-5f) {
            return 0;
        }
        if (as_f32((uint32_t)((uint128_t)as_u32(as_f32(local_44) - as_f32(local_38)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 8e-5f) {
            return 0;
        }
        if (as_f32((uint32_t)((uint128_t)as_u32(as_f32(local_40) - as_f32(local_34)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 8e-5f) {
            return 0;
        }
        sub_14083a7e0(&shadow_2, &local_48);
        sub_14083a7e0((void *)v2 + 16, &local_3c);
        if (as_f32((uint32_t)((uint128_t)as_u32(as_f32(local_3c) - as_f32(local_48)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 8e-5f) {
            return 0;
        }
        if (as_f32((uint32_t)((uint128_t)as_u32(as_f32(local_38) - as_f32(local_44)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 8e-5f) {
            return 0;
        }
        if (as_f32((uint32_t)((uint128_t)as_u32(as_f32(local_34) - as_f32(local_40)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 8e-5f) {
            return 0;
        }
        sub_14083a7e0(&shadow_3, &local_48);
        sub_14083a7e0((void *)v2 + 20, &local_3c);
        if (as_f32((uint32_t)((uint128_t)as_u32(as_f32(local_3c) - as_f32(local_48)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 8e-5f) {
            return 0;
        }
        if (as_f32((uint32_t)((uint128_t)as_u32(as_f32(local_38) - as_f32(local_44)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 8e-5f) {
            return 0;
        }
        if (as_f32((uint32_t)((uint128_t)as_u32(as_f32(local_34) - as_f32(local_40)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 8e-5f) {
            return 0;
        }
    }
    if (v2->f0x38_32 == a5) {
        v3 = (int32_t)a7 < 5 ? a7 : 4;
        if (v3 >= 1) {
            v4 = a6 - (uint64_t)v2;
            v5 = (void *)v2 + 28;
            v6 = 0;
            do {
                v7 = v5 + v4;
                if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v5 - 4) - *(float_u *)(v7 - 28)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.0009765625f) goto L_b23;
                if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)v5 - *(float_u *)(v7 - 24)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.0009765625f) goto L_b23;
                v6 = v6 + 1;
                v5 = v5 + 8;
            } while (v6 < v3);
        }
        return (uint32_t)(v2->f0x3c_16 == a8);
    }
    return 0;
}
