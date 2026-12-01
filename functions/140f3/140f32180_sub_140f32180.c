/* sub_140f32180 @ 0x140f32180
 * 454 bytes, 21 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f32239 sub_1402d2e70
 *   0x140f32327 sub_1402d2e70
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f32180(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax, xmm0}; preserves {r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ef00b0_0 (likely: the first parameter of 7 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140f32180_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint64_t f0xc_64;
            uint64_t f0x14_64;
            uint32_t f0x1c_32;
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t f0x24_8;
            uint8_t f0x25_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint16_t f0x24_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32180_1) == 38, "");

struct s_1402d2e70_0; /* likely: accessed elsewhere (types.h) */

// 0x140f32180 sub_140f32180 (454 bytes)
// likely: the result (heuristic)
struct s_140f32180_1 *sub_140f32180(uint64_t a1, struct s_140f32180_1 *a2, void *a3)
{
    void *v1, *v7, *v10, *v13, *v16, *v17;
    uint16_t v2, v9, v12, v14, v18, v19;
    uint64_t v3, v20;
    uint8_t v4, v5, v6, v8, v11, v21, v22, v23;
    float v15;
    uint8_t local_18[16];
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_1_1[2]; // in the caller's frame: entry sp + 17
    uint8_t shadow_1_3; // in the caller's frame: entry sp + 19

    a2->f0x0_32 = 0x437f0000;
    a2->f0x14_64 = 0;
    a2->f0x1c_32 = 0;
    a2->f0x4_32 = 0x437f0000;
    a2->f0x8_32 = 0x437f0000;
    a2->f0xc_64 = 0x437f0000;
    a2->f0x20_32 = 0x3f800000;
    a2->f0x24_16 = 0;
    if (a3 == NULL) {
        return a2;
    }
    v1 = a3 - *(int32_u *)a3;
    if (*(uint16_u *)v1 >= 5) {
        v2 = *(uint16_u *)(v1 + 4);
        v3 = v2 != 0 ? (uint64_t)a3 + v2 : 0;
        if (v3 != 0) {
            v4 = *(uint8_t *)(v3 + 3);
            v5 = *(uint8_t *)(v3 + 2);
            v6 = *(uint8_t *)(v3 + 1);
            *(uint8_t *)&shadow_1_1[1] = *(uint8_t *)v3;
            *(uint8_t *)shadow_1_1 = v6;
            shadow_1 = v5;
            shadow_1_3 = v4;
            goto L_140f3222f;
        }
    }
    *(uint16_u *)shadow_1_1 = 0xffff;
    shadow_1 = 255;
    shadow_1_3 = 255;
L_140f3222f:
    *(uint128_u *)a2 = *(uint128_u *)sub_1402d2e70(local_18, &shadow_1);
    v7 = a3 - *(int32_u *)a3;
    if (*(uint16_u *)v7 < 11) {
        v8 = 0;
    } else {
        v9 = *(uint16_u *)(v7 + 10);
        if (v9 == 0) {
            v8 = 0;
        } else {
            v8 = *(uint8_t *)(a3 + v9);
        }
    }
    a2->f0x24_8 = v8;
    v10 = a3 - *(int32_u *)a3;
    if (*(uint16_u *)v10 < 13) {
        v11 = 0;
    } else {
        v12 = *(uint16_u *)(v10 + 12);
        if (v12 == 0) {
            v11 = 0;
        } else {
            v11 = *(uint8_t *)(a3 + v12);
        }
    }
    a2->f0x25_8 = v11;
    v13 = a3 - *(int32_u *)a3;
    if (*(uint16_u *)v13 >= 9) {
        v14 = *(uint16_u *)(v13 + 8);
        if (v14 != 0) {
            v15 = *(float_u *)(a3 + v14);
            if (v15 > 0.0f) {
                a2->f0x20_f32 = v15;
            }
        }
    }
    v16 = a3 - *(int32_u *)a3;
    if (*(uint16_u *)v16 >= 7) {
        v17 = v16 + 6;
        v18 = *(uint16_u *)v17;
        if ((v18 != 0 ? (uint64_t)a3 + v18 : 0) != 0) {
            v19 = *(uint16_u *)v17;
            v20 = v19 != 0 ? (uint64_t)a3 + v19 : 0;
            v21 = *(uint8_t *)(v20 + 2);
            v22 = *(uint8_t *)(v20 + 3);
            v23 = *(uint8_t *)v20;
            *(uint8_t *)shadow_1_1 = *(uint8_t *)(v20 + 1);
            shadow_1 = v21;
            *(uint8_t *)&shadow_1_1[1] = v23;
            shadow_1_3 = v22;
            *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)sub_1402d2e70(local_18, &shadow_1);
        }
    }
    return a2;
}
