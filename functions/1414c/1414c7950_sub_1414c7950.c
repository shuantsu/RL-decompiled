/* sub_1414c7950 @ 0x1414c7950
 * 98 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c796a sub_1414c7d70
 *   0x1414c7990 sub_1414c84b0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: v128@xmm0 sub_1414c7950(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c7d70_1; /* likely: accessed elsewhere (types.h) */

struct class_14201e418; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64 */

struct s_1414c84b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414c7950 sub_1414c7950 (98 bytes)
// likely: the result (heuristic)
uint128_t sub_1414c7950(struct class_14201e418 *a1, struct s_1414c7d70_1 *a2)
{
    uint128_t v1;
    uint64_t v2, v3;
    struct s_1414c84b0_0 *v4;

    v1 = sub_1414c7d70(a1, a2);
    v2 = a1->f0x78_64;
    if (v2 == 0) {
        return v1;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a1->f0x70_64 + (v3 << 3));
        if (v4 != NULL) {
            sub_1414c84b0(v4, a2);
        }
        v3 = v3 + 1;
    } while (v3 < v2);
    return v1;
}
