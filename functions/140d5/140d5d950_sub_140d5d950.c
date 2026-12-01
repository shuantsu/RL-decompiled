/* sub_140d5d950 @ 0x140d5d950
 * 1182 bytes, 60 blocks, 311 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f3790, unwind sub_1419f37a0, unwind sub_1419f37c0, unwind sub_1419f37e0
 * calls:
 *   0x140d5d9b6 memset (import)
 *   0x140d5da1a memset (import)
 *   0x140d5da27 sub_140d16f70
 *   0x140d5da33 sub_140d16f70
 *   0x140d5da40 sub_140d16f70
 *   0x140d5da4b sub_1409c8230
 *   0x140d5dab6 wcscmp (import)
 *   0x140d5dac4 wcscmp (import)
 *   0x140d5db36 wcscmp (import)
 *   0x140d5db44 wcscmp (import)
 *   0x140d5db6a memset (import)
 *   0x140d5db77 sub_140d16f70
 *   0x140d5db83 sub_140d16f70
 *   0x140d5db90 sub_140d16f70
 *   0x140d5db9b sub_1409c8230
 *   0x140d5dbb2 memset (import)
 *   0x140d5dbbf sub_140d16f70
 *   0x140d5dbcb sub_140d16f70
 *   0x140d5dbd8 sub_140d16f70
 *   0x140d5dbe3 sub_1409c8230
 *   0x140d5dd1a wcscmp (import)
 *   0x140d5dd2a wcscmp (import)
 *   0x140d5dd6f memset (import)
 *   0x140d5dd7c sub_140d16f70
 *   0x140d5dd88 sub_140d16f70
 *   0x140d5dd95 sub_140d16f70
 *   0x140d5dda0 sub_1409c8230
 *   0x140d5ddce __security_check_cookie
 * structure: 30 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 * interface:
 *   signature: void sub_140d5d950(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d5d950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[184];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[80];
    uint64_t f0x160_64;
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[184];
    uint32_t f0x224_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5d950_32) == 552, "");

struct s_140d16f70_0; /* likely: accessed elsewhere (types.h) */

