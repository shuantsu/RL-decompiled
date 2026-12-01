/* class_141d85330::vf78 @ 0x140c1d0e0
 * name: class_141d85330::vf78 (vtable); C name class_141d85330__vf78
 * 378 bytes, 22 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1d11c sub_140335020
 *   0x140c1d16f sub_140324c10
 *   0x140c1d190 memcpy (import)
 *   0x140c1d1df sub_140324c10
 *   0x140c1d1fe memcpy (import)
 *   0x140c1d21b sub_140324820
 *   0x140c1d22f sub_140324820
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d85330 (slot 78, overrides class_141c73a80::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141d85330 vtable_141d85330 [code]
 * interface:
 *   signature: i64@rax class_141d85330__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c1d0e0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140c1d0e0_1) == 16, "");

struct class_141d85330; /* likely: a class, its layout is in types.h; fields used here: f0x80_64 */

struct s_140335020_2; /* likely: accessed elsewhere (types.h) */

struct s_140c1d0e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1d0e0_32) == 8, "");

// 0x140c1d0e0 class_141d85330__vf78 (378 bytes)
// likely: the result (heuristic)
struct s_140c1d0e0_1 *class_141d85330__vf78(struct class_141d85330 *this, struct s_140c1d0e0_1 *a2, struct s_140335020_2 *a3)
{
    struct s_140c1d0e0_32 *v1;
    int32_t v2, v5, v12;
    uint64_t v3, v4, v6, v7, v9, v10, v11;
    uint32_t v8, v13, v15;
    uint8_t v14;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_48 = 0;
    v1 = (struct s_140c1d0e0_32 *)this->f0x80_64;
    if (v1 == NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
    } else {
        sub_140335020(v1, &shadow_0, a3);
        v2 = shadow_0;
        if (v2 != -1) {
            v3 = v1->f0x0_64 + (int64_t)v2 * 40;
            v4 = v3 == 0 ? 0 : v3 + 16;
            if (v4 != 0) {
                v5 = *(uint32_u *)(v4 + 8);
                local_40 = 0;
                *(uint32_u *)local_38 = v5;
                *(uint32_u *)&local_38[4] = v5;
                if (v5 < 1) {
                    v6 = 0;
                    v7 = 0;
                } else {
                    v6 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
                    local_40 = v6;
                    v7 = v6;
                }
                if (v5 != 0) {
                    memcpy(v6, *(uint64_u *)v4, (int64_t)v5 << 1) /* likely */;
                }
                v8 = 1;
                v9 = v5;
                v10 = local_40;
                goto L_b9;
            }
        }
        local_40 = 0;
        *(uint64_u *)local_38 = 0;
        v8 = 2;
        v9 = 0;
        v6 = 0;
        v10 = 0;
        v7 = local_40;
    L_b9:
        local_48 = v8;
        a2->f0x0_64 = 0;
        a2->f0x8_32 = v9;
        a2->f0xc_32 = v9;
        if ((int32_t)v9 < 1) {
            v11 = 0;
        } else {
            v11 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
            a2->f0x0_64 = v11;
        }
        v12 = a2->f0x8_32;
        if (v12 != 0) {
            memcpy(v11, v6, (int64_t)v12 << 1) /* likely */;
        }
        v13 = v8 | 4;
        if (((uint8_t)v13 & 2) == 0) {
            v14 = v13;
        } else {
            v15 = v13 & 0xfffffffd;
            local_48 = v15;
            if (v10 == 0) {
                v14 = v15;
            } else {
                sub_140324820(v10) /* likely */;
                v14 = v15;
            }
        }
        if ((v14 & 1) != 0) {
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
            }
        }
    }
    return a2;
}
