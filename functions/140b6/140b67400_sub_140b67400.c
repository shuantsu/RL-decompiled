/* sub_140b67400 @ 0x140b67400
 * 723 bytes, 40 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b67437 sub_140b5bb70
 *   0x140b67483 wcslen (import)
 *   0x140b674b0 sub_140324c10
 *   0x140b674ce memcpy (import)
 *   0x140b67518 lstrlenA (import)
 *   0x140b6754f sub_14038f5c0
 *   0x140b6756b MultiByteToWideChar (import)
 *   0x140b675bd sub_140398300
 *   0x140b675e6 sub_14038f780
 *   0x140b67616 sub_140324c10
 *   0x140b67635 memcpy (import)
 *   0x140b6764b sub_140398300
 *   0x140b67678 sub_140398300
 *   0x140b6768d sub_140324820
 *   0x140b6769f sub_140324820
 *   0x140b676b3 __security_check_cookie
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d567b0 u"Unknown"
 *   0x141d567c0 u"%s|%s|%llu|%d"
 *   0x141d567e0 u"%s|%s|%d"
 *   0x141d567f8 u"%llu"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140b67400(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404695c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct s_140b67400_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b67400_0) == 66, "");

struct s_140b67400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b67400_32) == 644, "");

// 0x140b67400 sub_140b67400 (723 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *sub_140b67400(struct s_140b67400_0 *a1, struct s_140398300_0 *a2)
{
    struct s_140b67400_32 *v1;
    uint8_t v2, v8, v11;
    void *v3, *v10, *v20;
    uint64_t v4, v5, v6, v7, v14, v15, v16, v17;
    uint32_t v9, v18, v19;
    int32_t v12, v13;
    uint8_t local_188;
    uint64_t local_180;
    uint8_t local_178[8];
    uint64_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint8_t local_158[256];
    uint64_t local_58;

    local_180 = (uint64_t)a2;
    v1 = (struct s_140b67400_32 *)sub_140b5bb70();
    v2 = a1->f0x40_8;
    if (v2 >= (int32_t)v1->f0x280_32) {
        v3 = (void *)u"Unknown";
        v4 = (uint32_t)(wcslen(v3) /* likely */ + 1);
    } else {
        v5 = v1->f0x278_64 + ((uint64_t)v2 << 4);
        if (*(uint32_u *)(v5 + 8) == 0) {
            v3 = (void *)&g_141a682c0;
        } else {
            v3 = *(ptr_u *)v5;
        }
        if (v3 == NULL || *(uint16_u *)v3 == 0) {
            v4 = 0;
        } else {
            v4 = (uint32_t)(wcslen(v3) /* likely */ + 1);
        }
    }
    local_168 = 0;
    local_160 = v4;
    local_15c = v4;
    if ((int32_t)v4 < 1) {
        v6 = 0;
        v7 = 0;
    } else {
        v6 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_168 = v6;
        v7 = v6;
    }
    if ((uint32_t)v4 != 0) {
        memcpy(v6, v3, (int64_t)(int32_t)v4 << 1) /* likely */;
    }
    v8 = a1->f0x40_8;
    if (v8 != 2) {
        v9 = 0;
        v10 = (void *)a1 + 8;
    } else if (a1->f0x8_64 == 0) {
        v9 = 0;
        v10 = (void *)a1 + 8;
    } else if (a1->f0x0_64 != 0) {
        v9 = 0;
        v10 = (void *)a1 + 8;
    } else {
        v9 = 1;
        v10 = (void *)a1 + 8;
    }
    v11 = a1->f0x41_8;
    local_188 = v11;
    if (v9 == 0) {
        if (v8 != 11) {
            sub_140398300(&local_180, u"%llu", a1->f0x0_64) /* likely */;
            v12 = *(uint32_u *)local_178;
        } else {
            v13 = a1->f0x38_32;
            local_180 = 0;
            *(uint32_u *)local_178 = v13;
            *(uint32_u *)&local_178[4] = v13;
            if (v13 < 1) {
                v12 = v13;
                v14 = 0;
            } else {
                v14 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
                local_180 = v14;
                v12 = *(uint32_u *)local_178;
            }
            if (v12 != 0) {
                memcpy(v14, a1->f0x30_64, (int64_t)v12 << 1) /* likely */;
                v12 = *(uint32_u *)local_178;
            }
        }
        sub_140398300(a2, u"%s|%s|%d", (uint32_t)v4 != 0 ? v7 : (uint64_t)&g_141a682c0, v12 != 0 ? local_180 : (uint64_t)&g_141a682c0, v11) /* likely */;
        *(uint64_u *)local_178 = 0;
        v15 = local_180;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
            local_180 = 0;
        }
    } else {
        v16 = a1->f0x0_64;
        if (v10 == NULL) {
            local_58 = 0;
            v17 = 0;
        } else {
            v18 = (uint32_t)lstrlenA(v10) /* likely */;
            v19 = v18 + 1;
            if (v19 < 129) {
                v17 = (uint64_t)local_158;
            } else {
                v17 = sub_14038f5c0(mulhi_u64((uint64_t)v19 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v19 << 2) /* likely */;
            }
            MultiByteToWideChar(0, 0, v10, v18, v17, v19) /* likely */;
            *(uint16_u *)(v17 + ((uint64_t)v18 << 1)) = 0;
            local_58 = v17;
        }
        sub_140398300(a2, u"%s|%s|%llu|%d", (uint32_t)v4 != 0 ? v7 : (uint64_t)&g_141a682c0, v17, v16, local_188) /* likely */;
        v20 = (void *)local_58;
        if (v20 != NULL) {
            *(uint16_u *)v20 = 0;
            if (local_58 != (uint64_t)local_158) {
                sub_14038f780();
            }
        }
    }
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return a2;
}
