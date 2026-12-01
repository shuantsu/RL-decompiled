/* sub_140d9a4c0 @ 0x140d9a4c0
 * 1023 bytes, 58 blocks, 271 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9a526 (indirect)
 *   0x140d9a532 (indirect)
 *   0x140d9a560 memset (import)
 *   0x140d9a56d (indirect)
 *   0x140d9a597 sub_140da06f0
 *   0x140d9a5bb void AK::MemoryMgr::Free(int, void*)
 *   0x140d9a5d1 wcslen (import)
 *   0x140d9a5fc sub_140324c10
 *   0x140d9a61c memcpy (import)
 *   0x140d9a63c sub_140393820
 *   0x140d9a65a _wcsicmp (import)
 *   0x140d9a675 sub_140324820
 *   0x140d9a69e memset (import)
 *   0x140d9a6b2 memset (import)
 *   0x140d9a6ce sub_140da9b70
 *   0x140d9a6f3 (indirect)
 *   0x140d9a71d sub_140da06f0
 *   0x140d9a741 void AK::MemoryMgr::Free(int, void*)
 *   0x140d9a75b wcslen (import)
 *   0x140d9a789 sub_140324c10
 *   0x140d9a7a8 memcpy (import)
 *   0x140d9a7b8 sub_140324820
 *   0x140d9a823 sub_140324c10
 *   0x140d9a84e memcpy (import)
 *   0x140d9a85d (indirect)
 *   0x140d9a873 sub_140324820
 *   0x140d9a89f __security_check_cookie
 * structure: 26 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e32548 u"wem"
 *   0x141e32550 u"%u.ewem"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423c1778 g_1423c1778 read 4
 * interface:
 *   signature: void sub_140d9a4c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9a4c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9a4c0_0) == 44, "");

struct s_140d9a4c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64; /* pointer */
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_140d9a4c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9a4c0_32) == 48, "");

struct s_140d9a4c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9a4c0_33) == 48, "");

struct s_140d9a4c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9a4c0_34) == 12, "");

