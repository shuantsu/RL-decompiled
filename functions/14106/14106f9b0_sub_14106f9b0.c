/* sub_14106f9b0 @ 0x14106f9b0
 * 349 bytes, 11 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14106fa21 sub_14106c2e0
 *   0x14106fa88 sub_14106bc70
 *   0x14106faa6 sub_14106e110
 *   0x14106fabb sub_14106e110
 *   0x14106fad9 sub_14106ddf0
 *   0x14106faee sub_14106ddf0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14106f9b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14106bc70_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14106bc70_3; /* likely: accessed elsewhere (types.h) */

struct s_14106bc70_2; /* likely: accessed elsewhere (types.h) */

struct s_14106bc70_1; /* likely: accessed elsewhere (types.h) */

struct s_14106bc70_0; /* likely: accessed elsewhere (types.h) */

struct s_14106e110_3; /* likely: accessed elsewhere (types.h) */

struct s_14106e110_2; /* likely: accessed elsewhere (types.h) */

// 0x14106f9b0 sub_14106f9b0 (349 bytes)
// likely: that there is no result (heuristic)
void sub_14106f9b0(struct s_14106bc70_0 *a1, struct s_14106bc70_1 *a2, struct s_14106bc70_2 *a3, struct s_14106bc70_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v4, v5, v6, v7, v8;
    struct s_14106e110_2 *v2;
    struct s_14106e110_3 *v3;

    v1 = a7;
    v2 = (struct s_14106e110_2 *)a5;
    v3 = (struct s_14106e110_3 *)a6;
    v4 = a8;
    if (v4 < 4) {
        v5 = 0;
    } else {
        v6 = 0;
        do {
            sub_14106c2e0(a1, a2, a3, a4, v2, v3, v1);
            v7 = v6 + 4;
            a1 = (void *)a1 + 32;
            a2 = (void *)a2 + 32;
            a3 = (void *)a3 + 32;
            a4 = (void *)a4 + 32;
            v2 = (void *)v2 + 32;
            v3 = (void *)v3 + 32;
            v6 = v7;
        } while (v4 - v6 > 3);
        v5 = v7;
    }
    v8 = v4 - v5;
    if (v8 == 1) {
        sub_14106ddf0(a1, a2, a3, a4, v1);
        sub_14106ddf0(a2, a2, v2, v3, v1);
    } else if (v8 == 2) {
        sub_14106e110(a1, a2, a3, a4, v1);
        sub_14106e110(a2, a2, v2, v3, v1);
    } else if (v8 == 3) {
        sub_14106bc70(a1, a2, a3, a4, v2, v3, v1);
    }
    return;
}
