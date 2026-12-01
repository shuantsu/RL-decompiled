/* sub_1407b32c0 @ 0x1407b32c0
 * 235 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b32f9 sub_1402d7bd0
 *   0x1407b3321 sub_140324c10
 *   0x1407b335c sub_1402d7bd0
 *   0x1407b3384 sub_140324c10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c998a8 slot 25, class_141c99b78 slot 25, class_141ca1128 slot 25, class_141ca12a8 slot 25, class_141ca1420 slot 25
 * vtable slots:
 *   slot 25 of 0x141c998a8 vtable_141c998a8 [code]
 *   slot 25 of 0x141c99b78 vtable_141c99b78 [code]
 *   slot 25 of 0x141ca1128 vtable_141ca1128 [code]
 *   slot 25 of 0x141ca12a8 vtable_141ca12a8 [code]
 *   slot 25 of 0x141ca1420 vtable_141ca1420 [code]
 * interface:
 *   signature: void sub_1407b32c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407b32c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b32c0_1) == 192, "");

struct s_1407b32c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1407b32c0_1 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b32c0_0) == 20, "");

// 0x1407b32c0 sub_1407b32c0 (235 bytes)
// likely: that there is no result (heuristic)
void sub_1407b32c0(struct s_1407b32c0_0 *a1, struct s_1407b32c0_1 *a2)
{
    int32_t v1, v2, v3, v6, v7, v8;
    uint64_t v4, v5, v9, v10;

    a1->f0x8_64 = (uint64_t)a2;
    v1 = a2->f0xa8_32;
    v2 = v1 + 1;
    a2->f0xa8_32 = v2;
    v3 = a2->f0xac_32;
    if (v2 > v3) {
        v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 8);
        a2->f0xac_32 = v4;
        v5 = a2->f0xa0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a2->f0xa0_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a2->f0xa0_64 + ((int64_t)v1 << 3)) = a1;
    a1->f0x10_32 = a1->f0x10_32 | 8;
    v6 = a2->f0xb8_32;
    v7 = a2->f0xbc_32;
    v8 = v6 + 1;
    a2->f0xb8_32 = v8;
    if (v8 > v7) {
        v9 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 8);
        a2->f0xbc_32 = v9;
        v10 = a2->f0xb0_64;
        if (v10 != 0 || (int32_t)v9 >= 1) {
            a2->f0xb0_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a2->f0xb0_64 + ((int64_t)v6 << 3)) = a1;
    return;
}
