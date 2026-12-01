/* sub_14062bd10 @ 0x14062bd10
 * 746 bytes, 43 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062bd6b memset (import)
 *   0x14062bfed __security_check_cookie
 * structure: 24 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14062bd10(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14062bd10_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[12];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[16];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062bd10_32) == 48, "");

// 0x14062bd10 sub_14062bd10 (746 bytes)
// likely: that there is no result (heuristic)
void sub_14062bd10(void *a1, int32_t a2)
{
    uint64_t v1, v2, v4, v5, v9, v26, v29, v32, v43;
    struct s_14062bd10_32 *v3, *v10, *v12, *v33, *v34, *v35;
    void *v6, *v8, *v11, *v13, *v27, *v30, *v42, *v44;
    uint128_t v7, v24, v25, v28, v41;
    uint32_t v14, v15, v16, v17, v19, v20, v21, v22, v36, v37, v38, v39;
    int32_t v18, v23, v40;
    int64_t v31;
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218[496];

    if (a2 < 2) {
        return;
    }
    local_228 = (uint64_t)a1;
    local_220 = (uint64_t)a1 + (((int64_t)a2 * 3 - 3) << 3);
    memset(local_218, 0, 496) /* likely */;
    v1 = (uint64_t)&local_228;
    do {
        v2 = *(uint64_u *)(v1 + 8);
        v3 = *(ptr_u *)v1;
        v4 = (int64_t)mulhi_s64(v2 - (uint64_t)v3, 0x2aaaaaaaaaaaaaab) >> 2;
        v5 = (v4 >> 63) + 1 + v4;
        if ((int64_t)v5 >= 9) {
            do {
                v6 = (void *)v3 + (((v5 >> 1) + (v5 & 0xfffffffffffffffe)) << 3);
                v7 = *(uint128_u *)v6;
                v8 = v6 + 16;
                v9 = *(uint64_u *)v8;
                *(uint128_u *)v6 = *(uint128_u *)v3;
                *(uint64_u *)v8 = v3->f0x10_64;
                *(uint128_u *)v3 = v7;
                v3->f0x10_64 = v9;
                v10 = v3;
                v11 = (void *)(v2 + 24);
                for (;;) {
                    v12 = (void *)v10 + 24;
                    if ((uint64_t)v12 > v2) {
                        v13 = v11;
                    } else {
                        v14 = v3->f0xc_32;
                        v15 = v10->f0x24_32;
                        if (v15 == v14) {
                            v16 = v3->f0x8_32;
                            v17 = v10->f0x20_32;
                            if (v16 != v17) {
                                v18 = v16 - v17;
                            } else {
                                v18 = v3->f0x10_32 - v10->f0x28_32;
                            }
                        } else {
                            v18 = v15 - v14;
                        }
                        if (v18 < 1) {
                            v10 = v12;
                            continue;
                        }
                        v13 = v11;
                    }
                    for (;;) {
                        v11 = v13 - 24;
                        if ((uint64_t)v11 <= (uint64_t)v3) break;
                        v19 = v3->f0xc_32;
                        v20 = *(uint32_u *)(v13 - 12);
                        if (v20 == v19) {
                            v21 = v3->f0x8_32;
                            v22 = *(uint32_u *)(v13 - 16);
                            if (v21 != v22) {
                                v23 = v21 - v22;
                            } else {
                                v23 = v3->f0x10_32 - *(uint32_u *)(v13 - 8);
                            }
                        } else {
                            v23 = v20 - v19;
                        }
                        if (v23 > -1) {
                            v13 = v11;
                        } else {
                            break;
                        }
                    }
                    v24 = *(uint128_u *)v11;
                    if ((uint64_t)v12 > (uint64_t)v11) break;
                    v25 = *(uint128_u *)v12;
                    v26 = v10->f0x28_64;
                    *(uint128_u *)v12 = v24;
                    v27 = v13 - 8;
                    v10->f0x28_64 = *(uint64_u *)v27;
                    *(uint128_u *)v11 = v25;
                    *(uint64_u *)v27 = v26;
                    v10 = v12;
                }
                v28 = *(uint128_u *)v3;
                v29 = v3->f0x10_64;
                *(uint128_u *)v3 = v24;
                v30 = v13 - 8;
                v3->f0x10_64 = *(uint64_u *)v30;
                v31 = (int64_t)((uint64_t)v11 - (uint64_t)v3 - 24) / 24;
                *(uint128_u *)v11 = v28;
                *(uint64_u *)v30 = v29;
                if (v31 < (int64_t)(v2 - (uint64_t)v12) / 24) {
                    if (v2 > (uint64_t)v12) {
                        *(ptr_u *)v1 = v12;
                        *(uint64_u *)(v1 + 8) = v2;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)v3 + 24 >= (uint64_t)v11) goto continue_b39;
                    v2 = (uint64_t)v13 - 48;
                } else {
                    if ((uint64_t)v3 + 24 < (uint64_t)v11) {
                        *(ptr_u *)v1 = v3;
                        *(ptr_u *)(v1 + 8) = v13 - 48;
                        v1 = v1 + 16;
                    }
                    if (v2 <= (uint64_t)v12) goto continue_b39;
                    v3 = v12;
                }
                v32 = (int64_t)mulhi_s64(v2 - (uint64_t)v3, 0x2aaaaaaaaaaaaaab) >> 2;
                v5 = (v32 >> 63) + 1 + v32;
            } while ((int64_t)v5 > 8);
        }
        if (v2 <= (uint64_t)v3) goto continue_b39;
        v33 = (void *)v3 + 24;
        do {
            if ((uint64_t)v33 > v2) {
                v34 = v3;
                goto continue_b38;
            }
            v34 = v3;
            v35 = v33;
            do {
                v36 = v34->f0xc_32;
                v37 = v35->f0xc_32;
                if (v37 == v36) {
                    v38 = v34->f0x8_32;
                    v39 = v35->f0x8_32;
                    if (v38 != v39) {
                        v40 = v38 - v39;
                    } else {
                        v40 = v34->f0x10_32 - v35->f0x10_32;
                    }
                } else {
                    v40 = v37 - v36;
                }
                v34 = v40 < 1 ? v34 : v35;
                v35 = (void *)v35 + 24;
            } while ((uint64_t)v35 <= v2);
        continue_b38:
            v41 = *(uint128_u *)v34;
            v42 = (void *)(v2 - 24);
            v43 = v34->f0x10_64;
            *(uint128_u *)v34 = *(uint128_u *)v2;
            v44 = (void *)(v2 + 16);
            v34->f0x10_64 = *(uint64_u *)v44;
            *(uint128_u *)v2 = v41;
            *(uint64_u *)v44 = v43;
            v2 = (uint64_t)v42;
        } while (v2 > (uint64_t)v3);
    continue_b39:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_228);
    return;
}
