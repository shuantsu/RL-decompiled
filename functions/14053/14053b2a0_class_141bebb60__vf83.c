/* class_141bebb60::vf83 @ 0x14053b2a0
 * name: class_141bebb60::vf83 (vtable); C name class_141bebb60__vf83
 * 541 bytes, 28 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053b2f9 sub_1403c4d50
 *   0x14053b32d sub_140398300
 *   0x14053b361 sub_1402d7bd0
 *   0x14053b385 sub_140324c10
 *   0x14053b3ac memcpy (import)
 *   0x14053b3d4 sub_140398300
 *   0x14053b408 sub_1402d7bd0
 *   0x14053b42c sub_140324c10
 *   0x14053b453 memcpy (import)
 *   0x14053b466 sub_140324820
 *   0x14053b49f memcpy (import)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141be41d8 u" (F %1.1f)"
 *   0x141be41f0 u" (V %1.1f)"
 * class: class_141bebb60 (slot 83, overrides class_141be9200::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141bebb60 vtable_141bebb60 [code]
 * interface:
 *   signature: i64@rax class_141bebb60__vf83(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14053b2a0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14053b2a0_1) == 16, "");

struct class_141bebb60; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0xa0_64, f0xa8_32 */

// 0x14053b2a0 class_141bebb60__vf83 (541 bytes)
// likely: the result (heuristic)
struct s_14053b2a0_1 *class_141bebb60__vf83(struct class_141bebb60 *this, struct s_14053b2a0_1 *a2, int32_t a3)
{
    int32_t v1, v5, v7, v8, v9, v13, v15, v16, v17;
    uint64_t v2, v3, v10, v11, v18, v19, v20;
    uint32_t v4, v12;
    bool v6, v14;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint8_t local_28[8];

    if (a3 >= 0) {
        v1 = this->f0x68_32;
        if (a3 < v1 && (uint32_t)v1 == this->f0xa8_32) {
            v2 = a3;
            sub_1403c4d50(this->f0x60_64 + (((v2 << 1) + 1 + v2) << 3), &local_40);
            v3 = this->f0xa0_64 + v2 * 20;
            if ((*(uint8_t *)v3 & 1) == 0) {
                sub_140398300(&local_30, u" (V %1.1f)", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(v3 + 8))) /* likely */;
                v4 = *(uint32_u *)local_28;
                if (v4 != 0) {
                    v5 = local_38;
                    v6 = v5 == 0;
                    v7 = v5 + (v6 ? v4 : v4 - 1);
                    local_38 = v7;
                    v8 = local_34;
                    if (v7 <= v8) {
                        v9 = v4;
                        v10 = local_40;
                    } else {
                        v11 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 2);
                        local_34 = v11;
                        v10 = local_40;
                        if (v10 != 0 || (int32_t)v11 > 0) {
                            v10 = sub_140324c10(v10, (uint32_t)(v11 << 1), 8) /* likely */;
                            local_40 = v10;
                            v9 = *(uint32_u *)local_28;
                        } else {
                            v9 = *(uint32_u *)local_28;
                        }
                    }
                    memcpy(v10 + ((int64_t)(v6 ? v5 : v5 - 1) << 1), local_30, (int64_t)v9 << 1) /* likely */;
                }
                *(uint64_u *)local_28 = 0;
            } else {
                sub_140398300(&local_30, u" (F %1.1f)", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(v3 + 4))) /* likely */;
                v12 = *(uint32_u *)local_28;
                if (v12 != 0) {
                    v13 = local_38;
                    v14 = v13 == 0;
                    v15 = v13 + (v14 ? v12 : v12 - 1);
                    local_38 = v15;
                    v16 = local_34;
                    if (v15 <= v16) {
                        v17 = v12;
                        v18 = local_40;
                    } else {
                        v19 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 2);
                        local_34 = v19;
                        v18 = local_40;
                        if (v18 != 0 || (int32_t)v19 > 0) {
                            v18 = sub_140324c10(v18, (uint32_t)(v19 << 1), 8) /* likely */;
                            local_40 = v18;
                            v17 = *(uint32_u *)local_28;
                        } else {
                            v17 = *(uint32_u *)local_28;
                        }
                    }
                    memcpy(v18 + ((int64_t)(v14 ? v13 : v13 - 1) << 1), local_30, (int64_t)v17 << 1) /* likely */;
                }
                *(uint64_u *)local_28 = 0;
            }
            v20 = local_30;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
            }
            a2->f0x0_64 = local_40;
            a2->f0x8_32 = local_38;
            a2->f0xc_32 = local_34;
            return a2;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
