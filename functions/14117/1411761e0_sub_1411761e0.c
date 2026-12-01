/* sub_1411761e0 @ 0x1411761e0
 * 205 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141176270 (indirect)
 *   0x141176283 sub_141124330
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398520 g_142398520 read 8
 * interface:
 *   signature: void sub_1411761e0(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411761e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411761e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1411761e0_33 * */
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1411761e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411761e0_0) == 72, "");

struct s_1411761e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411761e0_33 * */
    uint64_t f0x10_64; /* struct s_1411761e0_33 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411761e0_32) == 40, "");

struct s_1411761e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[261972];
    uint64_t f0x3ff60_64;
    uint64_t f0x3ff68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411761e0_33) == 262000, "");

// 0x1411761e0 sub_1411761e0 (205 bytes)
// likely: that there is no result (heuristic)
void sub_1411761e0(struct s_1411761e0_0 *a1)
{
    struct s_1411761e0_32 *v1;
    uint64_t v2, v4, v8;
    struct s_1411761e0_33 *v3, *v5, *v6;
    uint32_t v7;

    v1 = (struct s_1411761e0_32 *)a1->f0x40_64;
    if (v1 != NULL) {
        v2 = v1->f0x20_64;
        v3 = (struct s_1411761e0_33 *)v1->f0x8_64;
        v4 = (uint32_t)-(int32_t)(v2 != 0) & 0x10;
        if ((uint64_t)&v3->f0x3ff60_64 + v4 <= v1->f0x18_64 + v1->f0x0_64) {
            v1->f0x8_64 = (uint64_t)&v3->f0x3ff60_64;
            if (v2 == 0) {
                v5 = (void *)v3 + 0x3ff60;
            } else {
                v3->f0x3ff60_64 = 0x3ff60;
                v3->f0x3ff68_64 = 0;
                v1->f0x8_64 = v1->f0x8_64 + v4;
                v5 = (struct s_1411761e0_33 *)v1->f0x8_64;
            }
            v6 = (struct s_1411761e0_33 *)v1->f0x10_64;
            v1->f0x10_64 = (uint64_t)v6 <= (uint64_t)v5 ? (uint64_t)v5 : (uint64_t)v6;
            if (v3 != NULL) {
                v7 = 1;
                goto L_b8;
            }
        }
    }
    v3 = (struct s_1411761e0_33 *)((fn_t)*(uint64_u *)&g_142398520)(0x3ff58, 16) /* likely */;
    if (v3 != NULL) {
        v7 = 0;
    } else {
        sub_141124330(0x3ff58);
        v7 = 0;
    }
L_b8:
    v8 = a1->f0x28_64;
    a1->f0x38_32 = 0;
    v3->f0x8_32 = v7;
    v3->f0x0_64 = v8;
    a1->f0x28_64 = (uint64_t)v3;
    return;
}
