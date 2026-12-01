/* sub_1405fb490 @ 0x1405fb490
 * 693 bytes, 25 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cab00
 * calls:
 *   0x1405fb51a sub_1403c4d50
 *   0x1405fb542 sub_140324c10
 *   0x1405fb556 lstrlenA (import)
 *   0x1405fb58c sub_14038f5c0
 *   0x1405fb5ac MultiByteToWideChar (import)
 *   0x1405fb5f1 sub_14038f780
 *   0x1405fb614 wcsstr (import)
 *   0x1405fb65b sub_140324820
 *   0x1405fb679 sub_140398300
 *   0x1405fb6a1 sub_1403a6150
 *   0x1405fb6cd sub_140324820
 *   0x1405fb6f2 sub_140324820
 *   0x1405fb71f __security_check_cookie
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141c2e328 "Child"
 *   0x141c2e330 u"Child%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423a8840 g_1423a8840 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c344f0 slot 125, class_141c34d00 slot 125, class_141c35118 slot 125, class_141c35520 slot 125, class_141c35928 slot 125, class_141c35d38 slot 125, class_141c36510 slot 125, class_141c36918 slot 125, … (29 in all)
 * vtable slots:
 *   slot 125 of 0x141c344f0 vtable_141c344f0 [code]
 *   slot 125 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 125 of 0x141c35118 vtable_141c35118 [code]
 *   slot 125 of 0x141c35520 vtable_141c35520 [code]
 *   slot 125 of 0x141c35928 vtable_141c35928 [code]
 *   slot 125 of 0x141c35d38 vtable_141c35d38 [code]
 *   slot 125 of 0x141c36510 vtable_141c36510 [code]
 *   slot 125 of 0x141c36918 vtable_141c36918 [code]
 *   slot 125 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 125 of 0x141c37118 vtable_141c37118 [code]
 *   slot 125 of 0x141c37518 vtable_141c37518 [code]
 *   slot 125 of 0x141c37918 vtable_141c37918 [code]
 *   slot 125 of 0x141c37d18 vtable_141c37d18 [code]
 *   slot 125 of 0x141c38118 vtable_141c38118 [code]
 *   slot 125 of 0x141c38520 vtable_141c38520 [code]
 *   slot 125 of 0x141c38920 vtable_141c38920 [code]
 * interface:
 *   signature: i64@rax sub_1405fb490(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1405f7d80 at 0x1405f7d90, through class_141c36d18::vf125
 * virtual caller (likely): class_141c38520::vf122 at 0x1405f7e0e, through class_141c38520::vf125
 * virtual caller (likely): class_141c38520::vf123 at 0x1405f8a3d, through class_141c38520::vf125
 */
struct s_1405fb490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fb490_0) == 316, "");

struct s_1405fb490_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fb490_32) == 12, "");

struct s_1405fb490_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fb490_33) == 8, "");

// 0x1405fb490 sub_1405fb490 (693 bytes)
// likely: the result (heuristic)
uint64_t sub_1405fb490(struct s_1405fb490_0 *a1)
{
    void *v1, *v4;
    uint64_t v2, v3, v5, v9, v13, v15, v16;
    struct s_1405fb490_32 *v6;
    uint32_t v7, v8;
    bool v10;
    int64_t v11;
    uint8_t v12;
    struct s_1405fb490_33 *v14;
    int32_t v17;
    uint8_t local_1c8[48];
    uint8_t local_198[8];
    uint64_t local_190;
    uint8_t local_188[8];
    uint64_t local_180;
    uint8_t local_178[8];
    uint64_t local_170;
    uint8_t local_168[8];
    uint64_t local_160;
    uint8_t local_158[16];
    uint8_t local_148[256];
    uint64_t local_48;

    v1 = (void *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_1c8);
    local_160 = (uint64_t)a1;
    *(uint32_u *)local_198 = 0;
    if ((int32_t)a1->f0x138_32 < 1) {
        return (uint64_t)v1;
    }
    *(uint64_u *)local_198 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)a1->f0x130_64;
        v5 = *(uint64_u *)(v4 + v2);
        sub_1403c4d50(v4 + ((int64_t)(int32_t)v3 << 5), &local_190);
        local_180 = 0;
        *(uint32_u *)local_178 = 6;
        *(uint32_u *)&local_178[4] = 6;
        v6 = (struct s_1405fb490_32 *)sub_140324c10(0, 12, 8) /* likely */;
        local_180 = (uint64_t)v6;
        v7 = (uint32_t)lstrlenA("Child") /* likely */;
        v8 = v7 + 1;
        if (v8 < 129) {
            v9 = (uint64_t)local_148;
        } else {
            v9 = sub_14038f5c0(mulhi_u64((uint64_t)v8 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v8 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, "Child", v7, v9, v8) /* likely */;
        *(uint16_u *)(v9 + ((uint64_t)v7 << 1)) = 0;
        local_48 = v9;
        v6->f0x0_64 = *(uint64_u *)v9;
        v6->f0x8_32 = *(uint32_u *)(v9 + 8);
        v1 = (void *)local_48;
        if (v1 != NULL) {
            *(uint16_u *)v1 = 0;
            if (local_48 == (uint64_t)local_148) {
                v1 = (void *)local_148;
            } else {
                v1 = (void *)sub_14038f780();
            }
        }
        v10 = v6 == NULL;
        if (!v10) {
            v1 = (void *)wcsstr(*(uint32_u *)local_188 != 0 ? local_190 : (uint64_t)&g_141a682c0, v6) /* likely */;
            if (v1 != NULL) {
                v11 = (uint64_t)v1 - (*(uint32_u *)local_188 != 0 ? local_190 : (uint64_t)&g_141a682c0);
                v1 = (void *)(uint64_t)(v11 >> 1);
                if ((uint32_t)((uint64_t)v11 >> 1) == 0) {
                    v12 = 1;
                    goto L_b13;
                }
            }
        }
        if (v5 == 0) {
            v12 = 1;
        } else {
            v12 = 0;
        }
    L_b13:
        *(uint64_u *)local_178 = 0;
        if (!v10) {
            v1 = (void *)sub_140324820(v6) /* likely */;
            local_180 = 0;
        }
        if (v12 == 0) {
            v13 = *(uint64_u *)local_198;
            a1 = (struct s_1405fb490_0 *)local_160;
        } else {
            sub_140398300(&local_170, u"Child%d", (uint32_t)(v3 + 1)) /* likely */;
            v14 = (struct s_1405fb490_33 *)sub_1403a6150(local_158, *(uint32_u *)local_168 != 0 ? local_170 : (uint64_t)&g_141a682c0, 1);
            a1 = (struct s_1405fb490_0 *)local_160;
            v1 = (void *)v14->f0x0_64;
            v13 = *(uint64_u *)local_198;
            *(ptr_u *)(v13 + a1->f0x130_64) = v1;
            *(uint64_u *)local_168 = 0;
            v15 = local_170;
            if (v15 != 0) {
                v1 = (void *)sub_140324820(v15) /* likely */;
                local_170 = 0;
            }
        }
        *(uint64_u *)local_188 = 0;
        v16 = local_190;
        if (v16 != 0) {
            v1 = (void *)sub_140324820(v16) /* likely */;
            local_190 = 0;
        }
        v17 = (uint32_t)v3 + 1;
        v2 = v13 + 32;
        *(uint64_u *)local_198 = v2;
        v3 = (uint32_t)v17;
    } while (v17 < (int32_t)a1->f0x138_32);
    return (uint64_t)v1;
}
