/* sub_140f87d80 @ 0x140f87d80
 * 136 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f87da0 sub_140f87e10
 *   0x140f87db2 sub_140f87470
 *   0x140f87dc4 sub_140f87470
 *   0x140f87dd6 sub_140f87470
 *   0x140f87de8 sub_140f87470
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140f87d80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f87470_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140f87470_1; /* likely: accessed elsewhere (types.h) */

struct s_140f87470_0; /* likely: accessed elsewhere (types.h) */

// 0x140f87d80 sub_140f87d80 (136 bytes)
// likely: the result (heuristic)
int8_t sub_140f87d80(struct s_140f87470_0 *a1, struct s_140f87470_1 *a2, struct s_140f87470_0 *a3, struct s_140f87470_1 *a4)
{
    uint64_t v1;

    v1 = sub_140f87e10(a1, a2, a3, a4);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v1 = sub_140f87470(a1, a2, a3);
    if ((uint8_t)v1 == 0) {
        v1 = sub_140f87470(a1, a2, a4);
        if ((uint8_t)v1 == 0) {
            v1 = sub_140f87470(a3, a4, a1);
            if ((uint8_t)v1 == 0) {
                v1 = sub_140f87470(a3, a4, a2);
                if ((uint8_t)v1 == 0) {
                    return v1;
                }
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
