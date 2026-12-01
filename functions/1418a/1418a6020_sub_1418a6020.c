/* sub_1418a6020 @ 0x1418a6020
 * 54 bytes, 1 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418a6020(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a6020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1388];
    uint32_t f0x56c_32;
    uint32_t f0x570_32;
    uint32_t f0x574_32;
    uint32_t f0x578_32;
    uint32_t f0x57c_32;
    uint32_t f0x580_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a6020_0) == 1412, "");

struct s_1418a6020_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a6020_1) == 24, "");

// 0x1418a6020 sub_1418a6020 (54 bytes)
// likely: that there is no result (heuristic)
void sub_1418a6020(struct s_1418a6020_0 *a1, struct s_1418a6020_1 *a2)
{
    a2->f0x0_32 = a1->f0x56c_32;
    a2->f0x4_32 = a1->f0x570_32;
    a2->f0x8_32 = a1->f0x574_32;
    a2->f0xc_32 = a1->f0x578_32;
    a2->f0x10_32 = a1->f0x57c_32;
    a2->f0x14_32 = a1->f0x580_32;
    return;
}
