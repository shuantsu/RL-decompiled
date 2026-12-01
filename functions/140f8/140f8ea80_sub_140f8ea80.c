/* sub_140f8ea80 @ 0x140f8ea80
 * 622 bytes, 21 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f8eb83 sub_140f8f340
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f8ea80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f8ded0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140f8ea80_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_140f8ea80_32 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8ea80_1) == 80, "");

struct s_140f8ea80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8ea80_0) == 100, "");

struct s_140f8ea80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8ea80_32) == 68, "");

// 0x140f8ea80 sub_140f8ea80 (622 bytes)
// likely: that there is no result (heuristic)
void sub_140f8ea80(struct s_140f8ea80_0 *a1, struct s_140f8ea80_1 *a2)
{
    uint32_t v1, v2, v7, v9, v20, v22, v25, v29;
    uint64_t v3, v5, v10, v11, v14, v21, v23, v26, v28;
    int32_t v4, v30, v31;
    void *v6, *v8, *v13, *v24, *v27;
    bool v12;
    float v15, v16, v17, v18, v19;
    struct s_140f8ea80_32 *v32;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x60_32;
    v2 = (((uint32_t)((int64_t)((uint64_t)a2 - a1->f0x50_64) / 104) + 1) << ((uint8_t)v1 & 0x1f)) | (a2->f0x0_32 << ((uint8_t)(v1 + a1->f0x5c_32) & 0x1f));
    if (*(int32_u *)(a2->f0x8_64 + 48) < 1) {
        return;
    }
    shadow_1 = 0xffff;
    shadow_2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = a2->f0x48_64 + v3;
        v6 = (void *)(v5 + 24);
        v7 = *(uint32_u *)v6;
        v8 = (void *)(v5 + 28);
        v9 = *(uint32_u *)(a2->f0x8_64 + 64);
        v10 = ((uint64_t)*(uint16_u *)v8 << 5) + a2->f0x10_64;
        local_58 = v7;
        local_54 = v9;
        local_50 = v7;
        v11 = 0;
        do {
            v12 = (uint32_t)v11 == 0;
            if (!v12 && *(uint8_t *)(v5 + 31) != 255) goto continue_b15;
            v13 = (void *)(v5 + ((int64_t)(int32_t)(v11 * 3) << 2));
            v14 = sub_140f8f340(a1, a2, v13, &local_58, &shadow_1, &local_48);
            if ((uint32_t)v14 == 0) goto continue_b15;
            v15 = as_f32(local_48);
            v16 = as_f32(local_40);
            v17 = v15 - *(float_u *)v13;
            v18 = *(float_u *)v6;
            v19 = v16 - *(float_u *)(v13 + 8);
            if (v17 * v17 + v19 * v19 > v18 * v18) goto continue_b15;
            v20 = local_44;
            v21 = a2->f0x18_64 + (uint64_t)*(uint16_u *)(v10 + ((int64_t)(int32_t)v11 << 1) + 4) * 12;
            *(float_u *)v21 = v15;
            *(uint32_u *)(v21 + 4) = v20;
            *(float_u *)(v21 + 8) = v16;
            v22 = a2->f0x4_32;
            if (v22 != -1) {
                v23 = a2->f0x20_64 + (uint64_t)v22 * 12;
                v24 = (void *)(v23 + 4);
                a2->f0x4_32 = *(uint32_u *)v24;
                *(uint32_u *)v23 = v14;
                *(uint8_t *)(v23 + 8) = v11;
                *(uint16_u *)(v23 + 9) = 255;
                *(uint8_t *)(v23 + 11) = 0;
                *(uint32_u *)v24 = *(uint32_u *)v10;
                *(uint32_u *)v10 = v22;
            }
            if (!v12 && ((uint32_t)v11 != 1 || (*(uint8_t *)(v5 + 30) & (uint8_t)v11) == 0)) goto continue_b15;
            v25 = a2->f0x4_32;
            if (v25 != -1) {
                v26 = a2->f0x20_64 + (uint64_t)v25 * 12;
                v27 = (void *)(v26 + 4);
                a2->f0x4_32 = *(uint32_u *)v27;
                v28 = (((uint16_t)(shl16(1, (uint8_t)a1->f0x60_32 & 0x1f) - 1) & (uint64_t)(uint16_t)v14) << 5) + a2->f0x10_64;
                v29 = *(uint16_u *)v8 | v2;
                *(uint32_u *)(v26 + 8) = 0xffff;
                *(uint32_u *)v26 = v29;
                *(uint32_u *)v27 = *(uint32_u *)v28;
                *(uint32_u *)v28 = v25;
            }
        continue_b15:
            v30 = (uint32_t)v11 + 1;
            v11 = (uint32_t)v30;
        } while (v30 < 2);
        v31 = v4 + 1;
        v32 = (struct s_140f8ea80_32 *)a2->f0x8_64;
        v3 = shadow_2 + 32;
        shadow_2 = v3;
        v4 = v31;
    } while (v4 < (int32_t)v32->f0x30_32);
    return;
}
