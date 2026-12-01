/* class_141c348f0::vf125 @ 0x1405fba40
 * name: class_141c348f0::vf125 (vtable); C name class_141c348f0__vf125
 * 748 bytes, 26 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fbaaf sub_1403a6150
 *   0x1405fbb0a sub_1403c4d50
 *   0x1405fbb32 sub_140324c10
 *   0x1405fbb46 lstrlenA (import)
 *   0x1405fbb7c sub_14038f5c0
 *   0x1405fbb9c MultiByteToWideChar (import)
 *   0x1405fbbe1 sub_14038f780
 *   0x1405fbc04 wcsstr (import)
 *   0x1405fbc4b sub_140324820
 *   0x1405fbc6d sub_140398300
 *   0x1405fbc95 sub_1403a6150
 *   0x1405fbcbc sub_140324820
 *   0x1405fbcdc sub_140324820
 *   0x1405fbd06 __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141c2d158 u"Source"
 *   0x141c2d168 "Mask "
 *   0x141c2d170 u"Mask %2d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_141c348f0 (slot 125, overrides sub_1405fb490) [likely]
 * vtable slots:
 *   slot 125 of 0x141c348f0 vtable_141c348f0 [code]
 * interface:
 *   signature: i64@rax class_141c348f0__vf125(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c348f0::vf122 at 0x1405f8043, through class_141c348f0::vf125
 * virtual caller (likely): class_141c348f0::vf123 at 0x1405f8b52, through class_141c348f0::vf125
 */
struct class_141c348f0; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_32 */

struct s_1405fba40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fba40_32) == 8, "");

struct s_1405fba40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fba40_33) == 12, "");

struct s_1405fba40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fba40_34) == 8, "");

// 0x1405fba40 class_141c348f0__vf125 (748 bytes)
// likely: the result (heuristic)
uint64_t class_141c348f0__vf125(struct class_141c348f0 *this)
{
    void *v1, *v6;
    int32_t v2, v5;
    struct s_1405fba40_32 *v3;
    uint64_t v4, v7, v11, v17, v18, v20;
    struct s_1405fba40_33 *v8;
    uint32_t v9, v10, v15, v19;
    bool v12;
    int64_t v13;
    uint8_t v14;
    struct s_1405fba40_34 *v16;
    uint8_t local_1c8[48];
    uint32_t local_198;
    uint64_t local_190;
    uint8_t local_188[8];
    uint64_t local_180;
    uint64_t local_178;
    uint8_t local_170[8];
    uint64_t local_168;
    uint8_t local_160[8];
    uint64_t local_158;
    uint8_t local_150[8];
    uint8_t local_148[256];
    uint64_t local_48;

    v1 = (void *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_1c8);
    local_158 = (uint64_t)this;
    local_198 = 0;
    v2 = this->f0x138_32;
    if (v2 < 1) {
        return (uint64_t)v1;
    }
    v3 = (struct s_1405fba40_32 *)sub_1403a6150(&local_180, u"Source", 1);
    *(uint64_u *)this->f0x130_64 = v3->f0x0_64;
    local_198 = 1;
    if (v2 < 2) {
        return v2;
    }
    local_180 = (int64_t)v2 - 1;
    v4 = 32;
    v5 = 1;
    do {
        v6 = (void *)this->f0x130_64;
        v7 = *(uint64_u *)(v6 + v4);
        sub_1403c4d50(v6 + ((int64_t)v5 << 5), &local_190);
        local_178 = 0;
        *(uint32_u *)local_170 = 6;
        *(uint32_u *)&local_170[4] = 6;
        v8 = (struct s_1405fba40_33 *)sub_140324c10(0, 12, 8) /* likely */;
        local_178 = (uint64_t)v8;
        v9 = (uint32_t)lstrlenA("Mask ") /* likely */;
        v10 = v9 + 1;
        if (v10 < 129) {
            v11 = (uint64_t)local_148;
        } else {
            v11 = sub_14038f5c0(mulhi_u64((uint64_t)v10 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v10 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, "Mask ", v9, v11, v10) /* likely */;
        *(uint16_u *)(v11 + ((uint64_t)v9 << 1)) = 0;
        local_48 = v11;
        v8->f0x0_64 = *(uint64_u *)v11;
        v8->f0x8_32 = *(uint32_u *)(v11 + 8);
        v1 = (void *)local_48;
        if (v1 != NULL) {
            *(uint16_u *)v1 = 0;
            if (local_48 == (uint64_t)local_148) {
                v1 = (void *)local_148;
            } else {
                v1 = (void *)sub_14038f780();
            }
        }
        v12 = v8 == NULL;
        if (!v12) {
            v1 = (void *)wcsstr(*(uint32_u *)local_188 != 0 ? local_190 : (uint64_t)&g_141a682c0, v8) /* likely */;
            if (v1 != NULL) {
                v13 = (uint64_t)v1 - (*(uint32_u *)local_188 != 0 ? local_190 : (uint64_t)&g_141a682c0);
                v1 = (void *)(uint64_t)(v13 >> 1);
                if ((uint32_t)((uint64_t)v13 >> 1) == 0) {
                    v14 = 1;
                    goto L_b14;
                }
            }
        }
        if (v7 == 0) {
            v14 = 1;
        } else {
            v14 = 0;
        }
    L_b14:
        *(uint64_u *)local_170 = 0;
        if (!v12) {
            v1 = (void *)sub_140324820(v8) /* likely */;
            local_178 = 0;
        }
        v15 = local_198;
        if (v14 == 0) {
            this = (struct class_141c348f0 *)local_158;
        } else {
            sub_140398300(&local_168, u"Mask %2d", v15 - 1) /* likely */;
            v16 = (struct s_1405fba40_34 *)sub_1403a6150(local_150, *(uint32_u *)local_160 != 0 ? local_168 : (uint64_t)&g_141a682c0, 1);
            this = (struct class_141c348f0 *)local_158;
            v1 = (void *)v16->f0x0_64;
            *(ptr_u *)(v4 + this->f0x130_64) = v1;
            *(uint64_u *)local_160 = 0;
            v17 = local_168;
            if (v17 != 0) {
                v1 = (void *)sub_140324820(v17) /* likely */;
                local_168 = 0;
            }
        }
        *(uint64_u *)local_188 = 0;
        v18 = local_190;
        if (v18 != 0) {
            v1 = (void *)sub_140324820(v18) /* likely */;
            local_190 = 0;
        }
        v19 = v15 + 1;
        local_198 = v19;
        v20 = local_180;
        local_180 = v20 - 1;
        v4 = v4 + 32;
        v5 = v19;
    } while (v20 != 1);
    return (uint64_t)v1;
}
