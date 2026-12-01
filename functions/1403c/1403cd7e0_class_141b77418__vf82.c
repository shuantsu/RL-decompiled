/* class_141b77418::vf82 @ 0x1403cd7e0
 * name: class_141b77418::vf82 (vtable); C name class_141b77418__vf82
 * 458 bytes, 20 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cd835 sub_140324c10
 *   0x1403cd856 memcpy (import)
 *   0x1403cd882 sub_140324c10
 *   0x1403cd8a3 memcpy (import)
 *   0x1403cd8b2 sub_1403c4d50
 *   0x1403cd8d2 (indirect)
 *   0x1403cd8e9 sub_140398300
 *   0x1403cd900 sub_140324820
 *   0x1403cd92e sub_140324820
 *   0x1403cd944 sub_140324820
 *   0x1403cd968 sub_140324c10
 *   0x1403cd988 memcpy (import)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b73500 u"%s%s"
 *   0x141b73510 u"OBJECT"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b77418 (slot 82, overrides class_141a8bc00::vf82; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 82 of 0x141b77418 vtable_141b77418 [code]
 *   slot 82 of 0x141b77788 vtable_141b77788 [code]
 * interface:
 *   signature: void class_141b77418__vf82(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cd7e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cd7e0_1) == 16, "");

struct s_1403cd7e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cd7e0_2) == 16, "");

struct class_141b77418; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1403cd7e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cd7e0_32) == 60, "");

// 0x1403cd7e0 class_141b77418__vf82 (458 bytes)
// likely: that there is no result (heuristic)
void class_141b77418__vf82(struct class_141b77418 *this, struct s_1403cd7e0_1 *a2, struct s_1403cd7e0_2 *a3)
{
    struct s_1403cd7e0_32 *v1, *v8;
    uint32_t v2;
    uint64_t v3, v5, v7, v9, v10, v11, v12;
    int32_t v4, v6, v13;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = (struct s_1403cd7e0_32 *)this->f0xc8_64;
    if (v1 != NULL) {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_40);
            v2 = *(uint32_u *)local_38;
        } else {
            local_40 = 0;
            *(uint32_u *)local_38 = 16;
            *(uint32_u *)&local_38[4] = 16;
            v3 = sub_140324c10(0, 32, 8) /* likely */;
            local_40 = v3;
            v4 = *(uint32_u *)local_38;
            if (v4 == 0) {
                v2 = v4;
            } else {
                memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                v2 = *(uint32_u *)local_38;
            }
        }
    } else {
        local_40 = 0;
        *(uint32_u *)local_38 = 5;
        *(uint32_u *)&local_38[4] = 5;
        v5 = sub_140324c10(v1, 10, 8) /* likely */;
        local_40 = v5;
        v6 = *(uint32_u *)local_38;
        if (v6 == 0) {
            v2 = v6;
        } else {
            memcpy(v5, u"None", (int64_t)v6 << 1) /* likely */;
            v2 = *(uint32_u *)local_38;
        }
    }
    v7 = v2 != 0 ? local_40 : (uint64_t)&g_141a682c0;
    v8 = (struct s_1403cd7e0_32 *)this->f0xc8_64;
    sub_140398300(&local_30, u"%s%s", VCALL(v8, 87)(v8) /* likely */, v7) /* likely */;
    if ((void *)a3 == &local_30) {
        v9 = local_30;
    } else {
        v10 = a3->f0x0_64;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        a3->f0x0_64 = local_30;
        local_30 = 0;
        a3->f0x8_32 = *(uint32_u *)local_28;
        a3->f0xc_32 = *(uint32_u *)&local_28[4];
        v9 = 0;
    }
    *(uint64_u *)local_28 = 0;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_30 = 0;
    }
    *(uint64_u *)local_38 = 0;
    v11 = local_40;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 7;
    a2->f0xc_32 = 7;
    v12 = sub_140324c10(0, 14, 8) /* likely */;
    a2->f0x0_64 = v12;
    v13 = a2->f0x8_32;
    if (v13 != 0) {
        memcpy(v12, u"OBJECT", (int64_t)v13 << 1) /* likely */;
    }
    return;
}
