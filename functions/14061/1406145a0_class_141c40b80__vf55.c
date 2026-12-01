/* class_141c40b80::vf55 @ 0x1406145a0
 * name: class_141c40b80::vf55 (vtable); C name class_141c40b80__vf55
 * 672 bytes, 39 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406145e8 memcpy (import)
 *   0x140614621 sub_140608290
 *   0x14061464e sub_140324c10
 *   0x14061466a memcpy (import)
 *   0x1406146c7 sub_140398300
 *   0x1406146e4 sub_140324820
 *   0x140614712 sub_140324820
 *   0x140614728 sub_140613c00
 *   0x14061473d sub_140613c00
 *   0x140614759 sub_140398300
 *   0x140614776 sub_140324820
 *   0x1406147c9 sub_140324c10
 *   0x1406147e5 memcpy (import)
 *   0x1406147f4 sub_1403c4d50
 *   0x14061480f sub_1402e3790
 *   0x140614822 sub_140324820
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141c3ea20 u"%2.2f Sec"
 *   0x141c3ea38 u"Forever"
 *   0x141c3ea48 u"<no subtitles>"
 *   0x141c3ea68 u"%c \"%s\""
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141c40b80 (slot 55, overrides sub_1403ab220) [likely]
 * vtable slots:
 *   slot 55 of 0x141c40b80 vtable_141c40b80 [code]
 * interface:
 *   signature: i64@rax class_141c40b80__vf55(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406145a0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1406145a0_1) == 16, "");

struct class_141c40b80; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_140608290_1; /* likely: accessed elsewhere (types.h) */

struct s_1406145a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1128];
    uint64_t f0x468_64; /* struct s_1406145a0_33 * */
    uint32_t f0x470_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406145a0_32) == 1140, "");

struct s_1406145a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406145a0_33) == 12, "");

struct s_1406145a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406145a0_34) == 12, "");

// 0x1406145a0 class_141c40b80__vf55 (672 bytes)
// likely: the result (heuristic)
struct s_1406145a0_1 *class_141c40b80__vf55(struct class_141c40b80 *this, struct s_1406145a0_1 *a2, uint32_t a3)
{
    struct s_1406145a0_34 *v1;
    void *v2, *v3;
    uint64_t v4, v5, v7, v8, v9, v14, v15, v16;
    int32_t v6, v10, v11;
    struct s_1406145a0_32 *v12;
    struct s_1406145a0_33 *v13;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_68 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_68 = 1;
    if (a3 == 0) {
        v1 = (struct s_1406145a0_34 *)sub_1403c4d50((void *)this + 96, &local_30);
        if (v1->f0x8_32 == 0) {
            v2 = (void *)&g_141a682c0;
        } else {
            v2 = (void *)v1->f0x0_64;
        }
        sub_1402e3790(a2, v2);
        local_28 = 0;
        v3 = (void *)local_30;
    } else if (a3 == 3) {
        if (!(10000.0f > as_f32((uint32_t)sub_140613c00(this)))) {
            v4 = a2->f0x0_64;
            if (v4 == (uint64_t)u"Forever") {
                return a2;
            }
            a2->f0xc_32 = 8;
            a2->f0x8_32 = 8;
            v5 = sub_140324c10(v4, 16, 8) /* likely */;
            a2->f0x0_64 = v5;
            v6 = a2->f0x8_32;
            if (v6 == 0) {
                return a2;
            }
            memcpy(v5, u"Forever", (int64_t)v6 << 1) /* likely */;
            return a2;
        }
        sub_140398300(&local_40, u"%2.2f Sec", (double)as_f32((uint32_t)sub_140613c00(this))) /* likely */;
        local_68 = 3;
        if ((void *)a2 == &local_40) {
            v3 = (void *)local_40;
        } else {
            v7 = a2->f0x0_64;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
            }
            a2->f0x0_64 = local_40;
            local_40 = 0;
            a2->f0x8_32 = *(uint32_u *)local_38;
            a2->f0xc_32 = *(uint32_u *)&local_38[4];
            v3 = NULL;
        }
        *(uint64_u *)local_38 = 0;
    } else {
        if (a3 != 8) {
            return a2;
        }
        local_60 = 0;
        *(uint64_u *)local_58 = 0;
        sub_140608290(this, this->f0x70_64, &local_60);
        v8 = a2->f0x0_64;
        if (v8 != (uint64_t)u"<no subtitles>") {
            a2->f0xc_32 = 15;
            a2->f0x8_32 = 15;
            v9 = sub_140324c10(v8, 30, 8) /* likely */;
            a2->f0x0_64 = v9;
            v10 = a2->f0x8_32;
            if (v10 != 0) {
                memcpy(v9, u"<no subtitles>", (int64_t)v10 << 1) /* likely */;
            }
        }
        v11 = *(uint32_u *)local_58;
        v3 = (void *)local_60;
        if (v11 >= 1) {
            v12 = *(ptr_u *)v3;
            if ((int32_t)v12->f0x470_32 >= 1) {
                v13 = (struct s_1406145a0_33 *)v12->f0x468_64;
                if (v13->f0x8_32 == 0) {
                    v14 = (uint64_t)&g_141a682c0;
                } else {
                    v14 = v13->f0x0_64;
                }
                sub_140398300(&local_50, u"%c \"%s\"", v11 > 1 ? (uint32_t)42 : 32, v14) /* likely */;
                local_68 = 5;
                if ((void *)a2 == &local_50) {
                    v15 = local_50;
                } else {
                    v16 = a2->f0x0_64;
                    if (v16 != 0) {
                        sub_140324820(v16) /* likely */;
                    }
                    a2->f0x0_64 = local_50;
                    local_50 = 0;
                    a2->f0x8_32 = *(uint32_u *)local_48;
                    a2->f0xc_32 = *(uint32_u *)&local_48[4];
                    v15 = 0;
                }
                *(uint64_u *)local_48 = 0;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                }
                v3 = (void *)local_60;
            }
        }
        *(uint64_u *)local_58 = 0;
    }
    if (v3 == NULL) {
        return a2;
    }
    sub_140324820(v3) /* likely */;
    return a2;
}
