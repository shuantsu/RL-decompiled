/* sub_140efafd0 @ 0x140efafd0
 * 1026 bytes, 41 blocks, 266 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f86c0, unwind sub_1419f86f0
 * calls:
 *   0x140efb0bc sub_1403a9c70
 *   0x140efb0cf (indirect)
 *   0x140efb0f8 sub_140324c10
 *   0x140efb117 memcpy (import)
 *   0x140efb136 sub_140324820
 *   0x140efb162 sub_140324c10
 *   0x140efb176 lstrlenA (import)
 *   0x140efb1ac sub_14038f5c0
 *   0x140efb1cc MultiByteToWideChar (import)
 *   0x140efb207 sub_14038f780
 *   0x140efb22a sub_1402d2f70
 *   0x140efb248 sub_1402d7bd0
 *   0x140efb26b sub_140324c10
 *   0x140efb2e3 sub_1402d7bd0
 *   0x140efb301 sub_140324c10
 *   0x140efb31c memcpy (import)
 *   0x140efb334 sub_140324820
 *   0x140efb34e sub_140324820
 *   0x140efb370 sub_140324820
 *   0x140efb3b2 __security_check_cookie
 * structure: 22 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141e7f230 g_141e7f230 arg
 *   0x142516578 g_142516578 read 8
 * interface:
 *   signature: i64@rax sub_140efafd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140efafd0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efafd0_2) == 12, "");

struct s_140efafd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efafd0_1) == 12, "");

struct s_140efafd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efafd0_0) == 16, "");

struct s_140efafd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efafd0_32) == 88, "");

struct s_140efafd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efafd0_33) == 16, "");

// 0x140efafd0 sub_140efafd0 (1026 bytes)
// likely: the result (heuristic)
uint64_t sub_140efafd0(struct s_140efafd0_0 *a1, struct s_140efafd0_1 *a2, struct s_140efafd0_2 *a3)
{
    uint64_t v1, v5, v6, v7, v9, v11, v12, v14, v18, v25, v26, v33, v34;
    uint32_t v2, v16, v17, v20, v28, v35;
    int32_t v3, v10, v21, v22, v23, v27, v29, v31, v32, v36;
    struct s_140efafd0_32 *v4;
    void *v8, *v15, *v19, *v24;
    bool v13, v30;
    uint32_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[8];
    uint32_t local_1d0;
    uint64_t local_1c8;
    uint8_t local_1c0[8];
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_158[256];
    uint64_t local_58;

    local_178 = (uint64_t)a3;
    local_170 = (uint64_t)a2;
    local_198 = (uint64_t)a1;
    local_168 = (uint64_t)a1;
    local_1e8 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    local_1e8 = 1;
    local_1d0 = 0;
    if ((int32_t)a2->f0x8_32 < 1) {
        return (uint64_t)a1;
    }
    local_190 = 0;
    v1 = 0;
    v2 = 1;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v1 + a2->f0x0_64);
        if (v4 == NULL) goto continue_b38;
        v5 = v4->f0x50_64;
        v6 = a3->f0x0_64;
        v7 = v6 + ((int64_t)(int32_t)a3->f0x8_32 << 3);
        v8 = (void *)v6;
        while ((uint64_t)v8 < v7) {
            if (*(uint64_u *)v8 == v5) {
                if ((uint32_t)(((uint64_t)v8 - v6) >> 3) != -1) goto continue_b38;
                break;
            }
            v8 = v8 + 8;
        }
        local_1c8 = 0;
        *(uint64_u *)local_1c0 = 0;
        v9 = *(uint64_u *)(v4->f0x0_64 + 536);
        ((fn_t)v9)(v4, sub_1403a9c70(v4, *(uint64_u *)&g_142516578, 0), &local_1c8, 0) /* likely */;
        v10 = *(uint32_u *)local_1c0;
        local_1b8 = 0;
        *(uint32_u *)local_1b0 = v10;
        *(uint32_u *)&local_1b0[4] = v10;
        if (v10 < 1) {
            v11 = 0;
            v12 = 0;
        } else {
            v11 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
            local_1b8 = v11;
            v12 = v11;
        }
        v13 = v10 == 0;
        if (!v13) {
            memcpy(v11, local_1c8, (int64_t)v10 << 1) /* likely */;
        }
        local_1e8 = v2 | 2;
        *(uint64_u *)local_1c0 = 0;
        v14 = local_1c8;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
            local_1c8 = 0;
        }
        local_1a8 = 0;
        *(uint32_u *)local_1a0 = 2;
        *(uint32_u *)&local_1a0[4] = 2;
        v15 = (void *)sub_140324c10(0, 4, 8) /* likely */;
        local_1a8 = (uint64_t)v15;
        v16 = (uint32_t)lstrlenA(&g_141e7f230) /* likely */;
        v17 = v16 + 1;
        if (v17 < 129) {
            v18 = (uint64_t)local_158;
        } else {
            v18 = sub_14038f5c0(mulhi_u64((uint64_t)v17 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v17 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, &g_141e7f230, v16, v18, v17) /* likely */;
        *(uint16_u *)(v18 + ((uint64_t)v16 << 1)) = 0;
        local_58 = v18;
        *(uint32_u *)v15 = *(uint32_u *)v18;
        v19 = (void *)local_58;
        if (v19 != NULL) {
            *(uint16_u *)v19 = 0;
            if (local_58 != (uint64_t)local_158) {
                sub_14038f780();
            }
        }
        if (v13) {
            v20 = 2;
            v21 = v10;
        } else {
            v20 = 1;
            v21 = v10 - 1;
        }
        sub_1402d2f70(&local_1e0, &local_1b8, v20);
        v22 = *(uint32_u *)local_1d8 + v20;
        *(uint32_u *)local_1d8 = v22;
        v23 = *(uint32_u *)&local_1d8[4];
        if (v22 <= v23) {
            v24 = (void *)local_1e0;
        } else {
            v25 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 2);
            *(uint32_u *)&local_1d8[4] = v25;
            v24 = (void *)local_1e0;
            if (v24 != NULL || (int32_t)v25 >= 1) {
                v24 = (void *)sub_140324c10(v24, (uint32_t)(v25 << 1), 8) /* likely */;
                local_1e0 = (uint64_t)v24;
            }
        }
        *(uint32_u *)(v24 + ((int64_t)v21 << 1)) = *(uint32_u *)v15;
        v26 = local_1e0;
        local_188 = v26;
        local_1e0 = 0;
        v27 = *(uint32_u *)local_1d8;
        *(uint32_u *)local_180 = v27;
        *(uint32_u *)&local_180[4] = *(uint32_u *)&local_1d8[4];
        v28 = v2 | 6;
        local_1e8 = v28;
        *(uint64_u *)local_1d8 = 0;
        a1 = (struct s_140efafd0_0 *)local_198;
        if (v27 != 0) {
            v29 = *(uint32_u *)&a1->f0x8_64;
            v30 = v29 == 0;
            v31 = v29 + (v30 ? v27 : v27 - 1);
            *(uint32_u *)&a1->f0x8_64 = v31;
            v32 = *(uint32_u *)((void *)a1 + 12);
            if (v31 > v32) {
                v33 = sub_1402d7bd0((uint32_t)v31, (uint32_t)v32, 2);
                *(uint32_u *)((void *)a1 + 12) = v33;
                v34 = a1->f0x0_64;
                if (v34 != 0 || (int32_t)v33 >= 1) {
                    a1->f0x0_64 = sub_140324c10(v34, (uint32_t)(v33 << 1), 8) /* likely */;
                }
            }
            memcpy(a1->f0x0_64 + ((int64_t)(v30 ? v29 : v29 - 1) << 1), v26, (int64_t)v27 << 1) /* likely */;
        }
        *(uint64_u *)local_180 = 0;
        if (v26 != 0) {
            sub_140324820(v26) /* likely */;
            local_188 = 0;
        }
        *(uint64_u *)local_1a0 = 0;
        if (v15 != NULL) {
            sub_140324820(v15) /* likely */;
            local_1a8 = 0;
        }
        v35 = v28 & 0xfffffffd;
        local_1e8 = v35;
        *(uint64_u *)local_1b0 = 0;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
            local_1b8 = 0;
        }
        v3 = local_1d0;
        v1 = local_190;
        a3 = (struct s_140efafd0_2 *)local_178;
        v2 = v35;
    continue_b38:
        v36 = v3 + 1;
        local_1d0 = v36;
        v1 = v1 + 8;
        local_190 = v1;
        a2 = (struct s_140efafd0_1 *)local_170;
        v3 = v36;
    } while (v3 < (int32_t)a2->f0x8_32);
    return (uint64_t)a1;
}
