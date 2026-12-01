/* class_141c076c0::vf55 @ 0x14058e700
 * name: class_141c076c0::vf55 (vtable); C name class_141c076c0__vf55
 * 478 bytes, 24 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058e745 memcpy (import)
 *   0x14058e789 sub_1402e3790
 *   0x14058e798 sub_140590450
 *   0x14058e7b9 sub_1402d3fe0
 *   0x14058e7c4 sub_1402d35a0
 *   0x14058e7ea sub_1402e3790
 *   0x14058e81f sub_1402d7bd0
 *   0x14058e83c sub_140324c10
 *   0x14058e86d sub_140398300
 *   0x14058e88c sub_140324820
 *   0x14058e8c0 sub_140324820
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c06cd0 u"%dx%d"
 *   0x141c06ce0 u"NeverStreamed"
 *   0x141c06d00 u"Streamed"
 * globals:
 *   0x1422dc4e0 g_1422dc4e0 read|addr|indexed 8
 * class: class_141c076c0 (slot 55, overrides sub_1403ab220) [likely]
 * vtable slots:
 *   slot 55 of 0x141c076c0 vtable_141c076c0 [code]
 * interface:
 *   signature: i64@rax class_141c076c0__vf55(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14058e700_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058e700_1) == 16, "");

struct class_141c076c0; /* likely: a class, its layout is in types.h; fields used here: f0x60_8, f0x60_32, f0xe2_8, f0x1f0_32, f0x1f4_32, f0x200_8 */

struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x14058e700 class_141c076c0__vf55 (478 bytes)
// likely: the result (heuristic)
struct s_14058e700_1 *class_141c076c0__vf55(struct class_141c076c0 *this, struct s_14058e700_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v6, v7;
    int32_t v3, v4, v5;
    uint8_t v8;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t local_20;
    uint32_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_38 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    if (a3 == 0) {
        sub_140398300(&local_30, u"%dx%d", this->f0x1f0_32, this->f0x1f4_32, 1) /* likely */;
        local_38 = 3;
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
        if (v1 != 0) {
            sub_140324820(v1) /* likely */;
        }
    } else if (a3 == 1) {
        sub_1402e3790(a2, *(uint64_u *)(g_1422dc4e0 + (uint64_t)this->f0x200_8 * 48));
        if ((int8_t)this->f0x60_8 > -1) {
            return a2;
        }
        v3 = a2->f0x8_32;
        v4 = -(int32_t)(v3 != 0) + (v3 + 2);
        a2->f0x8_32 = v4;
        v5 = a2->f0xc_32;
        if (v4 > v5) {
            v6 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 2);
            a2->f0xc_32 = v6;
            v7 = a2->f0x0_64;
            if (v7 != 0 || (int32_t)v6 >= 1) {
                a2->f0x0_64 = sub_140324c10(v7, (uint32_t)(v6 << 1), 8) /* likely */;
            }
        }
        *(uint32_u *)(a2->f0x0_64 + ((int64_t)(v3 == 0 ? v3 : v3 - 1) << 1)) = 42;
    } else if (a3 == 2) {
        sub_140590450(&local_20);
        v8 = this->f0xe2_8;
        if (v8 < (int32_t)local_18) {
            sub_1402d3fe0(a2, ((uint64_t)v8 << 4) + local_20);
        }
        sub_1402d35a0(&local_20);
    } else if (a3 == 3) {
        sub_1402e3790(a2, (this->f0x60_32 & 0x100) != 0 ? (uint64_t)u"NeverStreamed" : (uint64_t)u"Streamed");
    }
    return a2;
}
