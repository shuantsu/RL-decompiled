/* sub_1407db430 @ 0x1407db430
 * 500 bytes, 15 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407db569 sub_1407c4650
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1407db430(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407db430_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407db430_3) == 12, "");

struct s_1407db430_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407db430_32) == 12, "");

struct s_1407db430_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407db430_34 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407db430_33) == 28, "");

struct s_1407db430_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407db430_34) == 104, "");

struct s_1407c4650_3; /* likely: accessed elsewhere (types.h) */

// 0x1407db430 sub_1407db430 (500 bytes)
// likely: the result (heuristic)
int32_t sub_1407db430(uint64_t a1, uint64_t a2, uint64_t a3, struct s_1407db430_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1407db430_32 *v1;
    uint64_t v2, v4, v9, v14, v15, v17;
    uint32_t v3, v5, v6;
    void *v7, *v8, *v13, *v18, *v19;
    int32_t v10, v12, v16, v20, v21, v22;
    struct s_1407db430_33 *v11;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_1 = a2;
    shadow_0 = a1;
    v1 = (struct s_1407db430_32 *)a5;
    local_68 = 0x41200000;
    local_64 = 0;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_32;
    local_58 = v2;
    local_50 = v3;
    if ((int32_t)a4->f0x8_32 < 1) {
        v4 = v2;
        v5 = v3;
        v6 = 0;
    } else {
        v7 = (void *)a6;
        v8 = (void *)a7;
        local_60 = 0;
        v9 = 0;
        v10 = 0;
        v6 = 0;
        do {
            v11 = *(ptr_u *)(v9 + a4->f0x0_64);
            v12 = v11->f0x18_32;
            v13 = (void *)((uint64_t)*(uint16_u *)v11->f0x10_64 * 56 + *(uint64_u *)(v11->f0x0_64 + 96));
            if (v12 < 2) goto continue_b12;
            v14 = shadow_2;
            v15 = 1;
            v16 = v12;
            v17 = 2;
            do {
                v18 = (void *)v11->f0x10_64;
                v19 = *(ptr_u *)(v11->f0x0_64 + 96);
                v20 = v15 + 1;
                if ((uint32_t)sub_1407c4650(v13, v19 + (uint64_t)*(uint16_u *)(v18 + v17) * 56, v19 + (uint64_t)*(uint16_u *)(v18 + ((int64_t)(v20 % v16) << 1)) * 56, shadow_0, a2, v14, &local_58, &local_68) == 0) goto continue_b10;
                if (v8 != NULL) {
                    *(ptr_u *)v8 = v11;
                }
                if (v7 != NULL) {
                    *(uint32_u *)v7 = local_68;
                }
                v6 = 1;
            continue_b10:
                v21 = v11->f0x18_32;
                a2 = shadow_1;
                v15 = (uint32_t)v20;
                v16 = v21;
                v17 = v17 + 2;
            } while (v20 < v16);
            v10 = local_64;
            a4 = (struct s_1407db430_3 *)shadow_3;
        continue_b12:
            v22 = v10 + 1;
            v9 = local_60 + 8;
            local_64 = v22;
            local_60 = v9;
            v10 = v22;
        } while (v10 < (int32_t)a4->f0x8_32);
        v4 = local_58;
        v1 = (struct s_1407db430_32 *)a5;
        v5 = local_50;
    }
    v1->f0x0_64 = v4;
    v1->f0x8_32 = v5;
    return v6;
}
