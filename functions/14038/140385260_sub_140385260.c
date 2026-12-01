/* sub_140385260 @ 0x140385260
 * 115 bytes, 7 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140385260(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140381900_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140385260_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140385260_0) == 12, "");

struct s_140385260_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140385260_2) == 12, "");

struct s_140385260_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140385260_1) == 12, "");

// 0x140385260 sub_140385260 (115 bytes)
// likely: that there is no result (heuristic)
void sub_140385260(struct s_140385260_0 *a1, struct s_140385260_1 *a2, struct s_140385260_2 *a3)
{
    uint16_t v1, v4, v7;
    uint32_t v2, v3, v5, v6, v8, v9;

    v1 = a1->f0x4_32;
    a3->f0x4_32 = v1;
    if (v1 < 0x8000) {
        v2 = v1;
    } else {
        v3 = (uint32_t)v1 - 0x10000;
        a3->f0x4_32 = v3;
        v2 = v3;
    }
    a2->f0x4_32 = a1->f0x4_32 - v2;
    v4 = a1->f0x0_32;
    a3->f0x0_32 = v4;
    if (v4 < 0x8000) {
        v5 = v4;
    } else {
        v6 = (uint32_t)v4 - 0x10000;
        a3->f0x0_32 = v6;
        v5 = v6;
    }
    a2->f0x0_32 = a1->f0x0_32 - v5;
    v7 = a1->f0x8_32;
    a3->f0x8_32 = v7;
    if (v7 < 0x8000) {
        v8 = v7;
    } else {
        v9 = (uint32_t)v7 - 0x10000;
        a3->f0x8_32 = v9;
        v8 = v9;
    }
    a2->f0x8_32 = a1->f0x8_32 - v8;
    return;
}