// 0x140d5d950 sub_140d5d950 (1182 bytes)
// likely: that there is no result (heuristic)
void sub_140d5d950(uint64_t a1, int32_t a2)
{
    uint64_t v1, v4, v5, v15, v18, v23, v26, v27, v38;
    struct s_140d5d950_32 *v2, *v7, *v9, *v28, *v29, *v30;
    struct s_140d16f70_0 *v3, *v39;
    void *v6;
    struct s_140d16f70_0 *v8, *v10;
    uint32_t v11, v12, v13, v14, v16, v17, v19, v20, v21, v22, v24, v25, v31, v32, v33, v34, v36, v37;
    int32_t v35;
    uint8_t local_368[288];
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_238[496];

    if (a2 < 2) {
        return;
    }
    local_248 = a1;
    local_240 = (int64_t)a2 * 280 + (a1 - 280);
    memset(local_238, 0, 496) /* likely */;
    v1 = (uint64_t)&local_248;
    do {
        v2 = *(ptr_u *)v1;
        v3 = *(ptr_u *)(v1 + 8);
        v4 = (int64_t)mulhi_s64((uint64_t)v3 - (uint64_t)v2, 0xea0ea0ea0ea0ea1) >> 4;
        v5 = (v4 >> 63) + 1 + v4;
        if ((int64_t)v5 >= 9) {
            do {
                v6 = (void *)v2 + (v5 >> 1) * 280;
                memset(local_368, 0, 280) /* likely */;
                sub_140d16f70(local_368, v6);
                sub_140d16f70(v6, v2);
                sub_140d16f70(v2, local_368);
                sub_1409c8230(local_368);
                v7 = v2;
                v8 = (void *)v3 + 280;
                for (;;) {
                    v9 = (void *)v7 + 280;
                    if ((uint64_t)v9 > (uint64_t)v3) {
                        v10 = v8;
                    } else {
                        v11 = v7->f0x224_32;
                        v12 = v11 & 1;
                        v13 = v2->f0x10c_32;
                        v14 = v13 & 1;
                        if (v12 != v14) {
                            v15 = v14 - v12;
                        } else {
                            v16 = (v11 >> 2) & 1;
                            v17 = (v13 >> 2) & 1;
                            if (v16 != v17) {
                                v15 = v17 - v16;
                            } else {
                                if (v2->f0x50_32 == 0) {
                                    v18 = (uint64_t)&g_141a682c0;
                                } else {
                                    v18 = v2->f0x48_64;
                                }
                                if (v7->f0x168_32 == 0) {
                                    v15 = wcscmp(&g_141a682c0, v18, v14) /* likely */;
                                } else {
                                    v15 = wcscmp(v7->f0x160_64, v18, v14) /* likely */;
                                }
                            }
                        }
                        if ((int32_t)v15 < 1) {
                            v7 = v9;
                            continue;
                        }
                        v10 = v8;
                    }
                    for (;;) {
                        v8 = (void *)v10 - 280;
                        if ((uint64_t)v8 <= (uint64_t)v2) break;
                        v19 = *(uint32_u *)((void *)v10 - 12);
                        v20 = v19 & 1;
                        v21 = v2->f0x10c_32;
                        v22 = v21 & 1;
                        if (v20 != v22) {
                            v23 = v22 - v20;
                        } else {
                            v24 = (v19 >> 2) & 1;
                            v25 = (v21 >> 2) & 1;
                            if (v24 != v25) {
                                v23 = v25 - v24;
                            } else {
                                if (v2->f0x50_32 == 0) {
                                    v26 = (uint64_t)&g_141a682c0;
                                } else {
                                    v26 = v2->f0x48_64;
                                }
                                if (*(uint32_u *)((void *)v10 - 200) == 0) {
                                    v23 = wcscmp(&g_141a682c0, v26, v22) /* likely */;
                                } else {
                                    v23 = wcscmp(*(uint64_u *)((void *)v10 - 208), v26, v22) /* likely */;
                                }
                            }
                        }
                        if ((int32_t)v23 > -1) {
                            v10 = v8;
                        } else {
                            break;
                        }
                    }
                    if ((uint64_t)v9 > (uint64_t)v8) break;
                    memset(local_368, 0, 280) /* likely */;
                    sub_140d16f70(local_368, v9);
                    sub_140d16f70(v9, v8);
                    sub_140d16f70(v8, local_368);
                    sub_1409c8230(local_368);
                    v7 = v9;
                }
                memset(local_368, 0, 280) /* likely */;
                sub_140d16f70(local_368, v2);
                sub_140d16f70(v2, v8);
                sub_140d16f70(v8, local_368);
                sub_1409c8230(local_368);
                if ((int64_t)((uint64_t)v8 - (uint64_t)v2 - 280) / 280 < (int64_t)((uint64_t)v3 - (uint64_t)v9) / 280) {
                    if ((uint64_t)v3 > (uint64_t)v9) {
                        *(ptr_u *)v1 = v9;
                        *(ptr_u *)(v1 + 8) = v3;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)v2 + 280 >= (uint64_t)v8) goto continue_b57;
                    v3 = (void *)v10 - 560;
                } else {
                    if ((uint64_t)v2 + 280 < (uint64_t)v8) {
                        *(ptr_u *)v1 = v2;
                        *(ptr_u *)(v1 + 8) = (void *)v10 - 560;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)v3 <= (uint64_t)v9) goto continue_b57;
                    v2 = v9;
                }
                v27 = (int64_t)mulhi_s64((uint64_t)v3 - (uint64_t)v2, 0xea0ea0ea0ea0ea1) >> 4;
                v5 = (v27 >> 63) + 1 + v27;
            } while ((int64_t)v5 > 8);
        }
        if ((uint64_t)v3 <= (uint64_t)v2) goto continue_b57;
        v28 = (void *)v2 + 280;
        do {
            if ((uint64_t)v28 > (uint64_t)v3) {
                v29 = v2;
                goto continue_b56;
            }
            v30 = v28;
            v29 = v2;
            do {
                v31 = v30->f0x10c_32;
                v32 = v31 & 1;
                v33 = v29->f0x10c_32;
                v34 = v33 & 1;
                if (v32 != v34) {
                    v35 = v34 - v32;
                } else {
                    v36 = (v31 >> 2) & 1;
                    v37 = (v33 >> 2) & 1;
                    if (v36 != v37) {
                        v35 = v37 - v36;
                    } else {
                        if (v29->f0x50_32 == 0) {
                            v38 = (uint64_t)&g_141a682c0;
                        } else {
                            v38 = v29->f0x48_64;
                        }
                        if (v30->f0x50_32 == 0) {
                            v35 = (uint32_t)wcscmp(&g_141a682c0, v38, v34) /* likely */;
                        } else {
                            v35 = (uint32_t)wcscmp(v30->f0x48_64, v38, v34) /* likely */;
                        }
                    }
                }
                v29 = v35 < 1 ? v29 : v30;
                v30 = (void *)v30 + 280;
            } while ((uint64_t)v30 <= (uint64_t)v3);
        continue_b56:
            v39 = (void *)v3 - 280;
            memset(local_368, 0, 280) /* likely */;
            sub_140d16f70(local_368, v29);
            sub_140d16f70(v29, v3);
            sub_140d16f70(v3, local_368);
            sub_1409c8230(local_368);
            v3 = v39;
        } while ((uint64_t)v3 > (uint64_t)v2);
    continue_b57:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_248);
    return;
}