// 0x140d9a4c0 sub_140d9a4c0 (1023 bytes)
// likely: that there is no result (heuristic)
void sub_140d9a4c0(struct s_140d9a4c0_0 *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint64_t v2, v9, v11, v12, v13, v14, v19, v20, v21, v23, v24, v26, v27, v28;
    struct s_140d9a4c0_32 *v3;
    struct s_140d9a4c0_33 *v4, *v6, *v16, *v18, *v22;
    uint32_t v5, v7, v15, v17;
    int32_t v8, v25;
    struct s_140d9a4c0_34 *v10;
    uint64_t local_4a8;
    uint8_t local_4a0[8];
    uint64_t local_498;
    uint8_t local_490[8];
    uint64_t local_488;
    uint64_t local_480;
    uint64_t local_478;
    uint64_t local_470;
    uint16_t local_468;
    uint8_t local_258[528];

    if (a2 == 0) {
        return;
    }
    local_488 = (uint64_t)a3;
    v1 = (void *)a1 - 8;
    v2 = a2;
    local_480 = v2;
    do {
        v3 = *(ptr_u *)a3;
        if (v3->f0x14_32 == 0) {
            if (v3->f0x8_32 != -1 && *(uint32_u *)&g_1423c1778 != 0) {
                *(uint32_u *)v3->f0xc_64 = 1;
            }
            memset(&local_468, 0, 522) /* likely */;
            v4 = (struct s_140d9a4c0_33 *)VCALL(v1, 2)(v1, 0) /* likely */;
            v3->f0x28_64 = (uint64_t)v4;
            if (v4 != NULL) {
                v5 = (uint32_t)sub_140da06f0(v1, v3, 1, v4, &local_468);
                v6 = (struct s_140d9a4c0_33 *)v3->f0x28_64;
                if (v5 != 1) {
                    if (v6 != NULL) {
                        AK__MemoryMgr__Free(7) /* likely */;
                    }
                    v3->f0x28_64 = 0;
                    v7 = v5;
                } else {
                    v6->f0x18_32 = a1->f0x28_32;
                    v7 = v5;
                }
            } else {
                v7 = 52;
            }
            if (local_468 == 0) {
                v8 = 0;
            } else {
                v8 = (uint32_t)(wcslen(&local_468) /* likely */ + 1);
            }
            local_4a8 = 0;
            *(uint32_u *)local_4a0 = v8;
            *(uint32_u *)&local_4a0[4] = v8;
            if (v8 < 1) {
                v9 = 0;
            } else {
                v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
                local_4a8 = v9;
                v8 = *(uint32_u *)local_4a0;
            }
            if (v8 != 0) {
                memcpy(v9, &local_468, (int64_t)v8 << 1) /* likely */;
                v8 = *(uint32_u *)local_4a0;
            }
            if (v7 == 66) {
                v10 = (struct s_140d9a4c0_34 *)sub_140393820(&local_4a8, &local_478, 0);
                if (v10->f0x8_32 == 0) {
                    v11 = (uint64_t)&g_141a682c0;
                } else {
                    v11 = v10->f0x0_64;
                }
                v12 = _wcsicmp(v11, u"wem") /* likely */;
                local_470 = 0;
                v13 = local_478;
                if (v13 != 0) {
                    sub_140324820(v13) /* likely */;
                    local_478 = 0;
                }
                if ((uint32_t)v12 != 0 || v3->f0x8_32 == -1) goto L_b53;
                memset(&local_468, 0, 522) /* likely */;
                memset(local_258, 0, 522) /* likely */;
                sub_140da9b70(local_258, 260, u"%u.ewem", v3->f0x8_32) /* likely */;
                v14 = v3->f0x0_64;
                v15 = v3->f0x8_32;
                v3->f0x0_64 = (uint64_t)local_258;
                v3->f0x8_32 = 0xffffffff;
                v16 = (struct s_140d9a4c0_33 *)VCALL(v1, 2)(v1, 0) /* likely */;
                v3->f0x28_64 = (uint64_t)v16;
                if (v16 != NULL) {
                    v17 = (uint32_t)sub_140da06f0(v1, v3, 1, v16, &local_468);
                    v18 = (struct s_140d9a4c0_33 *)v3->f0x28_64;
                    if (v17 != 1) {
                        if (v18 != NULL) {
                            AK__MemoryMgr__Free(7) /* likely */;
                        }
                        v3->f0x28_64 = 0;
                        v7 = v17;
                    } else {
                        v18->f0x18_32 = a1->f0x28_32;
                        v7 = v17;
                    }
                } else {
                    v7 = 52;
                }
                if (local_468 == 0) {
                    v19 = 0;
                } else {
                    v19 = (uint32_t)(wcslen(&local_468) /* likely */ + 1);
                }
                local_498 = 0;
                *(uint32_u *)local_490 = v19;
                *(uint32_u *)&local_490[4] = v19;
                if ((int32_t)v19 < 1) {
                    v20 = 0;
                } else {
                    v20 = sub_140324c10(0, (uint32_t)(v19 << 1), 8) /* likely */;
                    local_498 = v20;
                }
                if ((uint32_t)v19 != 0) {
                    memcpy(v20, &local_468, (int64_t)(int32_t)v19 << 1) /* likely */;
                }
                v21 = local_4a8;
                if (v21 != 0) {
                    sub_140324820(v21) /* likely */;
                }
                local_4a8 = v20;
                local_498 = 0;
                *(uint32_u *)local_4a0 = v19;
                *(uint32_u *)&local_4a0[4] = v19;
                *(uint64_u *)local_490 = 0;
                v3->f0x0_64 = v14;
                v3->f0x8_32 = v15;
                v8 = *(uint32_u *)local_4a0;
                a3 = (void *)local_488;
                v2 = local_480;
            }
            if (v7 == 1) {
                v22 = (struct s_140d9a4c0_33 *)v3->f0x28_64;
                if ((void *)&v22->f0x20_64 != &local_4a8) {
                    v22->f0x2c_32 = v8;
                    v22->f0x28_32 = v8;
                    v23 = v22->f0x20_64;
                    if (v23 != 0 || v8 >= 1) {
                        v24 = sub_140324c10(v23, (uint32_t)(v8 << 1), 8) /* likely */;
                        v22->f0x20_64 = v24;
                    } else {
                        v24 = 0;
                    }
                    v25 = v22->f0x28_32;
                    if (v25 != 0) {
                        memcpy(v24, *(uint32_u *)local_4a0 != 0 ? local_4a8 : (uint64_t)&g_141a682c0, (int64_t)v25 << 1) /* likely */;
                    }
                }
            }
        L_b53:
            ((fn_t)v3->f0x18_64)(v3, v7) /* likely */;
            *(uint64_u *)local_4a0 = 0;
            v26 = local_4a8;
            if (v26 == 0) {
                v27 = v2;
            } else {
                sub_140324820(v26) /* likely */;
                local_4a8 = 0;
                v27 = v2;
            }
        } else {
            v28 = VCALL(v1, 3)(v1, v3, (void *)v3 + 40) /* likely */;
            ((fn_t)v3->f0x18_64)(v3, (uint32_t)v28) /* likely */;
            v27 = v2;
        }
        a3 = a3 + 8;
        local_488 = (uint64_t)a3;
        v2 = v27 - 1;
        local_480 = v2;
    } while (v27 != 1);
    return;
}
