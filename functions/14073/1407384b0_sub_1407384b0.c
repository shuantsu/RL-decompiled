/* sub_1407384b0 @ 0x1407384b0
 * 213 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073853c (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1407384b0(i64 a0@rcx (unused, likely), i32 a1@rdx (likely), i32 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407384b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407384b0_32) == 132, "");

struct s_1407384b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407384b0_33) == 252, "");

// 0x1407384b0 sub_1407384b0 (213 bytes)
// likely: that there is no result; parameter a1, a2, a3, a4 (heuristic)
void sub_1407384b0(uint64_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1407384b0_32 *v1;
    uint64_t v2, v5;
    int32_t v3, v6, v8, v9;
    struct s_1407384b0_33 *v4;
    void *v7;

    v1 = *(ptr_u *)&g_1424ffc98;
    if ((int32_t)v1->f0x80_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v1->f0x78_64);
        if ((int32_t)v4->f0xf8_32 < 1) goto continue_b8;
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + v4->f0xf0_64);
            if (v7 != NULL) {
                VCALL(v7, 113)(v7, a2, a3, a4) /* likely */;
            }
            v8 = v6 + 1;
            v5 = v5 + 8;
            v6 = v8;
        } while (v6 < (int32_t)v4->f0xf8_32);
        v1 = *(ptr_u *)&g_1424ffc98;
    continue_b8:
        v9 = v3 + 1;
        v2 = v2 + 8;
        v3 = v9;
    } while (v3 < (int32_t)v1->f0x80_32);
    return;
}
