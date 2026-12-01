/* sub_1414798a0 @ 0x1414798a0
 * 82 bytes, 9 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1414798a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414798a0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[20];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414798a0_0) == 29, "");

// 0x1414798a0 sub_1414798a0 (82 bytes)
// likely: the result (heuristic)
int8_t sub_1414798a0(struct s_1414798a0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x0_32 >> 31;
    if (v1 == 0) {
        v2 = a1->f0x4_32;
    } else {
        v2 = a1->f0x1c_8;
    }
    if ((uint32_t)v2 == 0) {
        return 0;
    }
    v3 = (v1 != 0 ? (uint32_t)30 : 42) + ((uint64_t)(uint32_t)(v2 - 1) << 3) + (uint64_t)a1;
    if ((*(uint8_t *)(v3 + 7) & 1) == 0 || *(uint16_u *)(v3 + 4) < 4096) {
        return 0;
    }
    return 1;
}
