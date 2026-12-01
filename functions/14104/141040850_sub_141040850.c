/* sub_141040850 @ 0x141040850
 * 269 bytes, 28 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141040850(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141040850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141040850_0) == 20, "");

// 0x141040850 sub_141040850 (269 bytes)
// likely: that there is no result (heuristic)
void sub_141040850(struct s_141040850_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11;
    uint8_t v4;

    cpuid(0, 0, &v1, (void *)0, (void *)0, (void *)0);
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        cpuid(1, 0, (void *)0, (void *)0, &v5, &v6);
        cpuid(7, 0, (void *)0, &v7, (void *)0, (void *)0);
        v2 = v6;
        v3 = v5;
        v4 = v7;
    }
    cpuid(0x80000000, 0, &v8, (void *)0, (void *)0, (void *)0);
    if (v8 < 0x80000006) {
        v9 = 64;
        v10 = 1024;
    } else {
        cpuid(0x80000006, 0, (void *)0, (void *)0, &v11, (void *)0);
        v9 = (uint8_t)v11;
        v10 = (uint16_t)(v11 >> 16);
    }
    a1->f0x10_32 = v9;
    a1->f0xc_32 = v10;
    if ((v2 >> 25) & 1) {
        a1->f0x8_32 = a1->f0x8_32 | 1;
    }
    if ((v2 >> 26) & 1) {
        a1->f0x8_32 = a1->f0x8_32 | 2;
    }
    if (((uint8_t)v3 & 1) != 0) {
        a1->f0x8_32 = a1->f0x8_32 | 4;
    }
    if ((v3 >> 9) & 1) {
        a1->f0x8_32 = a1->f0x8_32 | 8;
    }
    if ((v3 >> 19) & 1) {
        a1->f0x8_32 = a1->f0x8_32 | 0x10;
    }
    if ((v3 >> 28) & 1) {
        a1->f0x8_32 = a1->f0x8_32 | 0x20;
    }
    if ((v3 >> 29) & 1) {
        a1->f0x8_32 = a1->f0x8_32 | 0x40;
    }
    if ((v4 & 0x20) != 0) {
        a1->f0x8_32 = a1->f0x8_32 | 0x80;
    }
    return;
}
