/* sub_1415341b0 @ 0x1415341b0
 * 219 bytes, 15 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415341e0 sub_1414f48d0
 *   0x141534203 sub_1414c92f0
 *   0x141534219 sub_1413c5610
 *   0x141534226 sub_1414c8f20
 *   0x14153424a sub_1414d6ee0
 *   0x14153425c (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201a848 slot 20, class_14201a978 slot 20, class_14201b188 slot 20, class_14201b280 slot 20, class_14201b758 slot 20, class_14201b9f0 slot 20, class_14201bc88 slot 20, class_14201bf30 slot 20, … (40 in all)
 * vtable slots:
 *   slot 20 of 0x14201a8d0 vtable_14201a8d0 [code]
 *   slot 20 of 0x14201b1d0 vtable_14201b1d0 [code]
 *   slot 20 of 0x14201b2c8 vtable_14201b2c8 [code]
 *   slot 20 of 0x14201b7a0 vtable_14201b7a0 [code]
 *   slot 20 of 0x14201ba60 vtable_14201ba60 [code]
 *   slot 20 of 0x14201bcd0 vtable_14201bcd0 [code]
 *   slot 20 of 0x14201bf78 vtable_14201bf78 [code]
 *   slot 20 of 0x14201c730 vtable_14201c730 [code]
 *   slot 20 of 0x14201c8f0 vtable_14201c8f0 [code]
 *   slot 20 of 0x14201d060 vtable_14201d060 [code]
 *   slot 20 of 0x14201d288 vtable_14201d288 [code]
 *   slot 20 of 0x14201d4f8 vtable_14201d4f8 [code]
 *   slot 20 of 0x14201d720 vtable_14201d720 [code]
 *   slot 20 of 0x14201d8a0 vtable_14201d8a0 [code]
 *   slot 20 of 0x14201d990 vtable_14201d990 [code]
 *   slot 20 of 0x14201dda0 vtable_14201dda0 [code]
 * interface:
 *   signature: i8@rax sub_1415341b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1415341b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415341b0_1) == 9, "");

struct s_1415341b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415341b0_32) == 24, "");

// 0x1415341b0 sub_1415341b0 (219 bytes)
// likely: the result (heuristic)
int8_t sub_1415341b0(struct class_14201a6b0 *this, struct s_1415341b0_1 *a2, void *a3)
{
    void *v1, *v2, *v3, *v5, *v6, *v7;
    struct s_1415341b0_32 *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this + 56;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return 0;
    }
    if (sub_1414f48d0(v2, a3, a2->f0x8_8 > 6) == 0) {
        return 0;
    }
    v3 = *(ptr_u *)v1;
    if (a2->f0x8_8 < 7) {
        v4 = *(ptr_u *)a3;
        shadow_0 = (uint64_t)a3;
        if (v4->f0x10_64 == 0) {
            sub_1413c5610(v4);
        }
        sub_1414c8f20(v3, &shadow_0);
    } else {
        sub_1414c92f0(v3, a3);
    }
    v5 = *(ptr_u *)v1;
    v6 = *(ptr_u *)v5;
    if (v6 == NULL || *(uint64_u *)v6 == 0) {
        if (v5 != NULL) {
            sub_1414d6ee0(v5);
            v7 = *(ptr_u *)&g_14251f348;
            VCALL(v7, 12)(v7, v5) /* likely */;
        }
        *(uint64_u *)v1 = 0;
    }
    return 1;
}
