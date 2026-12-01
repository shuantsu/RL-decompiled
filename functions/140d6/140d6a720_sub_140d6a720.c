/* sub_140d6a720 @ 0x140d6a720
 * 646 bytes, 32 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6a77a sub_14038e7a0
 *   0x140d6a791 sub_140324e50
 *   0x140d6a7b0 sub_14038f780
 *   0x140d6a7c4 sub_140d6f780
 *   0x140d6a7dc sub_14038f5c0
 *   0x140d6a84c sub_140324c10
 *   0x140d6a86a memcpy (import)
 *   0x140d6a89c sub_140324c10
 *   0x140d6a8ba memcpy (import)
 *   0x140d6a8c9 sub_140d5ddf0
 *   0x140d6a8da sub_140d87340
 *   0x140d6a8f5 (indirect)
 *   0x140d6a90c sub_140324820
 *   0x140d6a929 sub_140324820
 *   0x140d6a942 EOS_PlayerDataStorage_DeleteFile (import)
 *   0x140d6a97b sub_140396550
 *   0x140d6a98f __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e24a40 u"PlayerDataStorage_DeleteFile: Beginning to delete file. User..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e2a168 g_141e2a168 stored
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140d6a720(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d6a720_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d6a720_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6a720_2) == 12, "");

struct s_140d6a720_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6a720_1) == 12, "");

struct s_140d6a720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6a720_0) == 120, "");

struct s_140d6a720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6a720_32) == 136, "");

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d6a720 sub_140d6a720 (646 bytes)
// likely: the result (heuristic)
int32_t sub_140d6a720(struct s_140d6a720_0 *a1, struct s_140d6a720_1 *a2, struct s_140d6a720_2 *a3, uint32_t a4)
{
    void *v1, *v2, *v10;
    struct class_141e2a168 *v3;
    int32_t v4, v5, v7, v8;
    uint64_t v6, v9, v11, v12, v13, v14;
    uint32_t v15;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198[8];
    uint64_t local_190;
    uint8_t local_188[8];
    uint64_t local_180;
    uint32_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_158[56];
    uint64_t local_120;
    uint8_t local_118[128];
    uint64_t local_98;
    uint8_t local_88[64];

    if (a4 != 0) {
        if (a3->f0x8_32 == 0) {
            v1 = (void *)&g_141a682c0;
        } else {
            v1 = (void *)a3->f0x0_64;
        }
        sub_140324e50(local_88, *(uint64_u *)(sub_14038e7a0(local_118, v1) + 128), 64) /* likely */;
        v2 = (void *)local_98;
        if (v2 != NULL) {
            *(uint8_t *)v2 = 0;
            if (local_98 != (uint64_t)local_118) {
                sub_14038f780();
            }
        }
        local_178 = 1;
        local_170 = sub_140d6f780(a1->f0x70_64, a2);
        local_168 = (uint64_t)local_88;
        v3 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
        if (v3 != NULL) {
            v3->f0x8_64 = 0;
            v3->f0x10_64 = 0;
            v3->f0x18_64 = 0;
            v3->f0x20_64 = 0;
            v3->f0x28_64 = 0;
            v3->f0x30_64 = 0;
            v3->f0x38_64 = 0;
            v3->vt = (void *)&g_141e2a168;
            v3->f0x40_64 = 0;
        }
        local_1a8 = (uint64_t)a1;
        local_180 = (uint64_t)&local_1a0;
        v4 = a2->f0x8_32;
        local_1a0 = 0;
        *(uint32_u *)local_198 = v4;
        *(uint32_u *)&local_198[4] = v4;
        if (v4 < 1) {
            v5 = v4;
            v6 = 0;
        } else {
            v6 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
            local_1a0 = v6;
            v5 = *(uint32_u *)local_198;
        }
        if (v5 != 0) {
            memcpy(v6, a2->f0x0_64, (int64_t)v5 << 1) /* likely */;
        }
        local_180 = (uint64_t)&local_190;
        v7 = a3->f0x8_32;
        local_190 = 0;
        *(uint32_u *)local_188 = v7;
        *(uint32_u *)&local_188[4] = v7;
        if (v7 < 1) {
            v8 = v7;
            v9 = 0;
        } else {
            v9 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
            local_190 = v9;
            v8 = *(uint32_u *)local_188;
        }
        if (v8 != 0) {
            memcpy(v9, a3->f0x0_64, (int64_t)v8 << 1) /* likely */;
        }
        local_120 = 0;
        local_120 = sub_140d5ddf0(&local_1a8);
        sub_140d87340(local_158, (void *)v3 + 8);
        v10 = (void *)local_120;
        if (v10 != NULL) {
            VCALL(v10, 4)(v10, (void *)v10 != local_158) /* likely */;
        }
        *(uint64_u *)local_188 = 0;
        v11 = local_190;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
            local_190 = 0;
        }
        *(uint64_u *)local_198 = 0;
        v12 = local_1a0;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
        EOS_PlayerDataStorage_DeleteFile(a1->f0x60_64, &local_178, v3, sub_140d68e10) /* likely */;
        if (a3->f0x8_32 == 0) {
            v13 = (uint64_t)&g_141a682c0;
        } else {
            v13 = a3->f0x0_64;
        }
        if (a2->f0x8_32 == 0) {
            v14 = (uint64_t)&g_141a682c0;
        } else {
            v14 = a2->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"PlayerDataStorage_DeleteFile: Beginning to delete file. User=(%s) FileName=(%s)", v14, v13) /* likely */;
        v15 = 1;
    } else {
        v15 = 0;
    }
    return v15;
}
