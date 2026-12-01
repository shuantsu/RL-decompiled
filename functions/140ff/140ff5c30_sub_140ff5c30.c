/* sub_140ff5c30 @ 0x140ff5c30
 * 167 bytes, 12 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff5c42 sub_1410323e0
 *   0x140ff5c59 sub_140fe08d0
 *   0x140ff5c6c sub_140fe0b00
 *   0x140ff5c95 (indirect)
 *   0x140ff5cbd sub_141027f90
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c10 g_142517c10 read 8
 *   0x142518918 g_142518918 read 8
 *   0x142518920 g_142518920 read 8
 *   0x142518928 g_142518928 read 4
 * interface:
 *   signature: void sub_140ff5c30(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ff5c30_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140ff5c30_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff5c30_0) == 4, "");

struct s_140fe08d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe0b00_0; /* likely: accessed elsewhere (types.h) */

struct s_140ff5c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64; /* struct s_140ff5c30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff5c30_32) == 560, "");

// 0x140ff5c30 sub_140ff5c30 (167 bytes)
// likely: that there is no result (heuristic)
void sub_140ff5c30(struct s_140ff5c30_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v4;
    struct s_140ff5c30_32 *v5, *v6;

    if ((uint8_t)sub_1410323e0(a1) != 0) {
        v1 = a1->f0x0_32;
        if (v1 != 1) {
            if (v1 == 2) {
                sub_140fe0b00(*(uint64_u *)&g_142517c10);
            }
        } else {
            sub_140fe08d0(*(uint64_u *)&g_142517c10);
        }
    }
    v2 = *(ptr_u *)&g_142518920;
    v3 = v2 + ((uint64_t)*(uint32_u *)&g_142518928 << 3);
    for (; v2 != v3; v2 = (uint64_t)v2 + 8) {
        v4 = *(ptr_u *)v2;
        if (v4 != NULL) {
            VCALL(v4, 18)(v4, a1) /* likely */;
        }
    }
    v5 = *(ptr_u *)&g_142518918;
    while (v5 != NULL) {
        v6 = (struct s_140ff5c30_32 *)v5->f0x228_64;
        sub_141027f90(v5, a1);
        v5 = v6;
    }
    return;
}
