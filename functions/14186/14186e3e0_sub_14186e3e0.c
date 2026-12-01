/* sub_14186e3e0 @ 0x14186e3e0
 * 162 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186e41b sub_1409c4930
 *   0x14186e453 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420931d0 slot 16, class_142094140 slot 16, class_142094950 slot 16, class_142094e80 slot 16, class_1420953d8 slot 16, class_142095910 slot 16, class_142095e58 slot 16, class_1420963f8 slot 16, … (9 in all)
 * vtable slots:
 *   slot 16 of 0x1420931d0 vtable_1420931d0 [code]
 *   slot 16 of 0x142094140 vtable_142094140 [code]
 *   slot 16 of 0x142094950 vtable_142094950 [code]
 *   slot 16 of 0x142094e80 vtable_142094e80 [code]
 *   slot 16 of 0x1420953d8 vtable_1420953d8 [code]
 *   slot 16 of 0x142095910 vtable_142095910 [code]
 *   slot 16 of 0x142095e58 vtable_142095e58 [code]
 *   slot 16 of 0x1420963f8 vtable_1420963f8 [code]
 *   slot 16 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: void sub_14186e3e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186e3e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186e3e0_1) == 16, "");

struct s_14186e3e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[32];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[48];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[24];
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[164];
    uint64_t f0x178_64; /* struct s_14186e3e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186e3e0_0) == 384, "");

struct s_14186e3e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[428];
    uint32_t f0x1ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186e3e0_32) == 432, "");

// 0x14186e3e0 sub_14186e3e0 (162 bytes)
// likely: that there is no result (heuristic)
void sub_14186e3e0(struct s_14186e3e0_0 *a1, struct s_14186e3e0_1 *a2)
{
    uint128_t v1, v3;
    uint32_t v2;
    struct s_14186e3e0_32 *v4;
    uint128_t local_38;
    uint128_t local_28;
    uint32_t local_18;

    a1->f0xc4_32 = a2->f0x0_32;
    a1->f0xc8_32 = a2->f0x4_32;
    a1->f0xcc_32 = a2->f0x8_32;
    a1->f0xd0_32 = a2->f0xc_32;
    if (a1->f0x178_64 == 0) {
        sub_1409c4930(&local_38, a2);
        v1 = local_38;
        v2 = local_18;
        v3 = local_28;
        *(uint128_u *)((void *)a1 + 84) = v1;
        *(uint128_u *)((void *)a1 + 100) = v3;
        a1->f0x74_32 = v2;
        *(uint128_u *)((void *)a1 + 136) = v1;
        *(uint128_u *)((void *)a1 + 152) = v3;
        a1->f0xa8_32 = v2;
    }
    VCALL(a1, 137)(a1) /* likely */;
    v4 = (struct s_14186e3e0_32 *)a1->f0x178_64;
    if (v4 != NULL) {
        a1->f0x50_32 = v4->f0x1ac_32 - 1;
    }
    VCALL(a1, 124)(a1) /* likely */; return;
}
