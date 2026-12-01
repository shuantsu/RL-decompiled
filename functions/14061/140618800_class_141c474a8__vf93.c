/* class_141c474a8::vf93 @ 0x140618800
 * name: class_141c474a8::vf93 (vtable); C name class_141c474a8__vf93
 * 471 bytes, 20 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140618847 sub_140324c10
 *   0x14061886a memcpy (import)
 *   0x1406188ad sub_140398300
 *   0x1406188ea sub_1402d7bd0
 *   0x140618907 sub_140324c10
 *   0x140618929 memcpy (import)
 *   0x14061893e sub_140324820
 *   0x140618984 sub_1402d7bd0
 *   0x1406189a4 sub_140324c10
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c3f710 u"Concatenator"
 *   0x141c3f730 u" %g"
 * class: class_141c474a8 (slot 93, overrides class_141c48c28::vf93) [likely]
 * vtable slots:
 *   slot 93 of 0x141c474a8 vtable_141c474a8 [code]
 * interface:
 *   signature: i64@rax class_141c474a8__vf93(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140618800_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140618800_1) == 16, "");

struct class_141c474a8; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32 */

// 0x140618800 class_141c474a8__vf93 (471 bytes)
// likely: the result (heuristic)
struct s_140618800_1 *class_141c474a8__vf93(struct class_141c474a8 *this, struct s_140618800_1 *a2)
{
    void *v1;
    int32_t v2, v5, v8, v10, v11, v12, v16, v17, v18, v19;
    uint64_t v3, v13, v14, v15, v20;
    uint32_t v4, v6, v7;
    bool v9;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_48 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 13;
    a2->f0xc_32 = 13;
    v1 = (void *)sub_140324c10(0, 26, 8) /* likely */;
    a2->f0x0_64 = (uint64_t)v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"Concatenator", (int64_t)v2 << 1) /* likely */;
        v1 = (void *)a2->f0x0_64;
    }
    local_48 = 1;
    if ((int32_t)this->f0x80_32 >= 1) {
        v3 = 0;
        v4 = 1;
        v5 = 0;
        do {
            sub_140398300(&local_40, u" %g", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(v3 + this->f0x78_64))) /* likely */;
            v6 = v4 | 2;
            local_48 = v6;
            v7 = *(uint32_u *)local_38;
            if (v7 != 0) {
                v8 = a2->f0x8_32;
                v9 = v8 == 0;
                v10 = v8 + (v9 ? v7 : v7 - 1);
                a2->f0x8_32 = v10;
                v11 = a2->f0xc_32;
                if (v10 <= v11) {
                    v12 = v7;
                } else {
                    v13 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 2);
                    a2->f0xc_32 = v13;
                    v14 = a2->f0x0_64;
                    if (v14 != 0 || (int32_t)v13 >= 1) {
                        a2->f0x0_64 = sub_140324c10(v14, (uint32_t)(v13 << 1), 8) /* likely */;
                    }
                    v12 = *(uint32_u *)local_38;
                }
                memcpy(a2->f0x0_64 + ((int64_t)(v9 ? v8 : v8 - 1) << 1), local_40, (int64_t)v12 << 1) /* likely */;
            }
            *(uint64_u *)local_38 = 0;
            v15 = local_40;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
                local_40 = 0;
            }
            v16 = v5 + 1;
            v3 = v3 + 4;
            v4 = v6;
            v5 = v16;
        } while (v5 < (int32_t)this->f0x80_32);
        v1 = (void *)a2->f0x0_64;
    }
    v17 = a2->f0x8_32;
    v18 = -(int32_t)(v17 != 0) + (v17 + 2);
    a2->f0x8_32 = v18;
    v19 = a2->f0xc_32;
    if (v18 > v19) {
        v20 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 2);
        a2->f0xc_32 = v20;
        v1 = (void *)a2->f0x0_64;
        if (v1 != NULL || (int32_t)v20 >= 1) {
            v1 = (void *)sub_140324c10(v1, (uint32_t)(v20 << 1), 8) /* likely */;
            a2->f0x0_64 = (uint64_t)v1;
        }
    }
    *(uint32_u *)(v1 + ((int64_t)(v17 == 0 ? v17 : v17 - 1) << 1)) = 47;
    return a2;
}
