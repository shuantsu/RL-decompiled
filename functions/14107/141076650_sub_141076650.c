/* sub_141076650 @ 0x141076650
 * 496 bytes, 10 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410766b8 __chkstk
 *   0x14107682c sub_141077b40
 * structure: 6 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f208a0 g_141f208a0 read 32
 * interface:
 *   signature: void sub_141076650(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38 (unused), i32 a7@stack+0x40)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm6, gs_base}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141076650_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141076650_1) == 18, "");

// 0x141076650 sub_141076650 (496 bytes)
// likely: that there is no result (heuristic)
void sub_141076650(uint64_t a1, struct s_141076650_1 *a2, uint8_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t r13; // = r13 at entry
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint128_t xmm6; // = xmm6 at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v14, v15, v18, v19, v23;
    uint16_t v8;
    uint128_t v12, v16;
    v256_t v13;
    uint32_t v17, v20, v21, v22, v24, v25, v26;
    uint8_t local_c8[96];
    uint8_t local_68[64];
    uint128_t local_28;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r13;
    local_10 = rbp;
    local_18 = rbx;
    local_28 = xmm6;
    v1 = (uint64_t)local_68 & 0xffffffffffffffe0;
    v2 = *(uint64_u *)a4;
    v3 = v1 + 8;
    *(uint64_u *)v3 = a5;
    *(uint64_u *)v1 = a6;
    v4 = v1 + 24;
    *(uint64_u *)v4 = a1;
    v5 = (uint64_t)a3 << 3;
    v6 = v1 + 16;
    *(uint64_u *)v6 = v2;
    v7 = v5 + 15;
    if (v7 <= v5) {
        v7 = 0xffffffffffffff0;
    }
    __chkstk();
    v8 = a2->f0x10_16;
    v9 = (uint64_t)local_c8 - (v7 & 0xfffffffffffffff0);
    v10 = a2->f0x0_64;
    v11 = v9 + 64;
    v12 = v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0);
    v13 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
    if (a3 != 0) {
        if (a3 < 16) {
            v14 = 0;
        } else {
            v15 = v1 + 32;
            *(v256_t *)v15 = *(v256_t *)&g_141f208a0;
            v16 = *(uint128_u *)v15;
            v17 = a3;
            v18 = 8;
            v19 = 0;
            do {
                v20 = v18 - 4;
                *(v256_t *)(v11 + (v19 << 3)) = v_add64x4(v_shl64x4(v_zext32to64x4(v_mul32x4(v_add32x4(((uint128_t)(uint32_t)v19 << 96) | (((uint128_t)(uint32_t)v19 << 64) | (((uint64_t)(uint32_t)v19 << 32) | (uint32_t)v19)), v16), v12)), 2), v13);
                *(v256_t *)(v11 + ((uint64_t)v20 << 3)) = v_add64x4(v_shl64x4(v_zext32to64x4(v_mul32x4(v_add32x4(((uint128_t)v20 << 96) | (((uint128_t)v20 << 64) | (((uint64_t)v20 << 32) | v20)), v16), v12)), 2), v13);
                v21 = (uint32_t)v19 + 16;
                *(v256_t *)(v11 + ((uint64_t)(uint32_t)v18 << 3)) = v_add64x4(v_shl64x4(v_zext32to64x4(v_mul32x4(v_add32x4(((uint128_t)(uint32_t)v18 << 96) | (((uint128_t)(uint32_t)v18 << 64) | (((uint64_t)(uint32_t)v18 << 32) | (uint32_t)v18)), v16), v12)), 2), v13);
                v22 = v18 + 4;
                *(v256_t *)(v11 + ((uint64_t)v22 << 3)) = v_add64x4(v_shl64x4(v_zext32to64x4(v_mul32x4(v_add32x4(((uint128_t)v22 << 96) | (((uint128_t)v22 << 64) | (((uint64_t)v22 << 32) | v22)), v16), v12)), 2), v13);
                v18 = (uint32_t)v18 + 16;
                v19 = v21;
            } while (v21 < (v17 & 0xfffffff0));
            if (v21 >= v17) goto L_b9;
            v14 = v21;
        }
        v23 = v11 + (v14 << 3);
        do {
            v24 = (uint32_t)v14 + 1;
            *(uint64_u *)v23 = v10 + ((uint64_t)((uint32_t)v14 * v8) << 2);
            v14 = v24;
            v23 = v23 + 8;
        } while (v24 < a3);
    }
L_b9:
    v25 = a8;
    v26 = a3;
    *(uint32_u *)(v9 + 56) = v26;
    *(uint32_u *)(v9 + 48) = 1;
    *(uint32_u *)(v9 + 40) = v25;
    *(uint64_u *)(v9 + 32) = v1;
    sub_141077b40(v4, v11, v6, v3, v1, v25, 1, v26);
    return;
}
