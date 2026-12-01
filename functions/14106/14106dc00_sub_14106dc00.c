/* sub_14106dc00 @ 0x14106dc00
 * 488 bytes, 11 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14106dc56 __chkstk
 *   0x14106ddd5 sub_14106f4d0
 * structure: 6 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: void sub_14106dc00(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38 (unused), i32 a7@stack+0x40)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14106dc00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106dc00_1) == 18, "");

// 0x14106dc00 sub_14106dc00 (488 bytes)
// likely: that there is no result (heuristic)
void sub_14106dc00(uint64_t a1, struct s_14106dc00_1 *a2, uint8_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint128_t xmm6; // = xmm6 at entry
    uint64_t v1, v2, v3, v5, v6, v7, v9, v11, v12, v17;
    uint16_t v4;
    uint128_t v8, v14;
    uint32_t v10, v13, v15, v16, v18, v19, v20;
    uint8_t local_58[64];
    uint128_t local_18;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    v1 = *(uint64_u *)a4;
    shadow_0 = a5;
    a5 = a6;
    shadow_3 = a1;
    v2 = (uint64_t)a3 << 3;
    shadow_2 = rbx;
    local_18 = xmm6;
    shadow_1 = v1;
    v3 = v2 + 15;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v4 = a2->f0x10_16;
    v5 = (uint64_t)local_58 - (v3 & 0xfffffffffffffff0);
    v6 = a2->f0x0_64;
    v7 = v5 + 64;
    v8 = ((uint128_t)v6 << 64) | v6;
    if (a3 != 0) {
        if (a3 < 8 || *(int32_u *)&g_1423a8898 < 2) {
            v9 = 0;
        } else {
            v10 = a3;
            v11 = 0;
            v12 = 4;
            do {
                v13 = v12 - 2;
                v14 = (uint64_t)v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0);
                *(uint128_u *)(v7 + (v11 << 3)) = v_add64x2(v_shl64x2(v_zext32to64x2((uint64_t)v_mul32x4(v_add32x4(((uint128_t)(uint32_t)v11 << 96) | (((uint128_t)(uint32_t)v11 << 64) | (((uint64_t)(uint32_t)v11 << 32) | (uint32_t)v11)), 0x100000000), v14)), 2), v8);
                v15 = (uint32_t)v11 + 8;
                *(uint128_u *)(v7 + ((uint64_t)v13 << 3)) = v_add64x2(v_shl64x2(v_zext32to64x2((uint64_t)v_mul32x4(v_add32x4(((uint128_t)v13 << 96) | (((uint128_t)v13 << 64) | (((uint64_t)v13 << 32) | v13)), 0x100000000), v14)), 2), v8);
                *(uint128_u *)(v7 + ((uint64_t)(uint32_t)v12 << 3)) = v_add64x2(v_shl64x2(v_zext32to64x2((uint64_t)v_mul32x4(v_add32x4(((uint128_t)(uint32_t)v12 << 96) | (((uint128_t)(uint32_t)v12 << 64) | (((uint64_t)(uint32_t)v12 << 32) | (uint32_t)v12)), 0x100000000), v14)), 2), v8);
                v16 = v12 + 2;
                *(uint128_u *)(v7 + ((uint64_t)v16 << 3)) = v_add64x2(v_shl64x2(v_zext32to64x2((uint64_t)v_mul32x4(v_add32x4(((uint128_t)v16 << 96) | (((uint128_t)v16 << 64) | (((uint64_t)v16 << 32) | v16)), 0x100000000), v14)), 2), v8);
                v11 = v15;
                v12 = (uint32_t)v12 + 8;
            } while (v15 < (v10 & 0xfffffff8));
            if (v15 >= v10) goto L_b10;
            v9 = v15;
        }
        v17 = v7 + (v9 << 3);
        do {
            v18 = (uint32_t)v9 + 1;
            *(uint64_u *)v17 = v6 + ((uint64_t)((uint32_t)v9 * v4) << 2);
            v9 = v18;
            v17 = v17 + 8;
        } while (v18 < a3);
    }
L_b10:
    v19 = a8;
    v20 = a3;
    *(uint32_u *)(v5 + 56) = v20;
    *(uint32_u *)(v5 + 48) = 1;
    *(uint32_u *)(v5 + 40) = v19;
    *(ptr_u *)(v5 + 32) = &a5;
    sub_14106f4d0(&shadow_3, v7, &shadow_1, &shadow_0, &a5, v19, 1, v20);
    return;
}
