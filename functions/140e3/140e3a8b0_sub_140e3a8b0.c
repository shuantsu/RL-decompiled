/* sub_140e3a8b0 @ 0x140e3a8b0
 * 546 bytes, 29 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3a936 sub_140324c10
 *   0x140e3a984 sub_140324c10
 *   0x140e3a9a6 memcpy (import)
 *   0x140e3a9d0 sub_1402d7bd0
 *   0x140e3a9ed sub_140324c10
 *   0x140e3aa09 sub_14038eaa0
 *   0x140e3aa24 wcslen (import)
 *   0x140e3aa4b sub_140324c10
 *   0x140e3aa67 memcpy (import)
 *   0x140e3aa90 sub_14038f780
 *   0x140e3aa9e sub_140324820
 *   0x140e3aab2 __security_check_cookie
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140e3a8b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e363c0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140e3a8b0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3a8b0_1) == 16, "");

struct s_140e3a8b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3a8b0_0) == 180, "");

struct s_140e3a8b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3a8b0_32) == 12, "");

struct s_140e3a8b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3a8b0_33) == 180, "");

struct s_140e3a8b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3a8b0_34) == 264, "");

// 0x140e3a8b0 sub_140e3a8b0 (546 bytes)
// likely: the result (heuristic)
struct s_140e3a8b0_1 *sub_140e3a8b0(struct s_140e3a8b0_0 *a1, struct s_140e3a8b0_1 *a2)
{
    uint32_t v1, v5, v11;
    int32_t v2, v4, v8, v10, v12, v14, v16;
    void *v3, *v6, *v13, *v17;
    struct s_140e3a8b0_32 *v7;
    uint64_t v9, v15;
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[256];
    uint64_t local_58;

    local_168 = (uint64_t)a1;
    local_160 = (uint64_t)a2;
    v1 = a1->f0xb0_32;
    if (v1 != 0) {
        local_188 = 0;
        local_17c = 0;
        v2 = v1 + 1;
        local_180 = 0;
        if (v2 > 0) {
            local_17c = v2;
            v3 = (void *)sub_140324c10(0, (uint32_t)v2, 8) /* likely */;
            local_188 = (uint64_t)v3;
            v4 = v2;
            v5 = v2;
            v6 = v3;
        } else {
            v4 = 0;
            v3 = NULL;
            v5 = 0;
            v6 = NULL;
        }
        v7 = (void *)a1 + 168;
        local_170 = (uint64_t)v7;
        v8 = v4;
        if ((void *)&local_188 == v7) {
            v9 = 0;
        } else {
            v10 = a1->f0xb0_32;
            if (v10 < 1) {
                v9 = 0;
            } else {
                if (v10 > v4) {
                    local_17c = v10;
                    v3 = (void *)sub_140324c10(v3, (uint32_t)v10, 8) /* likely */;
                    local_188 = (uint64_t)v3;
                    v7 = (struct s_140e3a8b0_32 *)local_170;
                    v8 = v10;
                    v5 = v10;
                    v6 = v3;
                }
                memcpy(v3, v7->f0x0_64, (int64_t)(int32_t)v7->f0x8_32) /* likely */;
                v9 = *(uint32_u *)(local_168 + 176);
            }
        }
        v11 = v9 + 1;
        local_180 = v11;
        if ((int32_t)v11 > v8) {
            v12 = (uint32_t)sub_1402d7bd0(v11, v5, 1);
            local_17c = v12;
            if (v3 != NULL || v12 >= 1) {
                v6 = (void *)sub_140324c10(v3, (uint32_t)v12, 8) /* likely */;
                local_188 = (uint64_t)v6;
            }
        }
        *(uint8_t *)(v6 + (int32_t)v9) = 0;
        v13 = *(ptr_u *)(sub_14038eaa0(local_158, v6) + 256);
        if (v13 == NULL || *(uint16_u *)v13 == 0) {
            v14 = 0;
        } else {
            v14 = (uint32_t)(wcslen(v13) /* likely */ + 1);
        }
        a2->f0x0_64 = 0;
        a2->f0x8_32 = v14;
        a2->f0xc_32 = v14;
        if (v14 < 1) {
            v15 = 0;
        } else {
            v15 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
            a2->f0x0_64 = v15;
        }
        v16 = a2->f0x8_32;
        if (v16 != 0) {
            memcpy(v15, v13, (int64_t)v16 << 1) /* likely */;
        }
        v17 = (void *)local_58;
        if (v17 != NULL) {
            *(uint16_u *)v17 = 0;
            if (local_58 != (uint64_t)local_158) {
                sub_14038f780();
            }
        }
        if (v6 != NULL) {
            sub_140324820(v6) /* likely */;
        }
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
    }
    return a2;
}
