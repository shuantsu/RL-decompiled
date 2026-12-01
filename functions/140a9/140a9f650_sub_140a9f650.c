/* sub_140a9f650 @ 0x140a9f650
 * 1012 bytes, 56 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9f6af memset (import)
 *   0x140a9fa37 __security_check_cookie
 * structure: 28 ifs, 0 switches, 7 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140a9f650(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a9f650_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[12];
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[12];
            union { uint32_t f0x38_32; float f0x38_f32; };
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[12];
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint8_t _pad_0x54[4];
            uint32_t f0x58_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[16];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9f650_32) == 92, "");

// 0x140a9f650 sub_140a9f650 (1012 bytes)
// likely: that there is no result (heuristic)
void sub_140a9f650(uint64_t a1, int32_t a2)
{
    uint64_t v1, v2, v4, v5, v9, v22, v25, v28, v52;
    struct s_140a9f650_32 *v3, *v10, *v12, *v29, *v30, *v31, *v35, *v39, *v43;
    void *v6, *v8, *v11, *v13, *v23, *v26, *v51, *v53;
    uint128_t v7, v20, v21, v24, v50;
    int32_t v14, v15, v16, v17, v18, v19, v32, v33, v34, v36, v37, v38, v40, v41, v42, v44, v45, v46,
        v47, v48, v49;
    int64_t v27;
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218[496];

    if (a2 < 2) {
        return;
    }
    local_228 = a1;
    local_220 = a1 + (((int64_t)a2 * 3 - 3) << 3);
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
                        v14 = v3->f0x10_32;
                        v15 = v10->f0x28_32;
                        if (v15 != v14) {
                            v16 = v15 > v14 ? (uint32_t)1 : 0xffffffff;
                        } else {
                            v16 = v3->f0x8_f32 >= v10->f0x20_f32 ? (uint32_t)1 : 0xffffffff;
                        }
                        if (v16 < 1) {
                            v10 = v12;
                            continue;
                        }
                        v13 = v11;
                    }
                    for (;;) {
                        v11 = v13 - 24;
                        if ((uint64_t)v11 <= (uint64_t)v3) break;
                        v17 = v3->f0x10_32;
                        v18 = *(uint32_u *)(v13 - 8);
                        if (v18 != v17) {
                            v19 = v18 > v17 ? (uint32_t)1 : 0xffffffff;
                        } else {
                            v19 = v3->f0x8_f32 >= *(float_u *)(v13 - 16) ? (uint32_t)1 : 0xffffffff;
                        }
                        if (v19 > -1) {
                            v13 = v11;
                        } else {
                            break;
                        }
                    }
                    v20 = *(uint128_u *)v11;
                    if ((uint64_t)v12 > (uint64_t)v11) break;
                    v21 = *(uint128_u *)v12;
                    v22 = v10->f0x28_64;
                    *(uint128_u *)v12 = v20;
                    v23 = v13 - 8;
                    v10->f0x28_64 = *(uint64_u *)v23;
                    *(uint128_u *)v11 = v21;
                    *(uint64_u *)v23 = v22;
                    v10 = v12;
                }
                v24 = *(uint128_u *)v3;
                v25 = v3->f0x10_64;
                *(uint128_u *)v3 = v20;
                v26 = v13 - 8;
                v3->f0x10_64 = *(uint64_u *)v26;
                v27 = (int64_t)((uint64_t)v11 - (uint64_t)v3 - 24) / 24;
                *(uint128_u *)v11 = v24;
                *(uint64_u *)v26 = v25;
                if (v27 < (int64_t)(v2 - (uint64_t)v12) / 24) {
                    if (v2 > (uint64_t)v12) {
                        *(ptr_u *)v1 = v12;
                        *(uint64_u *)(v1 + 8) = v2;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)v3 + 24 >= (uint64_t)v11) goto continue_b52;
                    v2 = (uint64_t)v13 - 48;
                } else {
                    if ((uint64_t)v3 + 24 < (uint64_t)v11) {
                        *(ptr_u *)v1 = v3;
                        *(ptr_u *)(v1 + 8) = v13 - 48;
                        v1 = v1 + 16;
                    }
                    if (v2 <= (uint64_t)v12) goto continue_b52;
                    v3 = v12;
                }
                v28 = (int64_t)mulhi_s64(v2 - (uint64_t)v3, 0x2aaaaaaaaaaaaaab) >> 2;
                v5 = (v28 >> 63) + 1 + v28;
            } while ((int64_t)v5 > 8);
        }
        if (v2 <= (uint64_t)v3) goto continue_b52;
        v29 = (void *)v3 + 24;
        do {
            if ((uint64_t)v29 > v2) {
                v30 = v3;
                goto continue_b51;
            }
            if (v2 - (uint64_t)v29 + 24 < 96) {
                v31 = v29;
                v30 = v3;
            } else {
                v30 = v3;
                v31 = v29;
                do {
                    v32 = v30->f0x10_32;
                    v33 = v31->f0x10_32;
                    if (v33 != v32) {
                        v34 = v33 > v32 ? (uint32_t)1 : 0xffffffff;
                    } else {
                        v34 = v30->f0x8_f32 >= v31->f0x8_f32 ? (uint32_t)1 : 0xffffffff;
                    }
                    v35 = v34 < 1 ? v30 : v31;
                    v36 = v35->f0x10_32;
                    v37 = v31->f0x28_32;
                    if (v37 != v36) {
                        v38 = v37 > v36 ? (uint32_t)1 : 0xffffffff;
                    } else {
                        v38 = v35->f0x8_f32 >= v31->f0x20_f32 ? (uint32_t)1 : 0xffffffff;
                    }
                    v39 = (struct s_140a9f650_32 *)(v38 < 1 ? (uint64_t)v35 : (uint64_t)v31 + 24);
                    v40 = v39->f0x10_32;
                    v41 = v31->f0x40_32;
                    if (v41 != v40) {
                        v42 = v41 > v40 ? (uint32_t)1 : 0xffffffff;
                    } else {
                        v42 = v39->f0x8_f32 >= v31->f0x38_f32 ? (uint32_t)1 : 0xffffffff;
                    }
                    v43 = (struct s_140a9f650_32 *)(v42 < 1 ? (uint64_t)v39 : (uint64_t)v31 + 48);
                    v44 = v43->f0x10_32;
                    v45 = v31->f0x58_32;
                    if (v45 != v44) {
                        v46 = v45 > v44 ? (uint32_t)1 : 0xffffffff;
                    } else {
                        v46 = v43->f0x8_f32 >= v31->f0x50_f32 ? (uint32_t)1 : 0xffffffff;
                    }
                    v30 = (struct s_140a9f650_32 *)(v46 < 1 ? (uint64_t)v43 : (uint64_t)v31 + 72);
                    v31 = (void *)v31 + 96;
                } while ((uint64_t)v31 <= v2 - 72);
            }
            if ((uint64_t)v31 > v2) goto continue_b51;
            do {
                v47 = v30->f0x10_32;
                v48 = v31->f0x10_32;
                if (v48 != v47) {
                    v49 = v48 > v47 ? (uint32_t)1 : 0xffffffff;
                } else {
                    v49 = v30->f0x8_f32 >= v31->f0x8_f32 ? (uint32_t)1 : 0xffffffff;
                }
                v30 = v49 < 1 ? v30 : v31;
                v31 = (void *)v31 + 24;
            } while ((uint64_t)v31 <= v2);
        continue_b51:
            v50 = *(uint128_u *)v30;
            v51 = (void *)(v2 - 24);
            v52 = v30->f0x10_64;
            *(uint128_u *)v30 = *(uint128_u *)v2;
            v53 = (void *)(v2 + 16);
            v30->f0x10_64 = *(uint64_u *)v53;
            *(uint128_u *)v2 = v50;
            *(uint64_u *)v53 = v52;
            v2 = (uint64_t)v51;
        } while (v2 > (uint64_t)v3);
    continue_b52:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_228);
    return;
}
