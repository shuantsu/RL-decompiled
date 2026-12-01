/* class_141d86de8::vf82 @ 0x140c19810
 * name: class_141d86de8::vf82 (vtable); C name class_141d86de8__vf82
 * 442 bytes, 21 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c19845 sub_140398c20
 *   0x140c19865 sub_140398c20
 *   0x140c1987f sub_140324820
 *   0x140c198ab sub_140324820
 *   0x140c198cb sub_140398c20
 *   0x140c198e5 sub_140324820
 *   0x140c19911 sub_140324820
 *   0x140c19931 sub_140398c20
 *   0x140c1994b sub_140324820
 *   0x140c19977 sub_140324820
 *   0x140c19996 sub_140398c20
 *   0x140c199a9 sub_140324820
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d824c0 u"&quot;"
 *   0x141d824d8 u"&lt;"
 *   0x141d824e8 u"&gt;"
 *   0x141d824f8 u"&amp;"
 *   0x141d82508 u"&apos;"
 * globals:
 *   0x141d824d0 g_141d824d0 arg
 *   0x141d824e4 g_141d824e4 arg
 *   0x141d824f4 g_141d824f4 arg
 *   0x141d82504 g_141d82504 arg
 *   0x141d82518 g_141d82518 arg
 * class: class_141d86de8 (slot 82, introduced)
 * vtable slots:
 *   slot 82 of 0x141d86de8 vtable_141d86de8 [code]
 * interface:
 *   signature: i64@rax class_141d86de8__vf82(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398c20_0; /* likely: accessed elsewhere (types.h) */

struct s_140398c20_1; /* likely: accessed elsewhere (types.h) */

struct s_140c19810_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140c19810_32) == 16, "");

struct s_140c19810_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140c19810_33) == 16, "");

struct s_140c19810_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140c19810_34) == 16, "");

// 0x140c19810 class_141d86de8__vf82 (442 bytes)
// likely: the result (heuristic)
struct s_140398c20_1 *class_141d86de8__vf82(uint64_t a1, struct s_140398c20_1 *a2, struct s_140398c20_0 *a3)
{
    struct s_140c19810_32 *v1;
    uint64_t v2, v3, v5, v6, v8, v9, v10;
    struct s_140c19810_33 *v4;
    struct s_140c19810_34 *v7;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t local_20;
    uint64_t local_18;

    sub_140398c20(a3, &local_30, &g_141d824d0, u"&quot;", 0);
    v1 = (struct s_140c19810_32 *)sub_140398c20(&local_30, &local_20, &g_141d824e4, u"&lt;", 0);
    if ((void *)&local_30 != v1) {
        v2 = local_30;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
        }
        local_30 = v1->f0x0_64;
        v1->f0x0_64 = 0;
        *(uint32_u *)local_28 = v1->f0x8_32;
        *(uint32_u *)&local_28[4] = v1->f0xc_32;
        v1->f0x8_64 = 0;
    }
    local_18 = 0;
    v3 = local_20;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    v4 = (struct s_140c19810_33 *)sub_140398c20(&local_30, &local_20, &g_141d824f4, u"&gt;", 0);
    if ((void *)&local_30 != v4) {
        v5 = local_30;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        local_30 = v4->f0x0_64;
        v4->f0x0_64 = 0;
        *(uint32_u *)local_28 = v4->f0x8_32;
        *(uint32_u *)&local_28[4] = v4->f0xc_32;
        v4->f0x8_64 = 0;
    }
    local_18 = 0;
    v6 = local_20;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    v7 = (struct s_140c19810_34 *)sub_140398c20(&local_30, &local_20, &g_141d82504, u"&amp;", 0);
    if ((void *)&local_30 != v7) {
        v8 = local_30;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        local_30 = v7->f0x0_64;
        v7->f0x0_64 = 0;
        *(uint32_u *)local_28 = v7->f0x8_32;
        *(uint32_u *)&local_28[4] = v7->f0xc_32;
        v7->f0x8_64 = 0;
    }
    local_18 = 0;
    v9 = local_20;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    sub_140398c20(&local_30, a2, &g_141d82518, u"&apos;", 0);
    *(uint64_u *)local_28 = 0;
    v10 = local_30;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return a2;
}
