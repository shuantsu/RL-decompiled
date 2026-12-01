/* class_141e45d90::vf90 @ 0x140dd5940
 * name: class_141e45d90::vf90 (vtable); C name class_141e45d90__vf90
 * 325 bytes, 18 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd5978 sub_14038f5c0
 *   0x140dd5989 sub_140dd11d0
 *   0x140dd59c2 sub_140324c10
 *   0x140dd59de memcpy (import)
 *   0x140dd5a0a sub_140324c10
 *   0x140dd5a26 memcpy (import)
 *   0x140dd5a3a sub_14032fcc0
 *   0x140dd5a4d sub_140324820
 *   0x140dd5a63 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e45d90 (slot 90, overrides class_141c73d28::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141e45d90 vtable_141e45d90 [code]
 * interface:
 *   signature: i64@rax class_141e45d90__vf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e45d90::vf91 at 0x140dd53d0, through class_141e45d90::vf90
 */
struct s_140dd5940_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd5940_2) == 12, "");

struct s_140dd5940_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd5940_1) == 12, "");

struct class_141e45d90; /* likely: a class, its layout is in types.h; fields used here: f0x80_64 */

struct s_14032fcc0_0; /* likely: accessed elsewhere (types.h) */

struct s_140dd11d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dd5940 class_141e45d90__vf90 (325 bytes)
// likely: the result (heuristic)
struct class_141e45d90 *class_141e45d90__vf90(struct class_141e45d90 *this, struct s_140dd5940_1 *a2, struct s_140dd5940_2 *a3)
{
    struct s_14032fcc0_0 *v1;
    struct s_140dd11d0_0 *v2;
    int32_t v3, v4, v6, v7;
    uint64_t v5, v8, v9, v10;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14032fcc0_0 *)this->f0x80_64;
    if (v1 == NULL) {
        v2 = (struct s_140dd11d0_0 *)sub_14038f5c0(80) /* likely */;
        shadow_0 = (uint64_t)v2;
        if (v2 == NULL) {
            v1 = NULL;
        } else {
            v1 = (struct s_14032fcc0_0 *)sub_140dd11d0(v2);
        }
        this->f0x80_64 = (uint64_t)v1;
    }
    shadow_0 = (uint64_t)&local_38;
    v3 = a2->f0x8_32;
    local_38 = 0;
    *(uint32_u *)local_30 = v3;
    *(uint32_u *)&local_30[4] = v3;
    if (v3 < 1) {
        v4 = v3;
        v5 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        local_38 = v5;
        v4 = *(uint32_u *)local_30;
    }
    if (v4 != 0) {
        memcpy(v5, a2->f0x0_64, (int64_t)v4 << 1) /* likely */;
    }
    shadow_0 = (uint64_t)&local_28;
    v6 = a3->f0x8_32;
    local_28 = 0;
    *(uint32_u *)local_20 = v6;
    *(uint32_u *)&local_20[4] = v6;
    if (v6 < 1) {
        v7 = v6;
        v8 = 0;
    } else {
        v8 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
        local_28 = v8;
        v7 = *(uint32_u *)local_20;
    }
    if (v7 != 0) {
        memcpy(v8, a3->f0x0_64, (int64_t)v7 << 1) /* likely */;
    }
    sub_14032fcc0(v1, &shadow_0, &local_38, 0);
    *(uint64_u *)local_20 = 0;
    v9 = local_28;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_28 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v10 = local_38;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return this;
}
