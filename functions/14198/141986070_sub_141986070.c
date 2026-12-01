/* sub_141986070 @ 0x141986070
 * 129 bytes, 12 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141986070(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141986070_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141986070_1) == 6, "");

struct s_141986070_2 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141986070_2) == 6, "");

// 0x141986070 sub_141986070 (129 bytes)
// likely: the result (heuristic)
int32_t sub_141986070(uint64_t a1, struct s_141986070_1 *a2, struct s_141986070_2 *a3, uint32_t a4)
{
    uint16_t v1, v2, v3, v4, v5, v6;
    uint64_t v7;
    uint32_t v8;

    v1 = a2->f0x0_16;
    v2 = a3->f0x0_16;
    v3 = a2->f0x2_16;
    v4 = a2->f0x4_16;
    v5 = a3->f0x2_16;
    v6 = a3->f0x4_16;
    if ((uint32_t)((int32_t)(int16_t)(v1 - v2) + 1) != a4) {
        v7 = v1 != v2 ? (uint32_t)18 : 0;
    } else {
        v7 = 9;
    }
    if ((uint32_t)((int32_t)(int16_t)(v3 - v5) + 1) != a4) {
        if (v3 != v5) {
            v7 = (uint32_t)v7 + 6;
        }
    } else {
        v7 = (uint32_t)v7 + 3;
    }
    if ((uint32_t)((int32_t)(int16_t)(v4 - v6) + 1) == a4) {
        return v7 + 1;
    }
    if (v4 != v6) {
        v8 = v7 + 2;
    } else {
        v8 = v7;
    }
    return v8;
}
