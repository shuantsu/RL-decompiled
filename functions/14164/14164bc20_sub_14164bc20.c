/* sub_14164bc20 @ 0x14164bc20
 * 151 bytes, 11 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164bc71 sub_1413c56d0
 *   0x14164bc89 sub_141622670
 *   0x14164bc97 sub_1413c5580
 *   0x14164bcac sub_1413c5580
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14164bc20(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141613e50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14164bc20_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_14164bc20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bc20_0) == 40, "");

struct s_14164bc20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bc20_32) == 28, "");

struct s_14164bc20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bc20_33) == 36, "");

struct s_14164bc20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bc20_34) == 28, "");

// 0x14164bc20 sub_14164bc20 (151 bytes)
// likely: that there is no result (heuristic)
void sub_14164bc20(struct s_14164bc20_0 *a1, uint8_t a2)
{
    struct s_14164bc20_32 *v1;
    struct s_14164bc20_33 *v2;
    struct s_14164bc20_34 *v3;
    uint32_t v4, v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((uint8_t)(a1->f0x10_32 & 0x1f) != 10 || a2 != 0) {
        return;
    }
    v1 = (struct s_14164bc20_32 *)a1->f0x20_64;
    shadow_0 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_14164bc20_33 *)shadow_0;
    if (v2->f0x20_32 != 0) {
        if (*(uint8_t *)v2->f0x0_64 == 64) {
            a1->f0x0_32 = a1->f0x0_32 | 8;
            v3 = (struct s_14164bc20_34 *)sub_1413c56d0(&shadow_0, 1, v2->f0x20_32);
            shadow_2 = (uint64_t)v3;
            v3->f0x18_32 = v3->f0x18_32 + 1;
            sub_141622670((void *)a1 + 16, &shadow_2);
            v4 = v3->f0x18_32;
            v3->f0x18_32 = v4 - 1;
            if (v4 == 1) {
                sub_1413c5580(v3);
            }
            v2 = (struct s_14164bc20_33 *)shadow_0;
        }
    }
    v5 = v2->f0x18_32;
    v2->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v2);
    }
    return;
}
