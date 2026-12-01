/* sub_141650430 @ 0x141650430
 * 302 bytes, 15 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165048f (indirect)
 *   0x1416504a9 sub_141650390
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141650430(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141650430_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64; /* pointer */
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64; /* struct s_141650430_32 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650430_0) == 40, "");

struct s_141650430_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_141650430_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650430_32) == 32, "");

// 0x141650430 sub_141650430 (302 bytes)
// likely: that there is no result (heuristic)
void sub_141650430(struct s_141650430_0 *a1, uint16_t a2)
{
    uint64_t v1, v2, v10, v15;
    void *v3, *v5, *v6, *v8;
    uint32_t v4, v7;
    struct s_141650430_32 *v9, *v11, *v13, *v14, *v16;
    uint16_t v12;

    if (a2 != 0) {
        v1 = 0;
        v2 = a2;
        do {
            v3 = (void *)(a1->f0x8_64 + v1);
            v4 = *(uint32_u *)v3;
            if ((uint8_t)(v4 & 0x1f) < 10) goto continue_b8;
            if (((uint8_t)(v4 >> 9) & 1) == 0) {
                sub_141650390(v3);
            } else {
                v5 = v3 + 8;
                v6 = *(ptr_u *)v5;
                v7 = *(uint32_u *)v6;
                *(uint32_u *)v6 = v7 - 1;
                if (v7 == 1) {
                    v8 = *(ptr_u *)&g_14251f348;
                    VCALL(v8, 12)(v8, v6) /* likely */;
                }
                *(uint32_u *)v3 = *(uint32_u *)v3 & 0xfffffde0;
                *(uint64_u *)v5 = 0;
                *(uint64_u *)(v3 + 16) = 0;
                *(uint64_u *)(v3 + 24) = 0;
            }
        continue_b8:
            v1 = v1 + 32;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    a1->f0x0_16 = a1->f0x0_16 - a2;
    v9 = (struct s_141650430_32 *)a1->f0x18_64;
    v9->f0x0_16 = v9->f0x0_16 - 1;
    v10 = a1->f0x8_64 + (-(uint64_t)*(uint16_u *)((void *)v9 + ((((uint64_t)v9->f0x2_16 << 4) + v9->f0x0_16) << 1) + 32) << 5);
    a1->f0x8_64 = v10;
    if (a1->f0x0_16 == 0) {
        v11 = (struct s_141650430_32 *)a1->f0x18_64;
        if (v11->f0x18_64 != 0) {
            v12 = a1->f0x10_16;
            v13 = (struct s_141650430_32 *)a1->f0x18_64;
            a1->f0x10_16 = v12 < v11->f0x2_16 ? v11->f0x2_16 : v12;
            v14 = (struct s_141650430_32 *)v11->f0x18_64;
            v13->f0x18_64 = 0;
            *(uint64_u *)(a1->f0x18_64 + 16) = a1->f0x20_64;
            v15 = a1->f0x18_64;
            a1->f0x18_64 = (uint64_t)v14;
            a1->f0x20_64 = v15;
            v14->f0x10_64 = 0;
            v16 = (struct s_141650430_32 *)a1->f0x18_64;
            a1->f0x0_16 = v16->f0x4_16;
            a1->f0x8_64 = v16->f0x8_64;
        }
    }
    return;
}
