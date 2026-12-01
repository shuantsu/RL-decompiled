/* sub_141319ce0 @ 0x141319ce0
 * 296 bytes, 13 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141319cf0 __chkstk
 *   0x141319d08 sub_141215d50
 *   0x141319d18 sub_141239140
 *   0x141319d22 sub_141215ec0
 *   0x141319d39 sub_141215d50
 *   0x141319d49 sub_141239800
 *   0x141319d53 sub_141215ec0
 *   0x141319d66 sub_141215d50
 *   0x141319d76 sub_1412a8370
 *   0x141319d80 sub_141215ec0
 *   0x141319d93 sub_141215d50
 *   0x141319da7 sub_141216450
 *   0x141319dc5 sub_140279090
 *   0x141319dd2 sub_141296610
 *   0x141319deb sub_14131a440
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5921c "SHA256"
 *   0x141f80e84 "bits"
 *   0x141f8ad48 "security-bits"
 *   0x141f8ad58 "max-size"
 *   0x141f8ad98 "default-digest"
 * interface:
 *   signature: i32@rax sub_141319ce0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141239140_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141239140_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216450_0; /* likely: accessed elsewhere (types.h) */

struct s_141296610_0; /* likely: accessed elsewhere (types.h) */

// 0x141319ce0 sub_141319ce0 (296 bytes)
// likely: the result (heuristic)
int32_t sub_141319ce0(struct s_141239140_0 *a1, void *a2)
{
    struct s_141215ee0_0 *v1;
    uint64_t v2, v4;
    struct s_141215ee0_0 *v3;
    struct s_141215ee0_0 *v5;
    int64_t v6;
    struct s_141216450_0 *v7;

    __chkstk();
    v1 = (struct s_141215ee0_0 *)sub_141215d50(a2, "bits");
    if (v1 != NULL) {
        v2 = sub_141239140(a1);
        if ((uint32_t)sub_141215ec0(v1, (uint32_t)v2) == 0) {
            return 0;
        }
    }
    v3 = (struct s_141215ee0_0 *)sub_141215d50(a2, "security-bits");
    if (v3 != NULL) {
        v4 = sub_141239800(a1);
        if ((uint32_t)sub_141215ec0(v3, (uint32_t)v4) == 0) {
            return 0;
        }
    }
    v5 = (struct s_141215ee0_0 *)sub_141215d50(a2, "max-size");
    if (v5 != NULL) {
        v6 = sub_1412a8370(a1);
        if ((uint32_t)sub_141215ec0(v5, (uint32_t)v6) == 0) {
            return 0;
        }
    }
    v7 = (struct s_141216450_0 *)sub_141215d50(a2, "default-digest");
    if (v7 != NULL) {
        if ((uint32_t)sub_141216450(v7, "SHA256") == 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_141296610(sub_140279090(a1), 0, a2) != 0) {
        if ((uint32_t)sub_14131a440(a1, 0, a2, 1) != 0) {
            return 1;
        }
    }
    return 0;
}
