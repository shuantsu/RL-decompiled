/* sub_141077dc0 @ 0x141077dc0
 * 495 bytes, 15 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141077e2b sub_141075660
 *   0x141077ea3 sub_141074ca0
 *   0x141077ec8 sub_141074390
 *   0x141077eed sub_141073b20
 *   0x141077f12 sub_141073360
 *   0x141077f34 sub_141072bd0
 *   0x141077f4c sub_141076b10
 *   0x141077f62 sub_141076b10
 *   0x141077f7a sub_141076840
 *   0x141077f90 sub_141076840
 * structure: 3 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141077dc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14106bc70_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141072bd0_3; /* likely: accessed elsewhere (types.h) */

struct s_141072bd0_2; /* likely: accessed elsewhere (types.h) */

struct s_141072bd0_1; /* likely: accessed elsewhere (types.h) */

struct s_141072bd0_0; /* likely: accessed elsewhere (types.h) */

struct s_141076b10_3; /* likely: accessed elsewhere (types.h) */

struct s_141076b10_2; /* likely: accessed elsewhere (types.h) */

// 0x141077dc0 sub_141077dc0 (495 bytes)
// likely: that there is no result (heuristic)
void sub_141077dc0(struct s_141072bd0_0 *a1, struct s_141072bd0_1 *a2, struct s_141072bd0_2 *a3, struct s_141072bd0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    struct s_141076b10_2 *v1;
    struct s_141076b10_3 *v2;
    uint32_t v3, v4, v5, v6, v7, v8;

    v1 = (struct s_141076b10_2 *)a5;
    v2 = (struct s_141076b10_3 *)a6;
    v3 = a7;
    v4 = a8;
    if (v4 < 8) {
        v5 = 0;
    } else {
        v6 = 0;
        do {
            sub_141075660(a1, a2, a3, a4, v1, v2, v3);
            v7 = v6 + 8;
            a1 = (void *)a1 + 64;
            a2 = (void *)a2 + 64;
            a3 = (void *)a3 + 64;
            a4 = (void *)a4 + 64;
            v1 = (void *)v1 + 64;
            v2 = (void *)v2 + 64;
            v6 = v7;
        } while (v4 - v6 > 7);
        v5 = v7;
    }
    v8 = v4 - v5 - 1;
    if (v8 > 6) {
        return;
    }
    switch ((uint64_t)v8) {
    case 0:
        sub_141076840(a1, a2, a3, a4, v3);
        sub_141076840(a2, a2, v1, v2, v3);
        break;
    case 1:
        sub_141076b10(a1, a2, a3, a4, v3);
        sub_141076b10(a2, a2, v1, v2, v3);
        break;
    case 2:
        sub_141072bd0(a1, a2, a3, a4, v1, v2, v3);
        break;
    case 3:
        sub_141073360(a1, a2, a3, a4, v1, v2, v3);
        break;
    case 4:
        sub_141073b20(a1, a2, a3, a4, v1, v2, v3);
        break;
    case 5:
        sub_141074390(a1, a2, a3, a4, v1, v2, v3);
        break;
    case 6:
        sub_141074ca0(a1, a2, a3, a4, v1, v2, v3);
        break;
    default:
        __unreachable();
    }
    return;
}
