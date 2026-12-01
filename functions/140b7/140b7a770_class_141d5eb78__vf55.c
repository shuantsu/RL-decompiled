/* class_141d5eb78::vf55 @ 0x140b7a770
 * name: class_141d5eb78::vf55 (vtable); C name class_141d5eb78__vf55
 * 363 bytes, 20 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7a7b5 memcpy (import)
 *   0x140b7a803 wcslen (import)
 *   0x140b7a826 sub_140324c10
 *   0x140b7a849 memcpy (import)
 *   0x140b7a86a sub_140398300
 *   0x140b7a889 sub_140324820
 *   0x140b7a8bd sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d5ccc0 u"%dx%d"
 * globals:
 *   0x1422dc4e0 g_1422dc4e0 read|addr|indexed 8
 * class: class_141d5eb78 (slot 55, overrides class_141c076c0::vf55) [likely]
 * vtable slots:
 *   slot 55 of 0x141d5eb78 vtable_141d5eb78 [code]
 * interface:
 *   signature: i64@rax class_141d5eb78__vf55(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b7a770_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b7a770_1) == 16, "");

struct class_141d5eb78; /* likely: a class, its layout is in types.h; fields used here: f0x1f0_32, f0x1f4_32, f0x200_8 */

// 0x140b7a770 class_141d5eb78__vf55 (363 bytes)
// likely: the result (heuristic)
struct s_140b7a770_1 *class_141d5eb78__vf55(struct class_141d5eb78 *this, struct s_140b7a770_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v5;
    void *v3, *v4;
    int32_t v6;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_28 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    if (a3 == 0) {
        sub_140398300(&local_20, u"%dx%d", this->f0x1f0_32, this->f0x1f4_32, 1) /* likely */;
        local_28 = 3;
        if ((void *)a2 == &local_20) {
            v1 = local_20;
        } else {
            v2 = a2->f0x0_64;
            if (v2 != 0) {
                sub_140324820(v2) /* likely */;
            }
            a2->f0x0_64 = local_20;
            local_20 = 0;
            a2->f0x8_32 = *(uint32_u *)local_18;
            a2->f0xc_32 = *(uint32_u *)&local_18[4];
            v1 = 0;
        }
        *(uint64_u *)local_18 = 0;
        if (v1 != 0) {
            sub_140324820(v1) /* likely */;
        }
    } else {
        if (a3 != 1) {
            return a2;
        }
        v3 = *(ptr_u *)(g_1422dc4e0 + (uint64_t)this->f0x200_8 * 48);
        v4 = (void *)a2->f0x0_64;
        if (v4 == v3) {
            return a2;
        }
        if (*(uint16_u *)v3 == 0) {
            v5 = 0;
        } else {
            v5 = (uint32_t)(wcslen(v3) /* likely */ + 1);
        }
        a2->f0xc_32 = v5;
        a2->f0x8_32 = v5;
        if (v4 != NULL || (int32_t)v5 >= 1) {
            v4 = (void *)sub_140324c10(v4, (uint32_t)(v5 << 1), 8) /* likely */;
            a2->f0x0_64 = (uint64_t)v4;
        }
        v6 = a2->f0x8_32;
        if (v6 != 0) {
            memcpy(v4, v3, (int64_t)v6 << 1) /* likely */;
        }
    }
    return a2;
}
