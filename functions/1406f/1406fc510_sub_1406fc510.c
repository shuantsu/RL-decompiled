/* sub_1406fc510 @ 0x1406fc510
 * 127 bytes, 9 blocks, 34 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1406fc510(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406fc510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[81];
    uint8_t f0x51_8;
    uint8_t _pad_0x52[6];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[65];
    uint8_t f0xb1_8;
    uint8_t _pad_0xb2[14];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fc510_0) == 216, "");

// 0x1406fc510 sub_1406fc510 (127 bytes)
// likely: that there is no result (heuristic)
void sub_1406fc510(struct s_1406fc510_0 *a1)
{
    uint64_t v1, v3, v5, v7;
    void *v2, *v4, *v6, *v8;

    v1 = a1->f0xc8_64;
    v2 = (void *)a1->f0xd0_64;
    v3 = a1->f0xc0_64 < v1 ? a1->f0xc0_64 : v1;
    if ((uint64_t)v2 == (uint64_t)a1 + 112) {
        a1->f0xb1_8 = 0;
        v4 = v2 + (v3 << 2);
        while (v3 != 0) {
            v4 = v4 - 4;
            *(uint32_u *)v4 = 0;
            v3 = v3 - 1;
        }
    }
    v5 = a1->f0x60_64;
    v6 = (void *)a1->f0x68_64;
    v7 = a1->f0x58_64 < v5 ? a1->f0x58_64 : v5;
    if ((uint64_t)v6 == (uint64_t)a1 + 16) {
        a1->f0x51_8 = 0;
        v8 = v6 + (v7 << 2);
        while (v7 != 0) {
            v8 = v8 - 4;
            *(uint32_u *)v8 = 0;
            v7 = v7 - 1;
        }
    }
    return;
}
