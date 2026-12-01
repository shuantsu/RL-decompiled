/* sub_141255ba0 @ 0x141255ba0
 * 355 bytes, 19 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141255bac __chkstk
 *   0x141255bbd sub_1412a2e40
 *   0x141255bdc sub_1412a2e30
 *   0x141255be7 sub_1412a2e80
 *   0x141255bf2 sub_1412a2e90
 *   0x141255bfd sub_1412a2ea0
 *   0x141255c08 sub_1412a2e30
 *   0x141255c11 sub_1412a2e80
 *   0x141255c1b sub_1412a2e90
 *   0x141255c33 sub_1412a2ff0
 *   0x141255c4d sub_1412a2ff0
 *   0x141255c64 sub_1412a2ff0
 *   0x141255c86 sub_1412a2440
 *   0x141255ca4 sub_1412a2440
 *   0x141255cc2 sub_1412a2440
 *   0x141255cdd sub_1412a2280
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f84b00 "mgf1-digest"
 *   0x141f84b70 "saltlen"
 *   0x141f8d4c0 "mgf"
 * interface:
 *   signature: i32@rax sub_141255ba0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_14121ba30_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a2e40_0; /* likely: accessed elsewhere (types.h) */

// 0x141255ba0 sub_141255ba0 (355 bytes)
// likely: the result (heuristic)
int32_t sub_141255ba0(struct s_1412a2e40_0 *a1, struct s_14121ba30_0 *a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint32_t v7;
    void *v8, *v9, *v10;
    uint32_t local_38;

    __chkstk();
    if ((uint32_t)sub_1412a2e40(a1) != 0) {
        return 1;
    }
    v1 = sub_1412a2e30(a1);
    v2 = sub_1412a2e80(a1);
    v3 = sub_1412a2e90(a1);
    v4 = sub_1412a2ea0(a1);
    local_38 = v4;
    v5 = sub_1412a2e30(0);
    v6 = sub_1412a2e80(0);
    v7 = (uint32_t)sub_1412a2e90(0);
    if ((uint32_t)v1 != (uint32_t)v5) {
        v8 = (void *)sub_1412a2ff0((uint32_t)v1);
    } else {
        v8 = NULL;
    }
    if ((uint32_t)v2 != (uint32_t)v6) {
        v9 = (void *)sub_1412a2ff0((uint32_t)v2);
    } else {
        v9 = NULL;
    }
    if ((uint32_t)v3 == v7) {
        v10 = NULL;
    } else {
        v10 = (void *)sub_1412a2ff0((uint32_t)v3);
    }
    if (v8 != NULL) {
        if ((uint32_t)sub_1412a2440(a2, a3, "digest", v8) == 0) {
            return 0;
        }
    }
    if (v9 != NULL) {
        if ((uint32_t)sub_1412a2440(a2, a3, "mgf", v9) == 0) {
            return 0;
        }
    }
    if (v10 != NULL) {
        if ((uint32_t)sub_1412a2440(a2, a3, "mgf1-digest", v10) == 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_1412a2280(a2, a3, "saltlen", (uint32_t)v4) == 0) {
        return 0;
    }
    return 1;
}
