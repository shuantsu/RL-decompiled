/* sub_1405efaf0 @ 0x1405efaf0
 * 209 bytes, 14 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405efb35 sub_1402d7bd0
 *   0x1405efb57 sub_140324c10
 *   0x1405efb97 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f9f78 g_1424f9f78 read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c344f0 slot 115, class_141c348f0 slot 115, class_141c34d00 slot 115, class_141c35118 slot 115, class_141c35520 slot 115, class_141c35928 slot 115, class_141c35d38 slot 115, class_141c36510 slot 115, … (31 in all)
 * vtable slots:
 *   slot 115 of 0x141c344f0 vtable_141c344f0 [code]
 *   slot 115 of 0x141c348f0 vtable_141c348f0 [code]
 *   slot 115 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 115 of 0x141c35118 vtable_141c35118 [code]
 *   slot 115 of 0x141c35520 vtable_141c35520 [code]
 *   slot 115 of 0x141c35928 vtable_141c35928 [code]
 *   slot 115 of 0x141c35d38 vtable_141c35d38 [code]
 *   slot 115 of 0x141c36510 vtable_141c36510 [code]
 *   slot 115 of 0x141c36918 vtable_141c36918 [code]
 *   slot 115 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 115 of 0x141c37118 vtable_141c37118 [code]
 *   slot 115 of 0x141c37518 vtable_141c37518 [code]
 *   slot 115 of 0x141c37918 vtable_141c37918 [code]
 *   slot 115 of 0x141c37d18 vtable_141c37d18 [code]
 *   slot 115 of 0x141c38118 vtable_141c38118 [code]
 *   slot 115 of 0x141c38520 vtable_141c38520 [code]
 * interface:
 *   signature: void sub_1405efaf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405efaf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405efaf0_1) == 16, "");

struct s_1405efaf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[20];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405efaf0_0) == 316, "");

// 0x1405efaf0 sub_1405efaf0 (209 bytes)
// likely: that there is no result (heuristic)
void sub_1405efaf0(struct s_1405efaf0_0 *a1, struct s_1405efaf0_1 *a2)
{
    uint32_t v1;
    int32_t v2, v3, v4, v8, v10;
    uint64_t v5, v6, v7;
    void *v9;

    v1 = *(uint32_u *)&g_1424f9f78;
    if (a1->f0x118_32 == v1) {
        return;
    }
    a1->f0x118_32 = v1;
    v2 = a2->f0x8_32;
    v3 = v2 + 1;
    a2->f0x8_32 = v3;
    v4 = a2->f0xc_32;
    if (v3 > v4) {
        v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 8);
        a2->f0xc_32 = v5;
        v6 = a2->f0x0_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            a2->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a2->f0x0_64 + ((int64_t)v2 << 3)) = a1;
    if ((int32_t)a1->f0x138_32 < 1) {
        return;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(v7 + a1->f0x130_64 + 8);
        if (v9 != NULL) {
            VCALL(v9, 115)(v9) /* likely */;
        }
        v10 = v8 + 1;
        v7 = v7 + 32;
        v8 = v10;
    } while (v8 < (int32_t)a1->f0x138_32);
    return;
}
