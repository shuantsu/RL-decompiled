/* sub_140731230 @ 0x140731230
 * 331 bytes, 23 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140731230(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140731230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140731230_0) == 188, "");

struct s_140731230_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint16_t f0x1_16;
    uint8_t f0x3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140731230_1) == 4, "");

// 0x140731230 sub_140731230 (331 bytes)
// likely: the result (heuristic)
struct s_140731230_1 *sub_140731230(struct s_140731230_0 *a1, struct s_140731230_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v7, v8;
    bool v3, v4, v5;

    v1 = a1->f0xb8_32;
    v2 = v1 & 8;
    v3 = v2 != 0;
    if (a3 == (uint32_t)(-1 - (int32_t)-(int32_t)v3)) {
        a2->f0x1_16 = 0xff00;
        a2->f0x0_8 = 0;
        a2->f0x3_8 = 255;
        return a2;
    }
    v4 = v2 == 0;
    if (a3 == (v4 ? (uint32_t)0xffffffff : 1)) {
        a2->f0x1_16 = 200;
        a2->f0x3_8 = 255;
        a2->f0x0_8 = 0;
        return a2;
    }
    if (a3 == (v4 ? (uint32_t)0xffffffff : 2)) {
        a2->f0x1_16 = 0;
        a2->f0x0_8 = 255;
        a2->f0x3_8 = 255;
        return a2;
    }
    v5 = (v1 & 0x11) != 16;
    if (v5) {
        v6 = 0xffffffff;
    } else {
        v6 = (uint32_t)-(int32_t)v3 & 3;
    }
    if (a3 == v6) {
        a2->f0x1_16 = 0xff80;
        a2->f0x0_8 = 128;
        a2->f0x3_8 = 255;
        return a2;
    }
    if (v5) {
        v7 = 0xffffffff;
    } else {
        v7 = v3 ? (uint32_t)4 : 1;
    }
    if (a3 == v7) {
        a2->f0x1_16 = 0x80ff;
        a2->f0x0_8 = 128;
        a2->f0x3_8 = 255;
        return a2;
    }
    if (v5) {
        v8 = 0xffffffff;
    } else {
        v8 = v3 ? (uint32_t)5 : 2;
    }
    a2->f0x3_8 = 255;
    if (a3 != v8) {
        a2->f0x1_16 = 0;
        a2->f0x0_8 = 0;
        return a2;
    }
    a2->f0x1_16 = 0x8080;
    a2->f0x0_8 = 255;
    return a2;
}
