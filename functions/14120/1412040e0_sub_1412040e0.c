/* sub_1412040e0 @ 0x1412040e0
 * 200 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412040f5 __chkstk
 *   0x14120410a sub_14120d220
 *   0x14120411b sub_1411ecb00
 *   0x14120412b sub_141203e80
 *   0x14120413b sub_14120d1c0
 *   0x141204147 sub_1411ecb00
 *   0x14120415d sub_141231f70
 *   0x141204178 rand_new_drbg
 *   0x141204187 sub_1411ecc80
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f81ea8 g_141f81ea8 arg
 * interface:
 *   signature: i64@rax sub_1412040e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141258a40_1; /* likely: accessed elsewhere (types.h) */

// 0x1412040e0 sub_1412040e0 (200 bytes)
// likely: the result (heuristic)
uint64_t sub_1412040e0(void *a1)
{
    uint64_t v1, v3;
    void *v2, *v5;
    struct s_141258a40_1 *v4;

    __chkstk();
    v1 = sub_14120d220(a1, 5, &g_141f81ea8);
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)(v1 + 28);
    v3 = sub_1411ecb00(v2);
    if (v3 != 0) {
        return v3;
    }
    v4 = (struct s_141258a40_1 *)sub_141203e80(a1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (void *)sub_14120d1c0(a1);
    if (sub_1411ecb00(v1 + 24) == 0) {
        if ((uint32_t)sub_141231f70(0, v5, sub_1412047b0) == 0) {
            return 0;
        }
    }
    v3 = rand_new_drbg(v5, v4, 0x10000, 420);
    sub_1411ecc80(v2, v3) /* likely */;
    return v3;
}
