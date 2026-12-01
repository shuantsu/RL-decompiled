/* class_141c7a0e0::vf55 @ 0x14091d860
 * name: class_141c7a0e0::vf55 (vtable); C name class_141c7a0e0__vf55
 * 590 bytes, 30 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d07c0
 * calls:
 *   0x14091d8a8 memcpy (import)
 *   0x14091d8e6 sub_140324c10
 *   0x14091d906 memcpy (import)
 *   0x14091d972 sub_140398300
 *   0x14091d98f sub_140324820
 *   0x14091d9d6 sub_140398300
 *   0x14091d9f3 sub_140324820
 *   0x14091da45 sub_140398300
 *   0x14091da62 sub_140324820
 *   0x14091da90 sub_140324820
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ce47a0 u"No Render Data!"
 *   0x141ce47c0 u"%d triangles"
 *   0x141ce47e0 u"%d vertices"
 *   0x141ce47f8 u"%.2f x %.2f x %.2f"
 * class: class_141c7a0e0 (slot 55, overrides sub_1403ab220; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 55 of 0x141c7a0e0 vtable_141c7a0e0 [code]
 *   slot 55 of 0x141c7a440 vtable_141c7a440 [code]
 * interface:
 *   signature: i64@rax class_141c7a0e0__vf55(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14091d860_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14091d860_1) == 16, "");

struct class_141c7a0e0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x10c_32, f0x110_32, f0x114_32 */

struct s_14091d860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[68];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091d860_32) == 308, "");

// 0x14091d860 class_141c7a0e0__vf55 (590 bytes)
// likely: the result (heuristic)
struct s_14091d860_1 *class_141c7a0e0__vf55(struct class_141c7a0e0 *this, struct s_14091d860_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v7, v8, v9;
    float v4, v5, v6;
    int32_t v10;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_58 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_58 = 1;
    if (this->f0x68_32 != 0) {
        if (a3 == 0) {
            sub_140398300(&local_30, u"%d triangles", (uint32_t)(*(int32_u *)(*(uint64_u *)this->f0x60_64 + 304) / 3)) /* likely */;
            local_58 = 3;
            if ((void *)a2 == &local_30) {
                v1 = local_30;
            } else {
                v2 = a2->f0x0_64;
                if (v2 != 0) {
                    sub_140324820(v2) /* likely */;
                }
                a2->f0x0_64 = local_30;
                local_30 = 0;
                a2->f0x8_32 = *(uint32_u *)local_28;
                a2->f0xc_32 = *(uint32_u *)&local_28[4];
                v1 = 0;
            }
            *(uint64_u *)local_28 = 0;
        } else if (a3 == 1) {
            sub_140398300(&local_40, u"%d vertices", *(uint32_u *)(*(uint64_u *)this->f0x60_64 + 232)) /* likely */;
            local_58 = 5;
            if ((void *)a2 == &local_40) {
                v1 = local_40;
            } else {
                v3 = a2->f0x0_64;
                if (v3 != 0) {
                    sub_140324820(v3) /* likely */;
                }
                a2->f0x0_64 = local_40;
                local_40 = 0;
                a2->f0x8_32 = *(uint32_u *)local_38;
                a2->f0xc_32 = *(uint32_u *)&local_38[4];
                v1 = 0;
            }
            *(uint64_u *)local_38 = 0;
        } else {
            if (a3 != 2) {
                return a2;
            }
            v4 = this->f0x114_f32;
            v5 = this->f0x110_f32;
            v6 = this->f0x10c_f32;
            sub_140398300(&local_50, u"%.2f x %.2f x %.2f", (uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v6 + v6)), (uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v5 + v5)), (uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v4 + v4))) /* likely */;
            local_58 = 9;
            if ((void *)a2 == &local_50) {
                v1 = local_50;
            } else {
                v7 = a2->f0x0_64;
                if (v7 != 0) {
                    sub_140324820(v7) /* likely */;
                }
                a2->f0x0_64 = local_50;
                local_50 = 0;
                a2->f0x8_32 = *(uint32_u *)local_48;
                a2->f0xc_32 = *(uint32_u *)&local_48[4];
                v1 = 0;
            }
            *(uint64_u *)local_48 = 0;
        }
        if (v1 != 0) {
            sub_140324820(v1) /* likely */;
        }
    } else {
        v8 = a2->f0x0_64;
        if (v8 != (uint64_t)u"No Render Data!") {
            a2->f0xc_32 = 16;
            a2->f0x8_32 = 16;
            v9 = sub_140324c10(v8, 32, 8) /* likely */;
            a2->f0x0_64 = v9;
            v10 = a2->f0x8_32;
            if (v10 != 0) {
                memcpy(v9, u"No Render Data!", (int64_t)v10 << 1) /* likely */;
            }
        }
    }
    return a2;
}
