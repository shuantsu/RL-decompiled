/* sub_14174db90 @ 0x14174db90
 * 495 bytes, 23 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174dd24 sub_14174d970
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14174db90(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i8 a3@r9, i8 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14174acf0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14174db90_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[484];
    uint64_t f0x1e8_64; /* pointer */
    uint8_t _pad_0x1f0[96];
    uint64_t f0x250_64; /* pointer */
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[76];
    uint64_t f0x2a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174db90_0) == 688, "");

// 0x14174db90 sub_14174db90 (495 bytes)
// likely: the result (heuristic)
uint64_t sub_14174db90(struct s_14174db90_0 *a1, int32_t a2, int32_t a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    void *v1, *v2, *v4, *v10;
    uint64_t v3, v5, v7, v8, v17, v20;
    uint32_t v6, v19, v21, v22;
    int32_t v9, v15, v18, v24, v25;
    int64_t v11, v12;
    uint8_t v13, v16;
    float v14;
    uint128_t v23;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    if (a2 < 1 || a2 >= (int32_t)a1->f0x0_32) {
        return (uint64_t)ret_addr;
    }
    v1 = (void *)a1 + (int64_t)a2 * 24;
    v2 = v1 + 248;
    v3 = *(uint64_u *)v2;
    v4 = v1 + 256;
    if ((int32_t)(uint32_t)((*(uint64_u *)v4 - v3) >> 2) >= 1) {
        v5 = 0;
        do {
            v6 = *(uint32_u *)(v3 + (v5 << 2));
            if (*(uint32_u *)(a1->f0x1e8_64 + ((uint64_t)v6 << 4)) == (uint32_t)a2) {
                v7 = a1->f0x258_32 * v6 + a1->f0x250_64;
                v8 = a1->f0x2a8_64 + (uint64_t)v6 * 12;
                *(uint32_u *)v8 = *(uint32_u *)v7;
                *(uint32_u *)(v8 + 4) = *(uint32_u *)(v7 + 4);
                *(uint32_u *)(v8 + 8) = *(uint32_u *)(v7 + 8);
            }
            v3 = *(uint64_u *)v2;
            v9 = (uint32_t)v5 + 1;
            v5 = (uint32_t)v9;
        } while (v9 < (int32_t)(uint32_t)((*(uint64_u *)v4 - v3) >> 2));
    }
    v10 = v1 + 8;
    v11 = *(uint64_u *)(v1 + 16) - *(uint64_u *)v10;
    v12 = v11 / 20;
    if (a3 < 1) {
        return (uint64_t)((int64_t)mulhi_s64((uint64_t)v11, 0x6666666666666667) >> 3) >> 63;
    }
    v13 = a5;
    v14 = as_f32(a6);
    v15 = 0;
    v16 = a4;
    v17 = shadow_2;
    do {
        if ((int32_t)v12 < 1) goto continue_b18;
        v18 = 0;
        v19 = v12 - 1;
        do {
            v20 = *(uint64_u *)v10 + (uint64_t)(((uint32_t)v15 & 1) != 0 ? v19 : (uint32_t)v18) * 20;
            if (*(uint8_t *)(v20 + 16) != 0) goto continue_b16;
            v21 = *(uint32_u *)(v20 + 4);
            v22 = *(uint32_u *)v20;
            if (v16 == 0) {
                v23 = (uint128_t)as_u32(v14 * *(float_u *)(v20 + 8));
            } else {
                v23 = (uint128_t)as_u32(v14 * *(float_u *)(v20 + 12));
            }
            sub_14174d970(a1, v22, v21, v23, 0x3f800000, v13);
            v16 = shadow_3;
        continue_b16:
            v24 = v18 + 1;
            v18 = v24;
            v19 = v19 - 1;
        } while (v18 < (int32_t)v12);
        v17 = shadow_2;
    continue_b18:
        v25 = v15 + 1;
        v15 = v25;
    } while (v15 < (int32_t)v17);
    return v17;
}
