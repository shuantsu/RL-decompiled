/* sub_1412847c0 @ 0x1412847c0
 * source (likely, from 1 reporter call): crypto\asn1\a_digest.c:83
 * 258 bytes, 13 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412847d3 __chkstk
 *   0x1412847f9 sub_1412225b0
 *   0x141284817 sub_1407045a0
 *   0x141284824 sub_14119d490
 *   0x14128482b sub_141228aa0
 *   0x141284838 ENGINE_finish
 *   0x141284842 sub_1411f3af0
 *   0x141284857 sub_1411f8750
 *   0x14128487e sub_1411f7790
 *   0x141284897 sub_1411e1720
 *   0x1412848a4 sub_1411f87a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9ed38 "crypto\\asn1\\a_digest.c"
 * interface:
 *   signature: i32@rax sub_1412847c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121f020_1 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1407045a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412221a0_2; /* likely: accessed elsewhere (types.h) */

struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412847c0 sub_1412847c0 (258 bytes)
// likely: the result (heuristic)
int32_t sub_1412847c0(struct s_1412221a0_2 *a1, struct s_1407045a0_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    int32_t v1;
    uint32_t v2, v7;
    struct s_1407045a0_0 *v3;
    uint64_t v4, v6;
    struct s_141228be0_0 *v5;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_1 = 0;
    v1 = (uint32_t)sub_1412225b0(a3, &shadow_1, a1);
    if (v1 < 0 || shadow_1 == 0) {
        v2 = 0;
    } else {
        if (sub_1407045a0(a2) != 0) {
            v3 = a2;
        } else {
            v4 = sub_14119d490(a2);
            v5 = (struct s_141228be0_0 *)sub_141228aa0((uint32_t)v4);
            if (v5 == NULL) {
                v6 = sub_1411f3af0(a2);
                v3 = (struct s_1407045a0_0 *)sub_1411f8750(a6, v6, a7);
            } else {
                ENGINE_finish(v5);
                v3 = a2;
            }
        }
        if (v3 == NULL) {
            v7 = 0;
        } else {
            v7 = (uint32_t)sub_1411f7790(shadow_1, (int64_t)v1, a4, a5, v3, 0);
        }
        sub_1411e1720();
        if (v3 != a2) {
            sub_1411f87a0(v3);
        }
        v2 = v7;
    }
    return v2;
}
