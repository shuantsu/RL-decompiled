/* class_141e45d90::vf80 @ 0x140dd3810
 * name: class_141e45d90::vf80 (vtable); C name class_141e45d90__vf80
 * 340 bytes, 20 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd384f sub_140dd33d0
 *   0x140dd3886 sub_140324c10
 *   0x140dd38a7 memcpy (import)
 *   0x140dd38f1 sub_140324c10
 *   0x140dd3910 memcpy (import)
 *   0x140dd392d sub_140324820
 *   0x140dd3941 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e45d90 (slot 80, overrides class_141c73a80::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141e45d90 vtable_141e45d90 [code]
 * interface:
 *   signature: i64@rax class_141e45d90__vf80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd3810_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140dd3810_1) == 16, "");

struct class_141e45d90; /* likely: a class, its layout is in types.h; fields used here: f0x98_64 */

struct s_140335020_2; /* likely: accessed elsewhere (types.h) */

struct s_140dd33d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140dd3810_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd3810_32) == 12, "");

// 0x140dd3810 class_141e45d90__vf80 (340 bytes)
// likely: the result (heuristic)
struct s_140dd3810_1 *class_141e45d90__vf80(struct class_141e45d90 *this, struct s_140dd3810_1 *a2, struct s_140335020_2 *a3)
{
    struct s_140dd33d0_0 *v1;
    struct s_140dd3810_32 *v2;
    uint32_t v3, v11, v13;
    uint64_t v4, v5, v6, v7, v9;
    int32_t v8, v10;
    uint8_t v12;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];

    local_48 = 0;
    v1 = (struct s_140dd33d0_0 *)this->f0x98_64;
    if (v1 != NULL) {
        v2 = (struct s_140dd3810_32 *)sub_140dd33d0(v1, a3);
        local_40 = 0;
        if (v2 == NULL) {
            *(uint64_u *)local_38 = 0;
            v3 = 4;
            v4 = 0;
            v5 = 0;
            v6 = 0;
            v7 = 0;
        } else {
            v8 = v2->f0x8_32;
            *(uint32_u *)local_38 = v8;
            *(uint32_u *)&local_38[4] = v8;
            if (v8 < 1) {
                v5 = 0;
                v7 = 0;
                v6 = 0;
            } else {
                v5 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
                local_40 = v5;
                v7 = v5;
                v6 = v5;
            }
            if (v8 != 0) {
                memcpy(v5, v2->f0x0_64, (int64_t)v8 << 1) /* likely */;
            }
            v3 = 2;
            v4 = v8;
        }
        local_48 = v3;
        a2->f0x0_64 = 0;
        a2->f0x8_32 = v4;
        a2->f0xc_32 = v4;
        if ((int32_t)v4 < 1) {
            v9 = 0;
        } else {
            v9 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
            a2->f0x0_64 = v9;
        }
        v10 = a2->f0x8_32;
        if (v10 != 0) {
            memcpy(v9, v5, (int64_t)v10 << 1) /* likely */;
        }
        v11 = v3 | 1;
        if (((uint8_t)v11 & 4) == 0) {
            v12 = v11;
        } else {
            v13 = v11 & 0xfffffffb;
            local_48 = v13;
            if (v6 == 0) {
                v12 = v13;
            } else {
                sub_140324820(v6) /* likely */;
                v12 = v13;
            }
        }
        if ((v12 & 2) != 0 && v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
    }
    return a2;
}
