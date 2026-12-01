/* sub_14162c330 @ 0x14162c330
 * 143 bytes, 12 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162c386 (indirect)
 *   0x14162c3a0 sub_141650390
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14162c330(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415437d0_3 (likely: the first parameter of 50 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14162c330_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162c330_32) == 32, "");

// 0x14162c330 sub_14162c330 (143 bytes)
// likely: that there is no result (heuristic)
void sub_14162c330(void *a1, uint64_t a2)
{
    struct s_14162c330_32 *v1;
    uint32_t v2, v4;
    void *v3, *v5;

    if (a2 == 0) {
        return;
    }
    v1 = a1 + ((a2 << 5) - 32);
    do {
        v2 = v1->f0x0_32;
        if ((uint8_t)(v2 & 0x1f) < 10) goto continue_b8;
        if (((uint8_t)(v2 >> 9) & 1) == 0) {
            sub_141650390(v1);
        } else {
            v3 = (void *)v1->f0x8_64;
            v4 = *(uint32_u *)v3;
            *(uint32_u *)v3 = v4 - 1;
            if (v4 == 1) {
                v5 = *(ptr_u *)&g_14251f348;
                VCALL(v5, 12)(v5, v3) /* likely */;
            }
            v1->f0x0_32 = v1->f0x0_32 & 0xfffffde0;
            v1->f0x8_64 = 0;
            v1->f0x10_64 = 0;
            v1->f0x18_64 = 0;
        }
    continue_b8:
        v1 = (void *)v1 - 32;
        a2 = a2 - 1;
    } while (a2 != 0);
    return;
}
