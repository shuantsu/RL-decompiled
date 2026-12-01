/* sub_1411d7110 @ 0x1411d7110
 * 108 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d7115 __chkstk
 *   0x1411d712e sub_1411d71e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411d7110(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d7110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[7144];
    uint64_t f0x1be8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d7110_0) == 7152, "");

struct s_1411d7110_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d7110_1) == 12, "");

// 0x1411d7110 sub_1411d7110 (108 bytes)
// likely: that there is no result (heuristic)
void sub_1411d7110(struct s_1411d7110_0 *a1, struct s_1411d7110_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    __chkstk();
    v1 = sub_1411d71e0((void *)a1 + 7144, (void *)a2 + 4);
    if ((int32_t)v1 < 1) {
        v2 = -(uint32_t)v1;
        if (v2 <= 31) {
            a2->f0x0_32 = a2->f0x0_32 | ((uint32_t)1 << (v2 & 0x1f));
        }
        return;
    }
    if ((uint32_t)v1 > 31) {
        a2->f0x0_32 = 1;
        a2->f0x4_64 = a1->f0x1be8_64;
        return;
    }
    a2->f0x0_32 = (a2->f0x0_32 << ((uint8_t)v1 & 0x1f)) | 1;
    a2->f0x4_64 = a1->f0x1be8_64;
    return;
}
