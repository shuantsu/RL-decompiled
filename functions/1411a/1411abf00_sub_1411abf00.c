/* sub_1411abf00 @ 0x1411abf00
 * 386 bytes, 18 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411abf0d __chkstk
 *   0x1411abf2e sub_1411ec790
 *   0x1411abf4f sub_1411abdf0
 *   0x1411abf72 sub_1411ec540
 *   0x1411abf9a sub_1411ec790
 *   0x1411abfad sub_1411ac090
 *   0x1411abfc6 sub_141202d50
 *   0x1411abfeb sub_1411e81e0
 *   0x1411ac02d sub_1411a7280
 *   0x1411ac036 sub_1411a71d0
 *   0x1411ac044 sub_1411ec540
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411abf00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411e81e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a7280_0; /* likely: accessed elsewhere (types.h) */

// 0x1411abf00 sub_1411abf00 (386 bytes)
// likely: the result (heuristic)
int32_t sub_1411abf00(struct s_1411a7280_0 *a1, struct s_1411ec790_0 *a2, struct s_1411e81e0_0 *a3, uint32_t a4)
{
    uint32_t v1, v3, v5, v7, v8, v9;
    uint64_t v2, v6, v10;
    struct s_1411e81e0_0 *v4;
    int32_t v11;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    if (a3 != NULL) {
        v1 = 0;
    } else {
        a3 = (struct s_1411e81e0_0 *)sub_1411ec790(a2, 0);
        v1 = 1;
    }
    v2 = sub_1411abdf0(a1, 0, a3, a4, 1);
    if ((uint32_t)v2 != 1) {
        return v2;
    }
    if ((int32_t)v1 >= (int32_t)sub_1411ec540(a2)) {
        return 1;
    }
    v3 = a4 == 0 ? a4 : 4096;
    for (;;) {
        v4 = (struct s_1411e81e0_0 *)sub_1411ec790(a2, v1);
        if ((uint32_t)sub_1411ac090(a1, 0, v4, v3 | 0x60011) == 0) break;
        v5 = v3 | 0x60012;
        if ((sub_141202d50(v4) >> 13) & 1) goto continue_b12;
        v6 = sub_1411e81e0(v4, &local_38, &local_34, &shadow_2, 0);
        v7 = local_38;
        v8 = (uint32_t)v6 == 0 ? 0xffffffff : shadow_2;
        shadow_2 = v8;
        v9 = v7 == 0 ? local_34 : v7;
        local_38 = v9;
        if (a1 == NULL) {
            v10 = sub_1411a71d0(0, v5, v8, v9, v4);
        } else {
            v10 = sub_1411a7280(a1, v5, v8, v9, v4);
        }
        if ((uint32_t)v10 == 0) {
            return 398;
        }
    continue_b12:
        v11 = v1 + 1;
        if (v11 >= (int32_t)sub_1411ec540(a2)) {
            return 1;
        }
        v1 = v11;
    }
    return 397;
}
