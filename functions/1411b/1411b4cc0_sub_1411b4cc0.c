/* sub_1411b4cc0 @ 0x1411b4cc0
 * 464 bytes, 10 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b4cd5 __chkstk
 *   0x1411b4d03 sub_1411a51e0
 *   0x1411b4d0b sub_1411f8690
 *   0x1411b4d21 sub_1411a0460
 *   0x1411b4d37 sub_1411f7d90
 *   0x1411b4d5d sub_1411f7dd0
 *   0x1411b4d7a sub_1411f7bf0
 *   0x1411b4d90 sub_1411f7d90
 *   0x1411b4daa sub_1411f7bf0
 *   0x1411b4e01 tls13_hkdf_expand
 *   0x1411b4e4c tls13_hkdf_expand
 *   0x1411b4e5e sub_1411f85e0
 *   0x1411b4e70 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a970 "exporter"
 * interface:
 *   signature: i32@rax sub_1411b4cc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411a0460_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411a0460_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411b4cc0 sub_1411b4cc0 (464 bytes)
// likely: the result (heuristic)
int32_t sub_1411b4cc0(struct s_1411a0460_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1;
    struct s_1411f3af0_0 *v2;
    struct s_1411f7bf0_0 *v3;
    uint32_t v4;
    uint32_t local_118;
    uint32_t local_114;
    uint8_t local_108[64];
    uint8_t local_c8[64];
    uint8_t local_88[64];

    __chkstk();
    v1 = a6;
    v2 = (struct s_1411f3af0_0 *)sub_1411a51e0(a1);
    v3 = (struct s_1411f7bf0_0 *)sub_1411f8690();
    if (v3 == NULL) {
        v4 = 0;
        sub_1411f85e0(v3);
        return v4;
    }
    if ((uint32_t)sub_1411a0460(a1) == 0) {
        v4 = 0;
        sub_1411f85e0(v3);
        return v4;
    }
    if ((int32_t)sub_1411f7d90(v3, v2, 0) < 1) {
        v4 = 0;
        sub_1411f85e0(v3);
        return v4;
    }
    if ((int32_t)sub_1411f7dd0(v3, v1, a8 != 0 ? a7 : 0) < 1) {
        v4 = 0;
        sub_1411f85e0(v3);
        return v4;
    }
    if ((int32_t)sub_1411f7bf0(v3, local_c8, &local_118) < 1) {
        v4 = 0;
        sub_1411f85e0(v3);
        return v4;
    }
    if ((int32_t)sub_1411f7d90(v3, v2, 0) < 1) {
        v4 = 0;
    } else if ((int32_t)sub_1411f7bf0(v3, local_108, &local_114) < 1) {
        v4 = 0;
    } else if ((uint32_t)tls13_hkdf_expand(a1, v2, (void *)a1 + 1980, a4, a5, local_108, local_114, local_88, local_118, 0) == 0) {
        v4 = 0;
    } else {
        v4 = (uint32_t)tls13_hkdf_expand(a1, v2, local_88, "exporter", 8, local_c8, local_118, a2, a3, 0) != 0;
    }
    sub_1411f85e0(v3);
    return v4;
}
