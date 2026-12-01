/* sub_1405d60d0 @ 0x1405d60d0
 * 339 bytes, 20 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d611b sub_140324c10
 *   0x1405d6179 (indirect)
 *   0x1405d61bb sub_1402d7bd0
 *   0x1405d61e3 sub_140324c10
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f9f78 g_1424f9f78 read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c344f0 slot 95, class_141c348f0 slot 95, class_141c34d00 slot 95, class_141c35118 slot 95, class_141c35520 slot 95, class_141c35928 slot 95, class_141c35d38 slot 95, class_141c36510 slot 95, … (31 in all)
 * vtable slots:
 *   slot 95 of 0x141c344f0 vtable_141c344f0 [code]
 *   slot 95 of 0x141c348f0 vtable_141c348f0 [code]
 *   slot 95 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 95 of 0x141c35118 vtable_141c35118 [code]
 *   slot 95 of 0x141c35520 vtable_141c35520 [code]
 *   slot 95 of 0x141c35928 vtable_141c35928 [code]
 *   slot 95 of 0x141c35d38 vtable_141c35d38 [code]
 *   slot 95 of 0x141c36510 vtable_141c36510 [code]
 *   slot 95 of 0x141c36918 vtable_141c36918 [code]
 *   slot 95 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 95 of 0x141c37118 vtable_141c37118 [code]
 *   slot 95 of 0x141c37518 vtable_141c37518 [code]
 *   slot 95 of 0x141c37918 vtable_141c37918 [code]
 *   slot 95 of 0x141c37d18 vtable_141c37d18 [code]
 *   slot 95 of 0x141c38118 vtable_141c38118 [code]
 *   slot 95 of 0x141c38520 vtable_141c38520 [code]
 * interface:
 *   signature: void sub_1405d60d0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405d60d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[88];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[20];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d60d0_0) == 316, "");

struct s_1405d60d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[88];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d60d0_32) == 284, "");

// 0x1405d60d0 sub_1405d60d0 (339 bytes)
// likely: that there is no result (heuristic)
void sub_1405d60d0(struct s_1405d60d0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v13, v14;
    int32_t v3, v7, v9, v10, v11, v12;
    struct s_1405d60d0_32 *v6;
    void *v8;

    a1->f0x118_32 = *(uint32_u *)&g_1424f9f78;
    v1 = a1->f0xbc_32;
    a1->f0xb8_32 = 0;
    if (v1 != 0) {
        a1->f0xbc_32 = 0;
        v2 = a1->f0xb0_64;
        if (v2 != 0) {
            a1->f0xb0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = a1->f0x138_32;
    if (v3 < 1) {
        return;
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = *(ptr_u *)(a1->f0x130_64 + v4 + 8);
        if (v6 == NULL) goto continue_b17;
        if (v6->f0x118_32 != *(uint32_u *)&g_1424f9f78) {
            VCALL(v6, 95)(v6) /* likely */;
        }
        v7 = v6->f0xb8_32;
        if (v7 >= 1) {
            v8 = (void *)v6->f0xb0_64;
            v9 = 0;
            do {
                if (*(uint64_u *)v8 == (uint64_t)a1) goto continue_b17;
                v10 = v9 + 1;
                v8 = v8 + 8;
                v9 = v10;
            } while (v9 < v7);
        }
        v11 = v6->f0xbc_32;
        v12 = v7 + 1;
        v6->f0xb8_32 = v12;
        if (v12 > v11) {
            v13 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v11, 8);
            v6->f0xbc_32 = v13;
            v14 = v6->f0xb0_64;
            if (v14 != 0 || (int32_t)v13 >= 1) {
                v6->f0xb0_64 = sub_140324c10(v14, (uint32_t)(v13 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(v6->f0xb0_64 + ((int64_t)v7 << 3)) = a1;
    continue_b17:
        v4 = v4 + 32;
        v5 = v5 - 1;
    } while (v5 != 0);
    return;
}
