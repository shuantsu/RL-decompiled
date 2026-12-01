/* sub_1410777a0 @ 0x1410777a0
 * 353 bytes, 13 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410777f1 sub_141072550
 *   0x14107784a sub_141071f00
 *   0x141077865 sub_141071930
 *   0x14107787d sub_141071400
 *   0x141077895 sub_141070f50
 *   0x1410778ad sub_141070ab0
 *   0x1410778c5 sub_141076b10
 *   0x1410778dd sub_141076840
 * structure: 3 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410777a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14106b520_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141070ab0_3; /* likely: accessed elsewhere (types.h) */

struct s_141070ab0_2; /* likely: accessed elsewhere (types.h) */

struct s_141070ab0_1; /* likely: accessed elsewhere (types.h) */

struct s_141070ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x1410777a0 sub_1410777a0 (353 bytes)
// likely: that there is no result (heuristic)
void sub_1410777a0(struct s_141070ab0_0 *a1, struct s_141070ab0_1 *a2, struct s_141070ab0_2 *a3, struct s_141070ab0_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    v1 = a5;
    v2 = a6;
    if (v2 < 8) {
        v3 = 0;
    } else {
        v4 = 0;
        do {
            sub_141072550(a1, a2, a3, a4, v1);
            v5 = v4 + 8;
            a1 = (void *)a1 + 64;
            a2 = (void *)a2 + 64;
            a3 = (void *)a3 + 64;
            a4 = (void *)a4 + 64;
            v4 = v5;
        } while (v2 - v4 > 7);
        v3 = v5;
    }
    v6 = v2 - v3 - 1;
    if (v6 > 6) {
        return;
    }
    switch ((uint64_t)v6) {
    case 0:
        sub_141076840(a1, a2, a3, a4, v1);
        break;
    case 1:
        sub_141076b10(a1, a2, a3, a4, v1);
        break;
    case 2:
        sub_141070ab0(a1, a2, a3, a4, v1);
        break;
    case 3:
        sub_141070f50(a1, a2, a3, a4, v1);
        break;
    case 4:
        sub_141071400(a1, a2, a3, a4, v1);
        break;
    case 5:
        sub_141071930(a1, a2, a3, a4, v1);
        break;
    case 6:
        sub_141071f00(a1, a2, a3, a4, v1);
        break;
    default:
        __unreachable();
    }
    return;
}
