/* sub_140a48710 @ 0x140a48710
 * 874 bytes, 42 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a48767 memset (import)
 *   0x140a48a6d __security_check_cookie
 * structure: 24 ifs, 0 switches, 7 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140a48710(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a48710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[20];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[36];
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a48710_32) == 132, "");

// 0x140a48710 sub_140a48710 (874 bytes)
// likely: that there is no result (heuristic)
void sub_140a48710(uint64_t a1, int32_t a2)
{
    uint64_t v1, v2, v4, v5, v11, v23, v28, v32, v38;
    struct s_140a48710_32 *v3, *v13, *v15, *v33, *v34, *v35;
    void *v6, *v8, *v10, *v12, *v14, *v16, *v21, *v24, *v25, *v29, *v30, *v37, *v39, *v41, *v42;
    uint128_t v7, v9, v19, v20, v22, v26, v27, v36, v40;
    float v17, v18;
    int64_t v31;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[496];

    if (a2 < 2) {
        return;
    }
    local_218 = a1;
    local_210 = a1 + (((int64_t)a2 * 5 - 5) << 3);
    memset(local_208, 0, 496) /* likely */;
    v1 = (uint64_t)&local_218;
    do {
        v2 = *(uint64_u *)(v1 + 8);
        v3 = *(ptr_u *)v1;
        v4 = (int64_t)mulhi_s64(v2 - (uint64_t)v3, 0x6666666666666667) >> 4;
        v5 = (v4 >> 63) + 1 + v4;
        if ((int64_t)v5 >= 9) {
            do {
                v6 = (void *)v3 + (v5 >> 1) * 40;
                v7 = *(uint128_u *)v6;
                v8 = v6 + 16;
                v9 = *(uint128_u *)v8;
                v10 = v6 + 32;
                v11 = *(uint64_u *)v10;
                *(uint128_u *)v6 = *(uint128_u *)v3;
                v12 = (void *)v3 + 16;
                *(uint128_u *)v8 = *(uint128_u *)v12;
                *(uint64_u *)v10 = v3->f0x20_64;
                *(uint128_u *)v3 = v7;
                *(uint128_u *)v12 = v9;
                v3->f0x20_64 = v11;
                v13 = v3;
                v14 = (void *)(v2 + 40);
                for (;;) {
                    v15 = (void *)v13 + 40;
                    if ((uint64_t)v15 > v2) {
                        v16 = v14;
                    } else {
                        if (!(v3->f0x8_f32 > v13->f0x30_f32)) {
                            v13 = v15;
                            continue;
                        }
                        v16 = v14;
                    }
                    for (;;) {
                        v14 = v16 - 40;
                        if ((uint64_t)v14 <= (uint64_t)v3) break;
                        v17 = v3->f0x8_f32;
                        v18 = *(float_u *)(v16 - 32);
                        if (v17 > v18 || (int32_t)((uint32_t)!(v18 > v17) - 1) > -1) {
                            v16 = v14;
                        } else {
                            break;
                        }
                    }
                    v19 = *(uint128_u *)v14;
                    if ((uint64_t)v15 > (uint64_t)v14) break;
                    v20 = *(uint128_u *)v15;
                    v21 = (void *)v13 + 56;
                    v22 = *(uint128_u *)v21;
                    v23 = v13->f0x48_64;
                    *(uint128_u *)v15 = v19;
                    v24 = v16 - 24;
                    *(uint128_u *)v21 = *(uint128_u *)v24;
                    v25 = v16 - 8;
                    v13->f0x48_64 = *(uint64_u *)v25;
                    *(uint128_u *)v14 = v20;
                    *(uint128_u *)v24 = v22;
                    *(uint64_u *)v25 = v23;
                    v13 = v15;
                }
                v26 = *(uint128_u *)v3;
                v27 = *(uint128_u *)v12;
                v28 = v3->f0x20_64;
                *(uint128_u *)v3 = v19;
                v29 = v16 - 24;
                *(uint128_u *)v12 = *(uint128_u *)v29;
                v30 = v16 - 8;
                v3->f0x20_64 = *(uint64_u *)v30;
                v31 = (int64_t)((uint64_t)v14 - (uint64_t)v3 - 40) / 40;
                *(uint128_u *)v14 = v26;
                *(uint128_u *)v29 = v27;
                *(uint64_u *)v30 = v28;
                if (v31 < (int64_t)(v2 - (uint64_t)v15) / 40) {
                    if (v2 > (uint64_t)v15) {
                        *(ptr_u *)v1 = v15;
                        *(uint64_u *)(v1 + 8) = v2;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)v3 + 40 >= (uint64_t)v14) goto continue_b38;
                    v2 = (uint64_t)v16 - 80;
                } else {
                    if ((uint64_t)v3 + 40 < (uint64_t)v14) {
                        *(ptr_u *)v1 = v3;
                        *(ptr_u *)(v1 + 8) = v16 - 80;
                        v1 = v1 + 16;
                    }
                    if (v2 <= (uint64_t)v15) goto continue_b38;
                    v3 = v15;
                }
                v32 = (int64_t)mulhi_s64(v2 - (uint64_t)v3, 0x6666666666666667) >> 4;
                v5 = (v32 >> 63) + 1 + v32;
            } while ((int64_t)v5 > 8);
        }
        if (v2 <= (uint64_t)v3) goto continue_b38;
        v33 = (void *)v3 + 40;
        do {
            if ((uint64_t)v33 > v2) {
                v34 = v3;
                goto continue_b37;
            }
            if (v2 - (uint64_t)v33 + 40 < 160) {
                v35 = v33;
                v34 = v3;
            } else {
                v34 = v3;
                v35 = v33;
                do {
                    v34 = v34->f0x8_f32 > v35->f0x8_f32 ? v35 : v34;
                    if (v34->f0x8_f32 > v35->f0x30_f32) {
                        v34 = (void *)v35 + 40;
                    }
                    if (v34->f0x8_f32 > v35->f0x58_f32) {
                        v34 = (void *)v35 + 80;
                    }
                    if (v34->f0x8_f32 > v35->f0x80_f32) {
                        v34 = (void *)v35 + 120;
                    }
                    v35 = (void *)v35 + 160;
                } while ((uint64_t)v35 <= v2 - 120);
            }
            while ((uint64_t)v35 <= v2) {
                v34 = v34->f0x8_f32 > v35->f0x8_f32 ? v35 : v34;
                v35 = (void *)v35 + 40;
            }
        continue_b37:
            v36 = *(uint128_u *)v34;
            v37 = (void *)(v2 - 40);
            v38 = v34->f0x20_64;
            v39 = (void *)v34 + 16;
            v40 = *(uint128_u *)v39;
            *(uint128_u *)v34 = *(uint128_u *)v2;
            v41 = (void *)(v2 + 16);
            *(uint128_u *)v39 = *(uint128_u *)v41;
            v42 = (void *)(v2 + 32);
            v34->f0x20_64 = *(uint64_u *)v42;
            *(uint128_u *)v2 = v36;
            *(uint128_u *)v41 = v40;
            *(uint64_u *)v42 = v38;
            v2 = (uint64_t)v37;
        } while (v2 > (uint64_t)v3);
    continue_b38:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_218);
    return;
}
