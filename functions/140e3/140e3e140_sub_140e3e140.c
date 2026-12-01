/* sub_140e3e140 @ 0x140e3e140
 * 843 bytes, 50 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3e186 sub_140b64410
 *   0x140e3e1bd _wcsicmp (import)
 *   0x140e3e1d6 sub_140324820
 *   0x140e3e232 sub_140324c10
 *   0x140e3e246 lstrlenA (import)
 *   0x140e3e27d sub_14038f5c0
 *   0x140e3e29d MultiByteToWideChar (import)
 *   0x140e3e2da sub_14038f780
 *   0x140e3e2f5 _wcsicmp (import)
 *   0x140e3e30b sub_140324820
 *   0x140e3e329 sub_140398300
 *   0x140e3e353 _wcsicmp (import)
 *   0x140e3e370 sub_140324820
 *   0x140e3e3a1 _wcsicmp (import)
 *   0x140e3e3cf sub_140324820
 *   0x140e3e3ea sub_140324820
 *   0x140e3e3ff __security_check_cookie
 *   0x140e3e429 sub_140324820
 *   0x140e3e442 sub_140324820
 *   0x140e3e461 sub_140324820
 *   0x140e3e478 sub_140324820
 * structure: 23 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e52960 "nintendo"
 *   0x141e52970 u"%016llx"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140e3e140(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e3e140_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e3e140_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3e140_1) == 65, "");

struct s_140e3e140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140e3e140_32 * */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3e140_0) == 220, "");

struct s_140e3e140_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3e140_32) == 28, "");

struct s_140e3e140_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3e140_33) == 18, "");

// 0x140e3e140 sub_140e3e140 (843 bytes)
// likely: the result (heuristic)
int32_t sub_140e3e140(struct s_140e3e140_0 *a1, struct s_140e3e140_1 *a2)
{
    uint64_t v1, v2, v4, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    struct s_140e3e140_32 *v3;
    struct s_140e3e140_33 *v5;
    uint32_t v6, v7;
    void *v9;
    uint64_t local_198;
    uint8_t local_190[8];
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint8_t local_170[8];
    uint64_t local_160;
    uint8_t local_158[256];
    uint64_t local_58;

    local_160 = (uint64_t)a2;
    sub_140b64410(a2, &local_198);
    if (a2->f0x40_8 == 11) {
        if (a1->f0xd8_32 == 0) {
            v1 = (uint64_t)&g_141a682c0;
        } else {
            v1 = a1->f0xd0_64;
        }
        if ((uint32_t)_wcsicmp(*(uint32_u *)local_190 != 0 ? local_198 : (uint64_t)&g_141a682c0, v1) /* likely */ == 0) {
            *(uint64_u *)local_190 = 0;
            v2 = local_198;
            if (v2 != 0) {
                sub_140324820(v2) /* likely */;
                local_198 = 0;
            }
            a2->f0x38_64 = 0;
            goto L_b47;
        }
    }
    v3 = (struct s_140e3e140_32 *)a1->f0xc0_64;
    v4 = ((int64_t)(int32_t)a1->f0xc8_32 << 5) + (uint64_t)v3;
    while ((uint64_t)v3 != v4) {
        local_178 = 0;
        *(uint32_u *)local_170 = 9;
        *(uint32_u *)&local_170[4] = 9;
        v5 = (struct s_140e3e140_33 *)sub_140324c10(0, 18, 8) /* likely */;
        local_178 = (uint64_t)v5;
        v6 = (uint32_t)lstrlenA("nintendo") /* likely */;
        v7 = v6 + 1;
        if (v7 < 129) {
            v8 = (uint64_t)local_158;
        } else {
            v8 = sub_14038f5c0(mulhi_u64((uint64_t)v7 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v7 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, "nintendo", v6, v8, v7) /* likely */;
        *(uint16_u *)(v8 + ((uint64_t)v6 << 1)) = 0;
        local_58 = v8;
        *(uint128_u *)v5 = *(uint128_u *)v8;
        v5->f0x10_16 = *(uint16_u *)(v8 + 16);
        v9 = (void *)local_58;
        if (v9 != NULL) {
            *(uint16_u *)v9 = 0;
            if (local_58 != (uint64_t)local_158) {
                sub_14038f780();
            }
        }
        if (v3->f0x8_32 == 0) {
            v10 = (uint64_t)&g_141a682c0;
        } else {
            v10 = v3->f0x0_64;
        }
        v11 = _wcsicmp(v10, v5) /* likely */;
        *(uint64_u *)local_170 = 0;
        if (v5 != NULL) {
            sub_140324820(v5) /* likely */;
            local_178 = 0;
        }
        if ((uint32_t)v11 != 0) {
            v12 = *(uint32_u *)local_190 != 0 ? local_198 : (uint64_t)&g_141a682c0;
            if (v3->f0x18_32 == 0) {
                v13 = (uint64_t)&g_141a682c0;
            } else {
                v13 = v3->f0x10_64;
            }
            if ((uint32_t)_wcsicmp(v13, v12) /* likely */ != 0) goto continue_b32;
            *(uint64_u *)local_190 = 0;
            v14 = local_198;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                local_198 = 0;
            }
            a2->f0x38_64 = 0;
            goto L_b47;
        }
        sub_140398300(&local_188, u"%016llx", a2->f0x0_64) /* likely */;
        if (v3->f0x18_32 == (uint32_t)v11) {
            v15 = (uint64_t)&g_141a682c0;
        } else {
            v15 = v3->f0x10_64;
        }
        v16 = _wcsicmp(*(uint32_u *)local_180 != 0 ? local_188 : (uint64_t)&g_141a682c0, v15) /* likely */;
        *(uint64_u *)local_180 = 0;
        if ((uint32_t)v16 == 0) {
            v17 = local_188;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                local_188 = 0;
            }
            *(uint64_u *)local_190 = 0;
            v18 = local_198;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
                local_198 = 0;
            }
            a2->f0x38_64 = 0;
            goto L_b47;
        }
        v19 = local_188;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
            local_188 = 0;
        }
    continue_b32:
        v3 = (void *)v3 + 32;
    }
    *(uint64_u *)local_190 = 0;
    v20 = local_198;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        local_198 = 0;
    }
    a2->f0x38_64 = 0;
    v21 = a2->f0x30_64;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        a2->f0x30_64 = 0;
    }
    return 0;
L_b47:
    v22 = a2->f0x30_64;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        a2->f0x30_64 = 0;
    }
    return 1;
}
