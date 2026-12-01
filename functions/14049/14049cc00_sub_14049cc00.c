/* sub_14049cc00 @ 0x14049cc00
 * 611 bytes, 30 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049cc26 sub_140bc62a0
 *   0x14049cc5f sub_140bc5680
 *   0x14049cc6b sub_140bbf640
 *   0x14049cc76 sub_140bc1be0
 *   0x14049ccf3 sub_140324c10
 *   0x14049cd47 sub_140303d60
 *   0x14049cdac sub_1402d7bd0
 *   0x14049cdd4 sub_140324c10
 *   0x14049cdf4 memset (import)
 *   0x14049ce1c sub_140bc5700
 *   0x14049ce46 sub_140494ea0
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14049cc00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14049cc00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64; /* struct s_140bbf6e0_2 * */
            uint8_t _pad_0x48[88];
            uint64_t f0xa0_64; /* pointer */
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint64_t f0xb0_64; /* pointer */
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint64_t f0xc0_64;
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
            uint8_t f0xd0_8;
            uint8_t _pad_0xd1[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[208];
            uint32_t f0xd0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049cc00_0) == 212, "");

struct s_140bbf640_0; /* likely: accessed elsewhere (types.h) */

struct s_140bbf6e0_2; /* likely: accessed elsewhere (types.h) */

// 0x14049cc00 sub_14049cc00 (611 bytes)
// likely: that there is no result (heuristic)
void sub_14049cc00(struct s_14049cc00_0 *a1)
{
    struct s_140bbf640_0 *v1;
    uint32_t v2, v7, v22;
    int32_t v3, v4, v6, v11, v14, v15, v16, v17, v18, v19, v23;
    uint64_t v5, v9, v10, v20, v21;
    struct s_14049cc00_0 *v8;
    void *v12, *v13;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    if ((a1->f0xd0_8 & 4) != 0) {
        return;
    }
    sub_140bc62a0(&shadow_2, a1->f0x40_64);
    if (shadow_2 == 0) {
        return;
    }
    a1->f0xd0_32 = a1->f0xd0_32 | 4;
    if ((a1->f0xd0_8 & 1) == 0) {
        sub_140bc1be0(&shadow_2, &local_48, a1->f0x40_64);
    } else {
        v1 = (struct s_140bbf640_0 *)sub_140bc5680(&shadow_2, &local_48);
        sub_140bbf640(v1, a1->f0x40_64);
    }
    v2 = a1->f0xd0_32;
    if (((uint8_t)v2 & 2) == 0) {
        a1->f0xd0_32 = v2 | 2;
        if ((void *)&a1->f0xb0_64 != &a1->f0xa0_64) {
            v3 = a1->f0xa8_32;
            if (v3 >= 1) {
                v4 = a1->f0xb8_32 + v3;
                if (v4 > (int32_t)a1->f0xbc_32) {
                    a1->f0xbc_32 = v4;
                    v5 = a1->f0xb0_64;
                    if (v5 != 0 || v4 >= 1) {
                        a1->f0xb0_64 = sub_140324c10(v5, (uint32_t)(v4 * 40), 8) /* likely */;
                    }
                }
                v6 = a1->f0xa8_32;
                if (v6 < 1) {
                    v7 = v6;
                    v8 = a1;
                } else {
                    v9 = 0;
                    v10 = 0;
                    v11 = 0;
                    do {
                        v12 = (void *)(a1->f0xa0_64 + v10);
                        v13 = (void *)(a1->f0xb0_64 + ((int32_t)a1->f0xb8_32 + v9) * 40);
                        *(uint32_u *)(v13 + 16) = 0;
                        *(uint64_u *)(v13 + 24) = 0;
                        sub_140303d60(v13, v12);
                        v14 = v11 + 1;
                        *(uint64_u *)(v13 + 32) = *(uint64_u *)(v12 + 32);
                        v15 = a1->f0xa8_32;
                        v9 = v9 + 1;
                        v10 = v10 + 40;
                        v11 = v14;
                    } while (v11 < v15);
                    v7 = v15;
                    v8 = (struct s_14049cc00_0 *)shadow_0;
                }
                a1->f0xb8_32 = a1->f0xb8_32 + v7;
                a1 = v8;
            }
        }
        v16 = a1->f0xa8_32;
        v17 = a1->f0xc8_32;
        v18 = a1->f0xcc_32;
        v19 = v16 + v17;
        a1->f0xc8_32 = v19;
        if (v19 > v18) {
            v20 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v18, 8);
            a1->f0xcc_32 = v20;
            v21 = a1->f0xc0_64;
            if (v21 != 0 || (int32_t)v20 >= 1) {
                a1->f0xc0_64 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
            }
        }
        memset(a1->f0xc0_64 + ((int64_t)v17 << 3), 0, (int64_t)v16 << 3) /* likely */;
    }
    if (a1->f0xb8_32 != 0) {
        sub_140bc5700(&shadow_2, &local_58, a1->f0x40_64);
        if ((int32_t)a1->f0xb8_32 >= 1) {
            v22 = 0;
            do {
                local_48 = local_58;
                sub_140494ea0(a1, &local_48, v22);
                v23 = v22 + 1;
                v22 = v23;
            } while ((int32_t)v22 < (int32_t)a1->f0xb8_32);
        }
    }
    return;
}
