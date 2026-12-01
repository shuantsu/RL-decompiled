/* sub_140d783b0 @ 0x140d783b0
 * 1151 bytes, 58 blocks, 297 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d78401 EOS_RTCAudio_GetOutputDevicesCount (import)
 *   0x140d7843a EOS_RTCAudio_CopyOutputDeviceInformationByIndex (import)
 *   0x140d78468 sub_1402d7bd0
 *   0x140d7848f sub_140324c10
 *   0x140d784d9 strlen (import)
 *   0x140d78506 sub_140324c10
 *   0x140d78523 lstrlenA (import)
 *   0x140d78559 sub_14038f5c0
 *   0x140d78575 MultiByteToWideChar (import)
 *   0x140d785a2 memcpy (import)
 *   0x140d785c7 sub_14038f780
 *   0x140d785fd sub_140324c10
 *   0x140d78623 memcpy (import)
 *   0x140d7863a sub_140324820
 *   0x140d7865a strlen (import)
 *   0x140d78687 sub_140324c10
 *   0x140d786a4 lstrlenA (import)
 *   0x140d786dd sub_14038f5c0
 *   0x140d786f9 MultiByteToWideChar (import)
 *   0x140d78726 memcpy (import)
 *   0x140d7874e sub_14038f780
 *   0x140d78781 sub_140324c10
 *   0x140d787a9 memcpy (import)
 *   0x140d787c0 sub_140324820
 *   0x140d787e0 EOS_RTCAudio_OutputDeviceInformation_Release (import)
 *   0x140d78809 __security_check_cookie
 * structure: 28 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140d783b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d783b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d783b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[40];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d783b0_0) == 168, "");

struct s_140d783b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d783b0_32) == 24, "");

struct s_140d783b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d783b0_33) == 16, "");

struct s_140d783b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d783b0_34) == 8, "");

// 0x140d783b0 sub_140d783b0 (1151 bytes)
// likely: the result (heuristic)
int32_t sub_140d783b0(struct s_140d783b0_0 *a1)
{
    int32_t v1, v2, v3, v4, v5, v24, v37, v39;
    uint64_t v6, v7, v8, v9, v10, v13, v15, v16, v22, v23, v27, v29, v30, v35, v36;
    void *v11, *v19, *v20, *v21, *v25, *v33, *v34, *v38;
    bool v12, v14, v26, v28;
    uint32_t v17, v18, v31, v32;
    uint32_t local_2a8;
    uint64_t local_2a0;
    uint32_t local_298;
    uint32_t local_294;
    uint64_t local_290;
    uint8_t local_288[8];
    uint64_t local_280;
    uint8_t local_278[8];
    uint32_t local_270;
    uint32_t local_26c;
    uint64_t local_268;
    uint8_t local_258[256];
    uint64_t local_158;
    uint8_t local_148[256];
    uint64_t local_48;

    local_268 = (uint64_t)a1;
    local_298 = 1;
    v1 = (uint32_t)EOS_RTCAudio_GetOutputDevicesCount(a1->f0x68_64, &local_298) /* likely */;
    local_294 = v1;
    local_2a8 = 0;
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    do {
        local_270 = 1;
        local_26c = v2;
        if ((uint32_t)EOS_RTCAudio_CopyOutputDeviceInformationByIndex(a1->f0x68_64, &local_270, &local_2a0) /* likely */ != 0) goto continue_b56;
        v3 = a1->f0xa0_32;
        v4 = v3 + 1;
        a1->f0xa0_32 = v4;
        v5 = a1->f0xa4_32;
        if (v4 > v5) {
            v6 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 40);
            a1->f0xa4_32 = v6;
            v7 = a1->f0x98_64;
            if (v7 != 0 || (int32_t)v6 >= 1) {
                a1->f0x98_64 = sub_140324c10(v7, (uint32_t)(v6 * 5) << 3, 8) /* likely */;
            }
        }
        v8 = (int64_t)v3 * 40;
        v9 = a1->f0x98_64 + v8;
        *(uint128_u *)v9 = 0;
        *(uint128_u *)(v9 + 16) = 0;
        *(uint64_u *)(v9 + 32) = 0;
        v10 = a1->f0x98_64 + v8;
        v11 = *(ptr_u *)(local_2a0 + 16);
        v12 = v11 == NULL;
        if (v12 || *(uint8_t *)v11 == 0) {
            v13 = 0;
        } else {
            v13 = strlen(v11, 0) /* likely */ + 1;
        }
        local_290 = 0;
        *(uint32_u *)local_288 = v13;
        *(uint32_u *)&local_288[4] = v13;
        v14 = (int32_t)v13 < 1;
        if (v14) {
            v15 = 0;
        } else {
            v15 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
            local_290 = v15;
        }
        if ((uint32_t)v13 != 0) {
            if (v12) {
                local_158 = 0;
                v16 = 0;
            } else {
                v17 = (uint32_t)lstrlenA(v11) /* likely */;
                v18 = v17 + 1;
                if (v18 < 129) {
                    v16 = (uint64_t)local_258;
                } else {
                    v16 = sub_14038f5c0(mulhi_u64((uint64_t)v18 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v18 << 2) /* likely */;
                }
                MultiByteToWideChar(0, 0, v11, v17, v16, v18) /* likely */;
                *(uint16_u *)(v16 + ((uint64_t)v17 << 1)) = 0;
                local_158 = v16;
            }
            memcpy(v15, v16, (int64_t)(int32_t)v13 << 1) /* likely */;
            v19 = (void *)local_158;
            if (v19 != NULL) {
                *(uint16_u *)v19 = 0;
                if (local_158 != (uint64_t)local_258) {
                    sub_14038f780();
                }
            }
        }
        v20 = (void *)(v10 + 16);
        if ((void *)v20 != &local_290) {
            *(uint32_u *)(v10 + 28) = v13;
            v21 = (void *)(v10 + 24);
            *(uint32_u *)v21 = v13;
            v22 = *(uint64_u *)v20;
            if (v22 != 0 || !v14) {
                v23 = sub_140324c10(v22, (uint32_t)(v13 << 1), 8) /* likely */;
                *(uint64_u *)v20 = v23;
            } else {
                v23 = 0;
            }
            v24 = *(uint32_u *)v21;
            if (v24 != 0) {
                memcpy(v23, (uint32_t)v13 != 0 ? v15 : (uint64_t)&g_141a682c0, (int64_t)v24 << 1) /* likely */;
            }
        }
        *(uint64_u *)local_288 = 0;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
            local_290 = 0;
        }
        v25 = *(ptr_u *)(local_2a0 + 8);
        v26 = v25 == NULL;
        if (v26 || *(uint8_t *)v25 == 0) {
            v27 = 0;
        } else {
            v27 = strlen(v25) /* likely */ + 1;
        }
        local_280 = 0;
        *(uint32_u *)local_278 = v27;
        *(uint32_u *)&local_278[4] = v27;
        v28 = (int32_t)v27 < 1;
        if (v28) {
            v29 = 0;
        } else {
            v29 = sub_140324c10(0, (uint32_t)(v27 << 1), 8) /* likely */;
            local_280 = v29;
        }
        if ((uint32_t)v27 != 0) {
            if (v26) {
                local_48 = 0;
                v30 = 0;
            } else {
                v31 = (uint32_t)lstrlenA(v25) /* likely */;
                v32 = v31 + 1;
                if (v32 < 129) {
                    v30 = (uint64_t)local_148;
                } else {
                    v30 = sub_14038f5c0(mulhi_u64((uint64_t)v32 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v32 << 2) /* likely */;
                }
                MultiByteToWideChar(0, 0, v25, v31, v30, v32) /* likely */;
                *(uint16_u *)(v30 + ((uint64_t)v31 << 1)) = 0;
                local_48 = v30;
            }
            memcpy(v29, v30, (int64_t)(int32_t)v27 << 1) /* likely */;
            v33 = (void *)local_48;
            if (v33 != NULL) {
                *(uint16_u *)v33 = 0;
                if (local_48 != (uint64_t)local_148) {
                    sub_14038f780();
                }
            }
        }
        if (v10 != (uint64_t)&local_280) {
            *(uint32_u *)(v10 + 12) = v27;
            v34 = (void *)(v10 + 8);
            *(uint32_u *)v34 = v27;
            v35 = *(uint64_u *)v10;
            if (v35 != 0 || !v28) {
                v36 = sub_140324c10(v35, (uint32_t)(v27 << 1), 8) /* likely */;
                *(uint64_u *)v10 = v36;
            } else {
                v36 = 0;
            }
            v37 = *(uint32_u *)v34;
            if (v37 != 0) {
                memcpy(v36, (uint32_t)v27 != 0 ? v29 : (uint64_t)&g_141a682c0, (int64_t)v37 << 1) /* likely */;
            }
        }
        *(uint64_u *)local_278 = 0;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
            local_280 = 0;
        }
        if (*(uint32_u *)(local_2a0 + 4) == 1) {
            v38 = (void *)(v10 + 32);
            *(uint32_u *)v38 = *(uint32_u *)v38 | 1;
        }
        EOS_RTCAudio_OutputDeviceInformation_Release(local_2a0) /* likely */;
        a1 = (struct s_140d783b0_0 *)local_268;
    continue_b56:
        v39 = local_2a8 + 1;
        local_2a8 = v39;
        v2 = v39;
    } while (v2 < (int32_t)local_294);
    return v39;
}
