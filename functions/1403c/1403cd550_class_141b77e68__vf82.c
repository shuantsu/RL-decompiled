/* class_141b77e68::vf82 @ 0x1403cd550
 * name: class_141b77e68::vf82 (vtable); C name class_141b77e68__vf82
 * 450 bytes, 23 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cd5b8 sub_140324c10
 *   0x1403cd5d9 memcpy (import)
 *   0x1403cd5fa sub_140398300
 *   0x1403cd615 sub_140324820
 *   0x1403cd65b sub_140324c10
 *   0x1403cd684 sub_1403c4d50
 *   0x1403cd69b sub_140324820
 *   0x1403cd6b1 sub_140324820
 *   0x1403cd6d5 sub_140324c10
 *   0x1403cd6f5 memcpy (import)
 * structure: 11 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b73a60 u"I%s"
 *   0x141b73a68 u"TINTERFACE"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b77e68 (slot 82, overrides class_141a8bc00::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141b77e68 vtable_141b77e68 [code]
 * interface:
 *   signature: void class_141b77e68__vf82(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cd550_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cd550_1) == 16, "");

struct s_1403cd550_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cd550_2) == 16, "");

struct class_141b77e68; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1403cd550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64; /* struct s_1403cd550_32 * */
    uint8_t _pad_0x88[264];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cd550_32) == 401, "");

// 0x1403cd550 class_141b77e68__vf82 (450 bytes)
// likely: that there is no result (heuristic)
void class_141b77e68__vf82(struct class_141b77e68 *this, struct s_1403cd550_1 *a2, struct s_1403cd550_2 *a3)
{
    struct s_1403cd550_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v6, v7, v9, v10, v11, v12, v13, v14;
    int32_t v4, v8, v15;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t local_20;
    uint8_t local_18[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = (struct s_1403cd550_32 *)this->f0xc8_64;
    while (v1 != NULL) {
        if ((int8_t)v1->f0x190_8 >= 0) goto continue_1403cd58d;
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_30);
            v2 = *(uint32_u *)local_28;
            goto L_b7;
        }
        local_30 = 0;
        *(uint32_u *)local_28 = 16;
        *(uint32_u *)&local_28[4] = 16;
        v3 = sub_140324c10(0, 32, 8) /* likely */;
        local_30 = v3;
        v4 = *(uint32_u *)local_28;
        if (v4 == 0) {
            v2 = v4;
            goto L_b7;
        }
        v5 = v4;
        v6 = (uint64_t)u"<uninitialized>";
        memcpy(v3, v6, v5 << 1) /* likely */;
        v2 = *(uint32_u *)local_28;
        goto L_b7;
    continue_1403cd58d:
        v1 = (struct s_1403cd550_32 *)v1->f0x80_64;
    }
    local_30 = 0;
    *(uint32_u *)local_28 = 5;
    *(uint32_u *)&local_28[4] = 5;
    v7 = sub_140324c10(0, 10, 8) /* likely */;
    local_30 = v7;
    v8 = *(uint32_u *)local_28;
    if (v8 == 0) {
        v2 = v8;
    } else {
        v9 = v8;
        v10 = (uint64_t)u"None";
        memcpy(v7, v10, v9 << 1) /* likely */;
        v2 = *(uint32_u *)local_28;
    }
L_b7:
    sub_140398300(&local_20, u"I%s", v2 != 0 ? local_30 : (uint64_t)&g_141a682c0) /* likely */;
    if ((void *)a3 == &local_20) {
        v11 = local_20;
    } else {
        v12 = a3->f0x0_64;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
        a3->f0x0_64 = local_20;
        local_20 = 0;
        a3->f0x8_32 = *(uint32_u *)local_18;
        a3->f0xc_32 = *(uint32_u *)&local_18[4];
        v11 = 0;
    }
    *(uint64_u *)local_18 = 0;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_20 = 0;
    }
    *(uint64_u *)local_28 = 0;
    v13 = local_30;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 11;
    a2->f0xc_32 = 11;
    v14 = sub_140324c10(0, 22, 8) /* likely */;
    a2->f0x0_64 = v14;
    v15 = a2->f0x8_32;
    if (v15 != 0) {
        memcpy(v14, u"TINTERFACE", (int64_t)v15 << 1) /* likely */;
    }
    return;
}
