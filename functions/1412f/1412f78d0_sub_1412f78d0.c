/* sub_1412f78d0 @ 0x1412f78d0
 * 245 bytes, 8 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f78e9 __chkstk
 *   0x1412f7902 sub_14126f3c0
 *   0x1412f790a sub_14126f0e0
 *   0x1412f7923 sub_141214820
 *   0x1412f793e sub_141279ed0
 *   0x1412f794a sub_1404e7ad0
 *   0x1412f7964 BN_GF2m_mod_mul
 *   0x1412f7979 sub_1412f79d0
 *   0x1412f7993 BN_GF2m_mod_mul
 *   0x1412f79a5 sub_14126efa0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412f78d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1412f7470_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f7ff0_1; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f78d0 sub_1412f78d0 (245 bytes)
// likely: the result (heuristic)
int32_t sub_1412f78d0(struct s_1412f7470_0 *a1, struct s_1412f7ff0_1 *a2, struct s_141214820_0 *a3, struct s_14126efa0_0 *a4)
{
    struct s_1404e7ad0_0 *v1;
    uint32_t v2, v3;

    __chkstk();
    sub_14126f3c0(a4);
    v1 = (struct s_1404e7ad0_0 *)sub_14126f0e0(a4);
    if (v1 == NULL) {
        v2 = 0;
        sub_14126efa0(a4);
        return v2;
    }
    do {
        v3 = (uint32_t)(sub_141214820(a3) - 1);
        if ((uint32_t)sub_141279ed0(v1, v3, 0xffffffff, 0, 0, a4) == 0) {
            v2 = 0;
            sub_14126efa0(a4);
            return v2;
        }
    } while ((uint32_t)sub_1404e7ad0(v1) != 0);
    if ((uint32_t)BN_GF2m_mod_mul(a1, a2, v1, a3, a4) == 0) {
        v2 = 0;
    } else if ((uint32_t)sub_1412f79d0(a1, a1, a3, a4) == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)BN_GF2m_mod_mul(a1, a1, v1, a3, a4) != 0;
    }
    sub_14126efa0(a4);
    return v2;
}
