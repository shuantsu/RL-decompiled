/* sub_14106ebb0 @ 0x14106ebb0
 * 235 bytes, 10 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14106ec01 sub_14106b8c0
 *   0x14106ec47 sub_14106b520
 *   0x14106ec5f sub_14106e110
 *   0x14106ec77 sub_14106ddf0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14106ebb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14106b520_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14106b520_3; /* likely: accessed elsewhere (types.h) */

struct s_14106b520_2; /* likely: accessed elsewhere (types.h) */

struct s_14106b520_1; /* likely: accessed elsewhere (types.h) */

struct s_14106b520_0; /* likely: accessed elsewhere (types.h) */

// 0x14106ebb0 sub_14106ebb0 (235 bytes)
// likely: that there is no result (heuristic)
void sub_14106ebb0(struct s_14106b520_0 *a1, struct s_14106b520_1 *a2, struct s_14106b520_2 *a3, struct s_14106b520_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    v1 = a5;
    v2 = a6;
    if (v2 < 4) {
        v3 = 0;
    } else {
        v4 = 0;
        do {
            sub_14106b8c0(a1, a2, a3, a4, v1);
            v5 = v4 + 4;
            a1 = (void *)a1 + 32;
            a2 = (void *)a2 + 32;
            a3 = (void *)a3 + 32;
            a4 = (void *)a4 + 32;
            v4 = v5;
        } while (v2 - v4 > 3);
        v3 = v5;
    }
    v6 = v2 - v3;
    if (v6 == 1) {
        sub_14106ddf0(a1, a2, a3, a4, v1);
    } else if (v6 == 2) {
        sub_14106e110(a1, a2, a3, a4, v1);
    } else if (v6 == 3) {
        sub_14106b520(a1, a2, a3, a4, v1);
    }
    return;
}
