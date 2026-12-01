/* class_141c99d28::vf2 @ 0x14078a850
 * name: class_141c99d28::vf2 (vtable); C name class_141c99d28__vf2
 * 397 bytes, 25 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078a85d (indirect)
 *   0x14078a87f sub_1405b61e0
 *   0x14078a88b sub_1405ba710
 *   0x14078a8ce (indirect)
 *   0x14078a978 sub_1402d7bd0
 *   0x14078a99a sub_140324c10
 *   0x14078a9b7 sub_1403e2db0
 * structure: 14 ifs, 0 switches, 2 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * class: class_141c99d28 (slot 2, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 2 of 0x141c99d28 vtable_141c99d28 [code]
 *   slot 2 of 0x141c9a4c0 vtable_141c9a4c0 [code]
 *   slot 2 of 0x141c9ac08 vtable_141c9ac08 [code]
 *   slot 2 of 0x141ca26d8 vtable_141ca26d8 [code]
 *   slot 2 of 0x141e616a0 vtable_141e616a0 [code]
 * interface:
 *   signature: void class_141c99d28__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c99d28; /* likely: a class, its layout is in types.h */

struct s_14078a850_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078a850_1) == 16, "");

struct s_14078a850_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14078a850_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078a850_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14078a850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14078a850_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078a850_33) == 136, "");

struct s_14078a850_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078a850_34) == 16, "");

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

// 0x14078a850 class_141c99d28__vf2 (397 bytes)
// likely: that there is no result (heuristic)
void class_141c99d28__vf2(struct class_141c99d28 *this, struct s_14078a850_1 *a2)
{
    struct s_14078a850_32 *v1;
    void *v2, *v13;
    struct s_14078a850_33 *v3;
    struct s_14078a850_34 *v4;
    uint32_t v5, v6, v7, v8;
    uint64_t v9, v11, v12;
    int32_t v10, v14, v15, v16;
    uint8_t local_28[16];

    v1 = (struct s_14078a850_32 *)this->vt->vf1__purecall(this) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_1424f7ea8;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
        sub_1405ba710();
        v2 = *(ptr_u *)&g_1424f7ea8;
        if (v2 == NULL) goto L_b8;
    }
    v3 = (struct s_14078a850_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    while (v3 != v2) {
        v3 = (struct s_14078a850_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return;
        }
    }
L_b8:
    v4 = (struct s_14078a850_34 *)VCALL(v1, 201)(v1) /* likely */;
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x8_32;
    v6 = v4->f0xc_32;
    v7 = v4->f0x0_32;
    v8 = v4->f0x4_32;
    if ((v7 | v8 | v5 | v6) != 0) {
        v9 = a2->f0x0_64;
        v10 = a2->f0x8_32;
        v11 = (int64_t)v10 << 4;
        v12 = v11 + v9;
        if (v9 < v12) {
            v13 = (void *)v9;
            for (;;) {
                if (((v8 ^ *(uint32_u *)(v13 + 4)) | (v5 ^ *(uint32_u *)(v13 + 8)) | (v6 ^ *(uint32_u *)(v13 + 12)) | (v7 ^ *(uint32_u *)v13)) == 0) break;
                v13 = v13 + 16;
                if ((uint64_t)v13 >= v12) goto L_b16;
            }
            if ((uint32_t)(((uint64_t)v13 - v9) >> 4) != -1) goto L_b21;
        }
    L_b16:
        v14 = a2->f0xc_32;
        v15 = v10 + 1;
        a2->f0x8_32 = v15;
        if (v15 > v14) {
            v16 = (uint32_t)sub_1402d7bd0((uint32_t)v15, (uint32_t)v14, 16);
            a2->f0xc_32 = v16;
            v9 = a2->f0x0_64;
            if (v9 != 0 || v16 >= 1) {
                v9 = sub_140324c10(v9, (uint32_t)(v16 << 4), 8) /* likely */;
                a2->f0x0_64 = v9;
            }
        }
        *(uint128_u *)(v9 + v11) = *(uint128_u *)v4;
        return;
    }
L_b21:
    *(uint128_u *)v4 = *(uint128_u *)sub_1403e2db0(local_28);
    return;
}
