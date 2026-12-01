/* class_141b54fb8::vf83 @ 0x1403cdbb0
 * name: class_141b54fb8::vf83 (vtable); C name class_141b54fb8__vf83
 * 702 bytes, 39 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cdc06 (indirect)
 *   0x1403cdc68 wcslen (import)
 *   0x1403cdc91 sub_140324c10
 *   0x1403cdcac memcpy (import)
 *   0x1403cdcc5 _wcsicmp (import)
 *   0x1403cdcec sub_140324820
 *   0x1403cdd22 sub_1402d7bd0
 *   0x1403cdd40 sub_140324c10
 *   0x1403cdd82 sub_140398300
 *   0x1403cdd99 sub_140324820
 *   0x1403cddd3 sub_140324820
 *   0x1403cddea sub_140324820
 *   0x1403cde04 sub_140324820
 *   0x1403cde28 sub_140324c10
 *   0x1403cde48 memcpy (import)
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b73d08 u"<%s%s>"
 *   0x141b73d18 u"TArray"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b73cfc g_141b73cfc arg
 * class: class_141b54fb8 (slot 83, overrides class_141a8bc00::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141b54fb8 vtable_141b54fb8 [code]
 * interface:
 *   signature: i64@rax class_141b54fb8__vf83(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cdbb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cdbb0_1) == 16, "");

struct s_1403cdbb0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cdbb0_2) == 16, "");

struct class_141b54fb8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

// 0x1403cdbb0 class_141b54fb8__vf83 (702 bytes)
// likely: the result (heuristic)
struct s_1403cdbb0_1 *class_141b54fb8__vf83(struct class_141b54fb8 *this, struct s_1403cdbb0_1 *a2, struct s_1403cdbb0_2 *a3)
{
    void *v1, *v10, *v11, *v17;
    uint32_t v2;
    int32_t v3, v4, v15, v16, v24;
    uint8_t v5, v8;
    uint64_t v6, v7, v12, v13, v14, v18, v19, v20, v21, v22, v23;
    bool v9;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_78 = 0;
    if (a3 != NULL) {
        local_70 = 0;
        *(uint64_u *)local_68 = 0;
        v1 = (void *)this->f0xc8_64;
        VCALL(v1, 83)(v1, &local_50, &local_70) /* likely */;
        v2 = *(uint32_u *)local_68;
        v3 = v2 - 1;
        v4 = v2 == 0 ? 0 : v3;
        if (v4 == 0) {
            v5 = 0;
            v6 = local_40;
            v7 = v2;
            v8 = 0;
        } else {
            v9 = v2 != 0;
            v10 = (void *)(v9 ? local_70 : (uint64_t)&g_141a682c0);
            v11 = v10 + (((v9 ? v3 : 0) - (int64_t)(v4 > 1 ? 1 : v4)) << 1);
            if (v11 == NULL || *(uint16_u *)v11 == 0) {
                v12 = 0;
            } else {
                v12 = (uint32_t)(wcslen(v11, v10, 1, (uint32_t)v3) /* likely */ + 1);
            }
            local_40 = 0;
            local_38 = v12;
            local_34 = v12;
            if ((int32_t)v12 < 1) {
                v13 = 0;
                v6 = 0;
            } else {
                v13 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
                v6 = v13;
            }
            if ((uint32_t)v12 == 0) {
                v13 = (uint64_t)&g_141a682c0;
            } else {
                memcpy(v13, v11, (int64_t)(int32_t)v12 << 1) /* likely */;
            }
            v14 = _wcsicmp(v13, &g_141b73cfc) /* likely */;
            v7 = *(uint32_u *)local_68;
            if ((uint32_t)v14 != 0) {
                v5 = 9;
                v8 = 0;
            } else {
                v5 = 9;
                v8 = 1;
            }
        }
        if ((v5 & 1) != 0 && v6 != 0) {
            sub_140324820(v6) /* likely */;
            v7 = *(uint32_u *)local_68;
        }
        if (v8 != 0) {
            v15 = (int32_t)-(int32_t)((uint32_t)v7 != 0) + 2 + (uint32_t)v7;
            *(uint32_u *)local_68 = v15;
            v16 = *(uint32_u *)&local_68[4];
            if (v15 <= v16) {
                v17 = (void *)local_70;
            } else {
                v18 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 2);
                *(uint32_u *)&local_68[4] = v18;
                v17 = (void *)local_70;
                if (v17 != NULL || (int32_t)v18 >= 1) {
                    v17 = (void *)sub_140324c10(v17, (uint32_t)(v18 << 1), 8) /* likely */;
                    local_70 = (uint64_t)v17;
                }
            }
            *(uint32_u *)(v17 + ((int64_t)(int32_t)((uint32_t)v7 == 0 ? (uint32_t)v7 : (uint32_t)(v7 - 1)) << 1)) = 32;
            v7 = *(uint32_u *)local_68;
        }
        sub_140398300(&local_60, u"<%s%s>", *(uint32_u *)local_48 != 0 ? local_50 : (uint64_t)&g_141a682c0, (uint32_t)v7 != 0 ? local_70 : (uint64_t)&g_141a682c0) /* likely */;
        if ((void *)a3 == &local_60) {
            v19 = local_60;
        } else {
            v20 = a3->f0x0_64;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
            }
            a3->f0x0_64 = local_60;
            local_60 = 0;
            a3->f0x8_32 = *(uint32_u *)local_58;
            a3->f0xc_32 = *(uint32_u *)&local_58[4];
            v19 = 0;
        }
        *(uint64_u *)local_58 = 0;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
        }
        *(uint64_u *)local_48 = 0;
        v21 = local_50;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
            local_50 = 0;
        }
        *(uint64_u *)local_68 = 0;
        v22 = local_70;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 7;
    a2->f0xc_32 = 7;
    v23 = sub_140324c10(0, 14, 8) /* likely */;
    a2->f0x0_64 = v23;
    v24 = a2->f0x8_32;
    if (v24 != 0) {
        memcpy(v23, u"TArray", (int64_t)v24 << 1) /* likely */;
    }
    return a2;
}
