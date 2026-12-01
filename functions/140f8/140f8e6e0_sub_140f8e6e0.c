/* sub_140f8e6e0 @ 0x140f8e6e0
 * 627 bytes, 19 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f8e7af sub_140f8f340
 *   0x140f8e8b4 sub_140f8f5c0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f8e6e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f8ded0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140f8e6e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8e6e0_1) == 40, "");

struct s_140f8f340_0; /* likely: accessed elsewhere (types.h) */

struct s_140f8e6e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_140f8e6e0_32 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8e6e0_2) == 80, "");

struct s_140f8e6e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8e6e0_32) == 68, "");

struct s_140f8e6e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8e6e0_33) == 100, "");

// 0x140f8e6e0 sub_140f8e6e0 (627 bytes)
// likely: that there is no result (heuristic)
void sub_140f8e6e0(struct s_140f8f340_0 *a1, struct s_140f8e6e0_1 *a2, struct s_140f8e6e0_2 *a3, uint64_t a4)
{
    struct s_140f8e6e0_32 *v1;
    uint32_t v2, v9, v12, v20, v22, v25;
    uint8_t v3, v5;
    uint64_t v4, v7, v13, v14, v21, v23, v27, v29, v30;
    int32_t v6, v31;
    void *v8, *v10, *v11, *v24, *v28;
    float v15, v16, v17, v18, v19;
    struct s_140f8e6e0_33 *v26;
    uint8_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2 == NULL) {
        return;
    }
    shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_140f8e6e0_32 *)a3->f0x8_64;
    v2 = a4 - 4;
    v3 = (uint8_t)v2 & 7;
    local_68 = v3;
    local_64 = 0xffff;
    if ((int32_t)v1->f0x30_32 < 1) {
        return;
    }
    v4 = 0;
    v5 = v3;
    v6 = 0;
    do {
        v7 = v4 + a3->f0x48_64;
        if (*(uint8_t *)(v7 + 31) != v5) goto continue_b13;
        v8 = (void *)(v7 + 24);
        v9 = *(uint32_u *)v8;
        v10 = (void *)(v7 + 28);
        v11 = (void *)(v7 + 12);
        v12 = *(uint32_u *)(a3->f0x8_64 + 64);
        v13 = ((uint64_t)*(uint16_u *)v10 << 5) + a3->f0x10_64;
        local_60 = v9;
        local_5c = v12;
        local_58 = v9;
        v14 = sub_140f8f340(a1, a2, v11, &local_60, &local_64, &local_50);
        if ((uint32_t)v14 == 0) {
            a2 = (struct s_140f8e6e0_1 *)shadow_1;
        } else {
            v15 = as_f32(local_50);
            v16 = as_f32(local_48);
            v17 = v15 - *(float_u *)v11;
            v18 = *(float_u *)v8;
            v19 = v16 - *(float_u *)(v7 + 20);
            if (!(v19 * v19 + v17 * v17 > v18 * v18)) {
                v20 = local_4c;
                v21 = a3->f0x18_64 + (uint64_t)*(uint16_u *)(v13 + 6) * 12;
                *(float_u *)v21 = v15;
                *(uint32_u *)(v21 + 4) = v20;
                *(float_u *)(v21 + 8) = v16;
                v22 = a3->f0x4_32;
                if (v22 != -1) {
                    v23 = a3->f0x20_64 + (uint64_t)v22 * 12;
                    v24 = (void *)(v23 + 4);
                    a3->f0x4_32 = *(uint32_u *)v24;
                    *(uint32_u *)v23 = v14;
                    *(uint8_t *)(v23 + 8) = 1;
                    *(uint8_t *)(v23 + 9) = v5;
                    *(uint16_u *)(v23 + 10) = 0;
                    *(uint32_u *)v24 = *(uint32_u *)v13;
                    *(uint32_u *)v13 = v22;
                }
                a2 = (struct s_140f8e6e0_1 *)shadow_1;
                if ((*(uint8_t *)(v7 + 30) & 1) == 0) {
                    a1 = (struct s_140f8f340_0 *)shadow_0;
                    goto continue_b13;
                }
                v25 = a2->f0x4_32;
                if (v25 != -1) {
                    v26 = (struct s_140f8e6e0_33 *)shadow_0;
                    v27 = a2->f0x20_64 + (uint64_t)v25 * 12;
                    v28 = (void *)(v27 + 4);
                    a2->f0x4_32 = *(uint32_u *)v28;
                    v29 = (((uint16_t)(shl16(1, (uint8_t)v26->f0x60_32 & 0x1f) - 1) & (uint64_t)(uint16_t)v14) << 5) + a2->f0x10_64;
                    v30 = sub_140f8f5c0(v26, a3);
                    a2 = (struct s_140f8e6e0_1 *)shadow_1;
                    *(uint32_u *)v27 = (uint32_t)v30 | *(uint16_u *)v10;
                    *(uint8_t *)(v27 + 9) = shadow_3;
                    *(uint8_t *)(v27 + 8) = 255;
                    *(uint16_u *)(v27 + 10) = 0;
                    *(uint32_u *)v28 = *(uint32_u *)v29;
                    *(uint32_u *)v29 = v25;
                }
                v5 = local_68;
                a1 = (struct s_140f8f340_0 *)shadow_0;
                goto continue_b13;
            }
            a2 = (struct s_140f8e6e0_1 *)shadow_1;
        }
        a1 = (struct s_140f8f340_0 *)shadow_0;
    continue_b13:
        v31 = v6 + 1;
        v4 = v4 + 32;
        v6 = v31;
    } while (v6 < *(int32_u *)(a3->f0x8_64 + 48));
    return;
}
