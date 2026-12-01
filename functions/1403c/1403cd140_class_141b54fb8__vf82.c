/* class_141b54fb8::vf82 @ 0x1403cd140
 * name: class_141b54fb8::vf82 (vtable); C name class_141b54fb8__vf82
 * 362 bytes, 18 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cd17d (indirect)
 *   0x1403cd193 sub_140324820
 *   0x1403cd1c0 sub_140324820
 *   0x1403cd1f5 sub_1402d7bd0
 *   0x1403cd212 sub_140324c10
 *   0x1403cd234 memcpy (import)
 *   0x1403cd257 sub_140324c10
 *   0x1403cd277 memcpy (import)
 *   0x1403cd28c sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b73d28 u"TARRAY"
 * class: class_141b54fb8 (slot 82, overrides class_141a8bc00::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141b54fb8 vtable_141b54fb8 [code]
 * interface:
 *   signature: void class_141b54fb8__vf82(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cd140_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cd140_1) == 16, "");

struct s_1403cd140_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cd140_2) == 16, "");

struct class_141b54fb8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1403cd140_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1403cd140_32) == 16, "");

// 0x1403cd140 class_141b54fb8__vf82 (362 bytes)
// likely: that there is no result (heuristic)
void class_141b54fb8__vf82(struct class_141b54fb8 *this, struct s_1403cd140_1 *a2, struct s_1403cd140_2 *a3)
{
    void *v1;
    struct s_1403cd140_32 *v2;
    uint64_t v3, v4, v11, v12, v13, v15;
    uint32_t v5;
    int32_t v6, v8, v9, v10, v14;
    bool v7;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_30 = 0;
    *(uint64_u *)local_28 = 0;
    v1 = (void *)this->f0xc8_64;
    v2 = (struct s_1403cd140_32 *)VCALL(v1, 83)(v1, &local_20, &local_30, 0) /* likely */;
    if ((void *)a3 != v2) {
        v3 = a3->f0x0_64;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
        a3->f0x0_64 = v2->f0x0_64;
        v2->f0x0_64 = 0;
        a3->f0x8_32 = v2->f0x8_32;
        a3->f0xc_32 = v2->f0xc_32;
        v2->f0x8_64 = 0;
    }
    local_18 = 0;
    v4 = local_20;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    v5 = *(uint32_u *)local_28;
    if (v5 != 0) {
        v6 = a3->f0x8_32;
        v7 = v6 == 0;
        v8 = v6 + (v7 ? v5 : v5 - 1);
        a3->f0x8_32 = v8;
        v9 = a3->f0xc_32;
        if (v8 <= v9) {
            v10 = v5;
        } else {
            v11 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 2);
            a3->f0xc_32 = v11;
            v12 = a3->f0x0_64;
            if (v12 != 0 || (int32_t)v11 >= 1) {
                a3->f0x0_64 = sub_140324c10(v12, (uint32_t)(v11 << 1), 8) /* likely */;
            }
            v10 = *(uint32_u *)local_28;
        }
        memcpy(a3->f0x0_64 + ((int64_t)(v7 ? v6 : v6 - 1) << 1), local_30, (int64_t)v10 << 1) /* likely */;
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 7;
    a2->f0xc_32 = 7;
    v13 = sub_140324c10(0, 14, 8) /* likely */;
    a2->f0x0_64 = v13;
    v14 = a2->f0x8_32;
    if (v14 != 0) {
        memcpy(v13, u"TARRAY", (int64_t)v14 << 1) /* likely */;
    }
    *(uint64_u *)local_28 = 0;
    v15 = local_30;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return;
}
