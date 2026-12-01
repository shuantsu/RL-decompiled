/* sub_140e1a530 @ 0x140e1a530
 * 800 bytes, 32 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1a568 sub_1406e4490
 *   0x140e1a59f sub_140324c10
 *   0x140e1a5d4 sub_140e1a9f0
 *   0x140e1a5e2 sub_140324820
 *   0x140e1a623 sub_140324c10
 *   0x140e1a657 sub_140398300
 *   0x140e1a669 sub_1402d5010
 *   0x140e1a67e sub_140324820
 *   0x140e1a6a1 lstrlenA (import)
 *   0x140e1a6d8 sub_14038f5c0
 *   0x140e1a6f4 MultiByteToWideChar (import)
 *   0x140e1a71c wcslen (import)
 *   0x140e1a745 sub_140324c10
 *   0x140e1a767 memcpy (import)
 *   0x140e1a787 sub_14038f780
 *   0x140e1a7af sub_140324c10
 *   0x140e1a7e7 sub_140e1a9f0
 *   0x140e1a7f5 sub_140324820
 *   0x140e1a80a sub_140324820
 *   0x140e1a81d sub_140324820
 *   0x140e1a830 __security_check_cookie
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * strings:
 *   0x141e544c0 u"&%s=%llu"
 * interface:
 *   signature: i64@rax sub_140e1a530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e1a9f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140e1a530_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1a530_1) == 65, "");

struct s_140e1a9f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e1a530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1a530_32) == 640, "");

struct s_140e1a530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1a530_33) == 18, "");

struct s_140e1a530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1a530_34) == 18, "");

struct s_140e1a530_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1a530_35) == 22, "");

// 0x140e1a530 sub_140e1a530 (800 bytes)
// likely: the result (heuristic)
struct s_140e1a9f0_0 *sub_140e1a530(struct s_140e1a9f0_0 *a1, struct s_140e1a530_1 *a2)
{
    struct s_140e1a530_32 *v1;
    void *v2, *v6;
    uint8_t v3, v5;
    struct s_140e1a530_33 *v4;
    uint64_t v7, v8, v11, v12, v15, v17, v18;
    uint32_t v9, v10;
    struct s_140e1a530_35 *v13;
    struct s_140e1a530_34 *v14, *v16;
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint64_t local_160;
    uint8_t local_158[256];
    uint64_t local_58;

    local_160 = (uint64_t)a2;
    v1 = (struct s_140e1a530_32 *)sub_1406e4490();
    if (v1 != NULL) {
        v2 = (void *)v1->f0x278_64;
        v3 = a2->f0x40_8;
        local_188 = 0;
        *(uint32_u *)local_180 = 9;
        *(uint32_u *)&local_180[4] = 9;
        v4 = (struct s_140e1a530_33 *)sub_140324c10(0, 18, 8) /* likely */;
        local_188 = (uint64_t)v4;
        *(uint64_u *)v4 = 0x740061006c0050;
        *(uint64_u *)((void *)v4 + 8) = 0x6d0072006f0066;
        v4->f0x10_16 = 0;
        sub_140e1a9f0(a1, &local_188, v2 + ((uint64_t)v3 << 4));
        if (v4 != NULL) {
            sub_140324820(v4) /* likely */;
        }
    }
    v5 = a2->f0x40_8;
    if (v5 == 2 || v5 == 3) {
        v6 = (void *)a2 + 8;
        if ((uint64_t)a2 == 0xfffffffffffffff8) {
            v7 = 0;
            v8 = 0;
        } else {
            v9 = (uint32_t)lstrlenA(v6) /* likely */;
            v10 = v9 + 1;
            if (v10 < 129) {
                v7 = (uint64_t)local_158;
            } else {
                v7 = sub_14038f5c0(mulhi_u64((uint64_t)v10 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v10 << 2) /* likely */;
            }
            MultiByteToWideChar(0, 0, v6, v9, v7, v10) /* likely */;
            *(uint16_u *)(v7 + ((uint64_t)v9 << 1)) = 0;
            v8 = v7;
        }
        local_58 = v7;
        if (v8 == 0 || *(uint16_u *)v8 == 0) {
            v11 = 0;
        } else {
            v11 = (uint32_t)wcslen(v8) /* likely */ + 1;
        }
        local_188 = 0;
        *(uint32_u *)local_180 = v11;
        *(uint32_u *)&local_180[4] = v11;
        if ((int32_t)v11 < 1) {
            v12 = 0;
        } else {
            v12 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
            local_188 = v12;
            v11 = *(uint32_u *)local_180;
            v7 = local_58;
        }
        if ((uint32_t)v11 != 0) {
            memcpy(v12, v8, (int64_t)(int32_t)v11 << 1) /* likely */;
            v7 = local_58;
        }
        if (v7 != 0) {
            *(uint16_u *)v7 = 0;
            if (local_58 != (uint64_t)local_158) {
                sub_14038f780();
            }
        }
        local_178 = 0;
        local_170 = 11;
        local_16c = 11;
        v13 = (struct s_140e1a530_35 *)sub_140324c10(0, 22, 8) /* likely */;
        local_178 = (uint64_t)v13;
        *(uint64_u *)v13 = 0x790061006c0050;
        *(uint64_u *)((void *)v13 + 8) = 0x61004e00720065;
        v13->f0x10_32 = 0x65006d;
        v13->f0x14_16 = 0;
        sub_140e1a9f0(a1, &local_178, &local_188);
        if (v13 != NULL) {
            sub_140324820(v13) /* likely */;
        }
        *(uint64_u *)local_180 = 0;
        v14 = (struct s_140e1a530_34 *)local_188;
        if (v14 != NULL) {
            sub_140324820(v14) /* likely */;
        }
    } else {
        v15 = a2->f0x0_64;
        local_178 = 0;
        local_170 = 9;
        local_16c = 9;
        v16 = (struct s_140e1a530_34 *)sub_140324c10(0, 18, 8) /* likely */;
        local_178 = (uint64_t)v16;
        *(uint64_u *)v16 = 0x790061006c0050;
        *(uint64_u *)((void *)v16 + 8) = 0x44004900720065;
        v16->f0x10_16 = 0;
        sub_140398300(&local_188, u"&%s=%llu", v16, v15) /* likely */;
        sub_1402d5010((void *)a1 + 152, &local_188);
        *(uint64_u *)local_180 = 0;
        v17 = local_188;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
        }
        if (v16 != NULL) {
            sub_140324820(v16) /* likely */;
        }
    }
    a2->f0x38_64 = 0;
    v18 = a2->f0x30_64;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        a2->f0x30_64 = 0;
    }
    return a1;
}
