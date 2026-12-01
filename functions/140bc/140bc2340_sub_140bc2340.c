/* sub_140bc2340 @ 0x140bc2340
 * 294 bytes, 16 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc2373 sub_140bc2340
 *   0x140bc2384 sub_1403b2ec0
 *   0x140bc23a7 sub_140324c10
 *   0x140bc23d8 sub_140324c10
 *   0x140bc23ff sub_1402dae00
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bc2340(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc2340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[24];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[8];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2340_0) == 228, "");

// 0x140bc2340 sub_140bc2340 (294 bytes)
// likely: that there is no result (heuristic)
void sub_140bc2340(struct s_140bc2340_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v4, v8;
    int32_t v5, v6, v7, v9, v10;

    v1 = (void *)a1->f0x88_64;
    v2 = v1 + ((int64_t)(int32_t)a1->f0x90_32 << 3);
    while (v1 != v2) {
        sub_140bc2340(*(uint64_u *)v1) /* likely */;
        v1 = v1 + 8;
    }
    sub_1403b2ec0(a1);
    a1->f0x78_32 = 0;
    if (a1->f0x7c_32 != 0) {
        a1->f0x7c_32 = 0;
        v3 = a1->f0x70_64;
        if (v3 != 0) {
            a1->f0x70_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    a1->f0xa0_32 = 0;
    if (a1->f0xa4_32 != 0) {
        a1->f0xa4_32 = 0;
        v4 = a1->f0x98_64;
        if (v4 != 0) {
            a1->f0x98_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    a1->f0xc8_64 = 0;
    a1->f0xc0_32 = 0;
    if (a1->f0xc4_32 != 0) {
        a1->f0xc4_32 = 0;
        sub_1402dae00((void *)a1 + 168, 0);
    }
    v5 = a1->f0xe0_32;
    if (v5 != 0) {
        if (v5 >= 1) {
            v6 = v5;
            v7 = 0;
            do {
                v8 = a1->f0xd8_64;
                v9 = v7 + 1;
                *(uint32_u *)(((v8 == 0 ? (uint64_t)a1 + 208 : 0) | v8) + ((((int64_t)v6 - 1) & v7) << 2)) = 0xffffffff;
                v10 = a1->f0xe0_32;
                v6 = v10;
                v7 = v9;
            } while (v7 < v6);
        }
    }
    a1->f0x68_64 = 0;
    return;
}
