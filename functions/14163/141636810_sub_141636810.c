/* sub_141636810 @ 0x141636810
 * 160 bytes, 6 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141636878 sub_1416363c0
 *   0x141636880 sub_14161aa70
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141636810(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161aa30_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141636810_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636810_3) == 16, "");

struct s_1416413a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14161aa70_0; /* likely: accessed elsewhere (types.h) */

// 0x141636810 sub_141636810 (160 bytes)
// likely: that there is no result (heuristic)
void sub_141636810(struct s_14161aa70_0 *a1, struct s_1416413a0_0 *a2, uint64_t a3, struct s_141636810_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3;

    v1 = a5;
    v2 = a4->f0x8_64;
    if (v2 <= a3) {
        return;
    }
    v3 = v2 << 5;
    do {
        sub_1416363c0(a1, a2, a4->f0x0_64 - 32 + v3, v1, 0);
        if ((uint8_t)sub_14161aa70(a1) != 0) break;
        v2 = v2 - 1;
        v3 = v3 - 32;
    } while (v2 > a3);
    return;
}
