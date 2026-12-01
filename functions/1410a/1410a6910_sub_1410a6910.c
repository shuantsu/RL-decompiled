/* sub_1410a6910 @ 0x1410a6910
 * 86 bytes, 6 blocks, 25 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f23c70 slot 2, class_141f23d50 slot 2, class_141f23fb8 slot 2, class_141f24098 slot 2
 * vtable slots:
 *   slot 2 of 0x141f23ce0 vtable_141f23ce0 [code]
 *   slot 2 of 0x141f23de8 vtable_141f23de8 [code]
 *   slot 2 of 0x141f24028 vtable_141f24028 [code]
 *   slot 2 of 0x141f24108 vtable_141f24108 [code]
 * interface:
 *   signature: i8@rax sub_1410a6910(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a6910_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a6910_1) == 26, "");

struct s_1410a6910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1080];
    uint32_t f0x438_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a6910_32) == 1084, "");

// 0x1410a6910 sub_1410a6910 (86 bytes)
// likely: the result (heuristic)
int8_t sub_1410a6910(void *a1, struct s_1410a6910_1 *a2)
{
    struct s_1410a6910_32 *v1;
    uint32_t v2;
    void *v3, *v4;
    bool v5, v6;

    v1 = *(ptr_u *)(a1 - 48);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x438_32;
    }
    a2->f0x0_32 = v2;
    a2->f0x8_64 = *(uint64_u *)(a1 - 40);
    a2->f0x19_8 = *(uint8_t *)(a1 - 9);
    v3 = a1 - 104;
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        a2->f0x10_64 = (uint64_t)v4;
        v5 = *(uint64_u *)v3 != 0;
        a2->f0x18_8 = v5;
        return v5;
    }
    a2->f0x10_64 = *(uint64_u *)v4;
    v6 = *(uint64_u *)v3 != 0;
    a2->f0x18_8 = v6;
    return v6;
}
