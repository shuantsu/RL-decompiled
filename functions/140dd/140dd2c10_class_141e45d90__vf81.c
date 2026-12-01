/* class_141e45d90::vf81 @ 0x140dd2c10
 * name: class_141e45d90::vf81 (vtable); C name class_141e45d90__vf81
 * 598 bytes, 33 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5cf0
 * calls:
 *   0x140dd2c74 sub_140324c10
 *   0x140dd2cb8 sub_1402d9420
 *   0x140dd2d19 _wcsicmp (import)
 *   0x140dd2d49 sub_140324820
 *   0x140dd2d7a sub_140324c10
 *   0x140dd2d9a memcpy (import)
 *   0x140dd2df1 sub_140324c10
 *   0x140dd2e10 memcpy (import)
 *   0x140dd2e2c sub_140324820
 *   0x140dd2e3f sub_140324820
 * structure: 16 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141e45d90 (slot 81, overrides class_141c73a80::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141e45d90 vtable_141e45d90 [code]
 * interface:
 *   signature: i64@rax class_141e45d90__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd2c10_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140dd2c10_1) == 16, "");

struct class_141e45d90; /* likely: a class, its layout is in types.h; fields used here: f0x80_64 */

struct s_140dd2c10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd2c10_32) == 76, "");

struct s_140dd2c10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd2c10_33) == 26, "");

// 0x140dd2c10 class_141e45d90__vf81 (598 bytes)
// likely: the result (heuristic)
struct s_140dd2c10_1 *class_141e45d90__vf81(struct class_141e45d90 *this, struct s_140dd2c10_1 *a2)
{
    struct s_140dd2c10_32 *v1;
    struct s_140dd2c10_33 *v2;
    int32_t v3, v6, v18, v20;
    uint64_t v4, v7, v8, v9, v10, v12, v14, v15, v16, v17, v19;
    uint32_t v5, v11, v13, v21, v23;
    uint8_t v22;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_48 = 0;
    v1 = (struct s_140dd2c10_32 *)this->f0x80_64;
    if (v1 != NULL) {
        local_40 = 0;
        *(uint32_u *)local_38 = 13;
        *(uint32_u *)&local_38[4] = 13;
        v2 = (struct s_140dd2c10_33 *)sub_140324c10(0, 26, 8) /* likely */;
        local_40 = (uint64_t)v2;
        *(uint64_u *)v2 = 0x74006e006f0043;
        *(uint64_u *)((void *)v2 + 8) = 0x2d0074006e0065;
        v2->f0x10_64 = 0x65007000790054;
        v2->f0x18_16 = 0;
        v3 = v1->f0x48_32;
        if (v3 != 0) {
            v4 = sub_1402d9420(&local_40);
            v5 = *(uint32_u *)((((-1 - (int64_t)-(int32_t)(v1->f0x40_64 != 0)) & ((uint64_t)v1 + 56)) | v1->f0x40_64) + (((int32_t)v4 & ((int64_t)v3 - 1)) << 2));
            v6 = v5;
            while (v6 != -1) {
                v7 = (int64_t)v6 * 40;
                v8 = v7 + v1->f0x0_64;
                if (*(uint32_u *)(v8 + 8) == 0) {
                    v9 = (uint64_t)&g_141a682c0;
                } else {
                    v9 = *(uint64_u *)v8;
                }
                if ((uint32_t)_wcsicmp(v9, v2) /* likely */ != 0) goto continue_140dd2d27;
                if (v6 == -1) break;
                v10 = v1->f0x0_64 + v7;
                goto L_b11;
            continue_140dd2d27:
                v11 = *(uint32_u *)(v7 + v1->f0x0_64 + 32);
                v6 = v11;
            }
        }
        v10 = 0;
    L_b11:
        v12 = v10 == 0 ? 0 : v10 + 16;
        if (v2 != NULL) {
            sub_140324820(v2) /* likely */;
        }
        local_40 = 0;
        if (v12 == 0) {
            *(uint64_u *)local_38 = 0;
            v13 = 4;
            v14 = 0;
            v15 = 0;
            v16 = 0;
            v17 = local_40;
        } else {
            v18 = *(uint32_u *)(v12 + 8);
            *(uint32_u *)local_38 = v18;
            *(uint32_u *)&local_38[4] = v18;
            if (v18 < 1) {
                v15 = 0;
                v17 = 0;
            } else {
                v15 = sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
                local_40 = v15;
                v17 = v15;
            }
            if (v18 != 0) {
                memcpy(v15, *(uint64_u *)v12, (int64_t)v18 << 1) /* likely */;
            }
            v13 = 2;
            v14 = v18;
            v16 = local_40;
        }
        local_48 = v13;
        a2->f0x0_64 = 0;
        a2->f0x8_32 = v14;
        a2->f0xc_32 = v14;
        if ((int32_t)v14 < 1) {
            v19 = 0;
        } else {
            v19 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
            a2->f0x0_64 = v19;
        }
        v20 = a2->f0x8_32;
        if (v20 != 0) {
            memcpy(v19, v15, (int64_t)v20 << 1) /* likely */;
        }
        v21 = v13 | 1;
        if (((uint8_t)v21 & 4) == 0) {
            v22 = v21;
        } else {
            v23 = v21 & 0xfffffffb;
            local_48 = v23;
            if (v16 == 0) {
                v22 = v23;
            } else {
                sub_140324820(v16) /* likely */;
                v22 = v23;
            }
        }
        if ((v22 & 2) != 0 && v17 != 0) {
            sub_140324820(v17) /* likely */;
        }
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
    }
    return a2;
}
