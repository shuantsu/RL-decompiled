/* sub_1409c6650 @ 0x1409c6650
 * 1488 bytes, 64 blocks, 357 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c66ba memset (import)
 *   0x1409c675a sub_14170a07c
 *   0x1409c6766 sub_1409c8fa0
 *   0x1409c6772 sub_1409c8fa0
 *   0x1409c678a void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1409c67c8 sub_1403c4d50
 *   0x1409c67e8 sub_1403c4d50
 *   0x1409c6802 _wcsicmp (import)
 *   0x1409c681d sub_140324820
 *   0x1409c683a sub_140324820
 *   0x1409c6868 sub_1403c4d50
 *   0x1409c6888 sub_1403c4d50
 *   0x1409c68a2 _wcsicmp (import)
 *   0x1409c68bd sub_140324820
 *   0x1409c68da sub_140324820
 *   0x1409c691d sub_14170a07c
 *   0x1409c6929 sub_1409c8fa0
 *   0x1409c6935 sub_1409c8fa0
 *   0x1409c694d void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1409c696f sub_14170a07c
 *   0x1409c697b sub_1409c8fa0
 *   0x1409c6987 sub_1409c8fa0
 *   0x1409c699f void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1409c6ab7 sub_1403c4d50
 *   0x1409c6ad7 sub_1403c4d50
 *   0x1409c6af1 _wcsicmp (import)
 *   0x1409c6b09 sub_140324820
 *   0x1409c6b26 sub_140324820
 *   0x1409c6b85 sub_14170a07c
 *   0x1409c6b91 sub_1409c8fa0
 *   0x1409c6b9d sub_1409c8fa0
 *   0x1409c6bb5 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1409c6c00 __security_check_cookie
 * structure: 30 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_1409c6650(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c6650_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[224];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c6650_32) == 240, "");

struct s_1409c8fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_1409c6650_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c6650_33) == 12, "");

struct s_1409c6650_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c6650_34) == 12, "");

struct s_1409c6650_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c6650_35) == 12, "");

struct s_1409c6650_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c6650_36) == 12, "");

struct s_1409c6650_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c6650_37) == 12, "");

struct s_1409c6650_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c6650_38) == 12, "");

// 0x1409c6650 sub_1409c6650 (1488 bytes)
// likely: that there is no result (heuristic)
void sub_1409c6650(uint64_t a1, int32_t a2)
{
    uint64_t v1, v4, v5, v11, v13, v14, v15, v16, v18, v20, v21, v22, v23, v24, v28, v30, v31, v32, v33;
    struct s_1409c6650_32 *v2, *v7, *v25, *v26;
    struct s_1409c8fa0_0 *v3, *v34;
    void *v6;
    struct s_1403c4d90_0 *v8, *v9;
    struct s_1409c6650_33 *v10;
    struct s_1409c6650_34 *v12;
    struct s_1409c6650_35 *v17;
    struct s_1409c6650_36 *v19;
    struct s_1409c6650_37 *v27;
    struct s_1409c6650_38 *v29;
    uint64_t local_3a8;
    uint64_t local_3a0;
    uint64_t local_398;
    uint64_t local_390;
    uint64_t local_388;
    uint64_t local_380;
    uint64_t local_378;
    uint64_t local_370;
    uint64_t local_368;
    uint64_t local_360;
    uint64_t local_358;
    uint64_t local_350;
    uint64_t local_348;
    uint64_t local_338;
    uint8_t local_330[232];
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_238[496];

    if (a2 < 2) {
        return;
    }
    local_248 = a1;
    local_240 = (int64_t)a2 * 232 + (a1 - 232);
    memset(local_238, 0, 496) /* likely */;
    local_3a8 = (uint64_t)&local_248;
    v1 = (uint64_t)&local_248;
    do {
        v2 = *(ptr_u *)v1;
        v3 = *(ptr_u *)(v1 + 8);
        v4 = (int64_t)mulhi_s64((uint64_t)v3 - (uint64_t)v2, 0x469ee58469ee5847) >> 6;
        v5 = (v4 >> 63) + 1 + v4;
        if ((int64_t)v5 >= 9) {
            for (;;) {
                v6 = (void *)v2 + (v5 >> 1) * 232;
                local_338 = *(uint64_u *)v6;
                sub_14170a07c(local_330, v6 + 8, 32, 7, sub_1409c75c0, sub_1403ed7b0) /* likely */;
                sub_1409c8fa0(v6, v2);
                sub_1409c8fa0(v2, &local_338);
                eh_vector_destructor_iterator(local_330, 32, 7, sub_1403ed7b0);
                v7 = v2;
                v8 = (void *)v3 + 232;
                for (;;) {
                    if ((uint64_t)&v7->f0xe8_64 > (uint64_t)v3) {
                        v9 = v8;
                    } else {
                        v10 = (struct s_1409c6650_33 *)sub_1403c4d50(v2, &local_390);
                        if (v10->f0x8_32 == 0) {
                            v11 = (uint64_t)&g_141a682c0;
                        } else {
                            v11 = v10->f0x0_64;
                        }
                        v12 = (struct s_1409c6650_34 *)sub_1403c4d50((void *)v7 + 232, &local_3a0);
                        if (v12->f0x8_32 == 0) {
                            v13 = (uint64_t)&g_141a682c0;
                        } else {
                            v13 = v12->f0x0_64;
                        }
                        v14 = _wcsicmp(v13, v11) /* likely */;
                        local_398 = 0;
                        v15 = local_3a0;
                        if (v15 != 0) {
                            sub_140324820(v15) /* likely */;
                            local_3a0 = 0;
                        }
                        local_388 = 0;
                        v16 = local_390;
                        if (v16 != 0) {
                            sub_140324820(v16) /* likely */;
                            local_390 = 0;
                        }
                        if ((int32_t)v14 < 1) {
                            v7 = (void *)v7 + 232;
                            continue;
                        }
                        v9 = v8;
                    }
                    for (;;) {
                        v8 = (void *)v9 - 232;
                        if ((uint64_t)v8 <= (uint64_t)v2) break;
                        v17 = (struct s_1409c6650_35 *)sub_1403c4d50(v2, &local_370);
                        if (v17->f0x8_32 == 0) {
                            v18 = (uint64_t)&g_141a682c0;
                        } else {
                            v18 = v17->f0x0_64;
                        }
                        v19 = (struct s_1409c6650_36 *)sub_1403c4d50(v8, &local_380);
                        if (v19->f0x8_32 == 0) {
                            v20 = (uint64_t)&g_141a682c0;
                        } else {
                            v20 = v19->f0x0_64;
                        }
                        v21 = _wcsicmp(v20, v18) /* likely */;
                        local_378 = 0;
                        v22 = local_380;
                        if (v22 != 0) {
                            sub_140324820(v22) /* likely */;
                            local_380 = 0;
                        }
                        local_368 = 0;
                        v23 = local_370;
                        if (v23 != 0) {
                            sub_140324820(v23) /* likely */;
                            local_370 = 0;
                        }
                        if ((int32_t)v21 > -1) {
                            v9 = v8;
                        } else {
                            break;
                        }
                    }
                    if ((uint64_t)&v7->f0xe8_64 > (uint64_t)v8) break;
                    local_338 = v7->f0xe8_64;
                    sub_14170a07c(local_330, (void *)v7 + 240, 32, 7, sub_1409c75c0, sub_1403ed7b0) /* likely */;
                    sub_1409c8fa0((void *)v7 + 232, v8);
                    sub_1409c8fa0(v8, &local_338);
                    eh_vector_destructor_iterator(local_330, 32, 7, sub_1403ed7b0);
                    v7 = (void *)v7 + 232;
                }
                local_338 = v2->f0x0_64;
                sub_14170a07c(local_330, (void *)v2 + 8, 32, 7, sub_1409c75c0, sub_1403ed7b0) /* likely */;
                sub_1409c8fa0(v2, v8);
                sub_1409c8fa0(v8, &local_338);
                eh_vector_destructor_iterator(local_330, 32, 7, sub_1403ed7b0);
                v1 = local_3a8;
                if ((int64_t)((uint64_t)v8 - (uint64_t)v2 - 232) / 232 < (int64_t)((uint64_t)v3 - (uint64_t)&v7->f0xe8_64) / 232) {
                    if ((uint64_t)v3 > (uint64_t)&v7->f0xe8_64) {
                        *(ptr_u *)v1 = (void *)v7 + 232;
                        *(ptr_u *)(v1 + 8) = v3;
                        v1 = v1 + 16;
                        local_3a8 = v1;
                    }
                    if ((uint64_t)&v2->f0xe8_64 >= (uint64_t)v8) goto continue_b61;
                    v3 = (void *)v9 - 464;
                } else {
                    if ((uint64_t)&v2->f0xe8_64 < (uint64_t)v8) {
                        *(ptr_u *)v1 = v2;
                        *(ptr_u *)(v1 + 8) = (void *)v9 - 464;
                        v1 = v1 + 16;
                        local_3a8 = v1;
                    }
                    if ((uint64_t)v3 <= (uint64_t)&v7->f0xe8_64) goto continue_b61;
                    v2 = (void *)v7 + 232;
                }
                v24 = (int64_t)mulhi_s64((uint64_t)v3 - (uint64_t)v2, 0x469ee58469ee5847) >> 6;
                v5 = (v24 >> 63) + 1 + v24;
                if ((int64_t)v5 <= 8) break;
            }
        }
        if ((uint64_t)v3 <= (uint64_t)v2) goto continue_b61;
        do {
            if ((uint64_t)&v2->f0xe8_64 > (uint64_t)v3) {
                v25 = v2;
                goto continue_b59;
            }
            v25 = v2;
            v26 = (void *)v2 + 232;
            for (;;) {
                v27 = (struct s_1409c6650_37 *)sub_1403c4d50(v25, &local_350);
                if (v27->f0x8_32 == 0) {
                    v28 = (uint64_t)&g_141a682c0;
                } else {
                    v28 = v27->f0x0_64;
                }
                v29 = (struct s_1409c6650_38 *)sub_1403c4d50(v26, &local_360);
                if (v29->f0x8_32 == 0) {
                    v30 = (uint64_t)&g_141a682c0;
                } else {
                    v30 = v29->f0x0_64;
                }
                v31 = _wcsicmp(v30, v28) /* likely */;
                local_358 = 0;
                v32 = local_360;
                if (v32 != 0) {
                    sub_140324820(v32) /* likely */;
                    local_360 = 0;
                }
                local_348 = 0;
                v33 = local_350;
                if (v33 != 0) {
                    sub_140324820(v33) /* likely */;
                    local_350 = 0;
                }
                v25 = (int32_t)v31 < 1 ? v25 : v26;
                if ((uint64_t)&v26->f0xe8_64 <= (uint64_t)v3) {
                    v26 = (void *)v26 + 232;
                } else {
                    break;
                }
            }
        continue_b59:
            v34 = (void *)v3 - 232;
            local_338 = v25->f0x0_64;
            sub_14170a07c(local_330, (void *)v25 + 8, 32, 7, sub_1409c75c0, sub_1403ed7b0) /* likely */;
            sub_1409c8fa0(v25, v3);
            sub_1409c8fa0(v3, &local_338);
            eh_vector_destructor_iterator(local_330, 32, 7, sub_1403ed7b0);
            v3 = v34;
        } while ((uint64_t)v3 > (uint64_t)v2);
        v1 = local_3a8;
    continue_b61:
        v1 = v1 - 16;
        local_3a8 = v1;
    } while (v1 >= (uint64_t)&local_248);
    return;
}
