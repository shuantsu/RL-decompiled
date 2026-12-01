/* sub_1414fd970 @ 0x1414fd970
 * 138 bytes, 4 blocks, 37 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201ade0 slot 17, class_142052058 slot 17
 * vtable slots:
 *   slot 17 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 17 of 0x142052058 vtable_142052058 [code]
 * interface:
 *   signature: f32@xmm0 sub_1414fd970(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201ade0::vf62 at 0x1414f456b, through class_14201ade0::vf17
 * virtual caller (likely): class_14201ade0::vf63 at 0x1414fda2b, through class_14201ade0::vf17
 * virtual caller (likely): class_142052058::vf62 at 0x14163ae84, through class_142052058::vf17
 */
struct s_1414fd970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd970_0) == 80, "");

struct s_1414fd970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd970_32) == 10, "");

struct s_1414fd970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd970_33) == 156, "");

// 0x1414fd970 sub_1414fd970 (138 bytes)
// likely: the result (heuristic)
__regs_t sub_1414fd970(struct s_1414fd970_0 *a1)
{
    uint64_t rax; // = rax at entry
    uint64_t v1, v2, v5;
    int64_t v3;
    void *v4, *v6;

    v1 = a1->f0x48_64;
    if (v1 != 0) {
        v2 = v1 & 0xfffffffffffff000;
        v3 = v1 - v2 - 56;
        v4 = (void *)(v2 + 32);
        v5 = (uint64_t)(uint32_t)(v3 / 56) << 3;
        if (*(uint16_u *)(*(uint64_u *)(*(uint64_u *)v4 + v5 + 40) + 8) == 3) {
            v6 = *(ptr_u *)v4;
            return __regs(/*rax*/ (uint64_t)v6, /*xmm0*/ *(uint32_u *)(*(uint64_u *)(v6 + v5 + 40) + 152));
        }
        rax = (uint64_t)((int64_t)mulhi_s64((uint64_t)v3, 0x4924924924924925) >> 4) >> 63;
    }
    return __regs(/*rax*/ rax, /*xmm0*/ 0);
}
