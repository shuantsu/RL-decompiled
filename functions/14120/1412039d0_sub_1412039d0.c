/* sub_1412039d0 @ 0x1412039d0
 * source (likely, from 2 reporter calls): crypto\rand\rand_lib.c:468
 * 175 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412039d7 __chkstk
 *   0x1412039ef sub_1411e1a00
 *   0x141203a0e sub_1411e1b30
 *   0x141203a13 sub_1411ecba0
 *   0x141203a26 sub_1411ecb40
 *   0x141203a35 sub_1411ecb40
 *   0x141203a42 sub_1411ecaa0
 *   0x141203a4a sub_1411ecb70
 *   0x141203a5f sub_1411e1720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81ec0 "crypto\\rand\\rand_lib.c"
 * interface:
 *   signature: i64@rax sub_1412039d0()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412039d0 sub_1412039d0 (175 bytes)
// likely: the result (heuristic)
void *sub_1412039d0(void)
{
    void *v1, *v3;
    uint64_t v2;

    __chkstk();
    v1 = (void *)sub_1411e1a00(80);
    if (v1 == NULL) {
        return v1;
    }
    sub_1411e1b30(0x40000, 0);
    v2 = sub_1411ecba0();
    *(uint64_u *)v1 = v2;
    if (v2 != 0) {
        v3 = v1 + 28;
        if ((uint32_t)sub_1411ecb40(v3, 0) /* likely */ != 0) {
            if ((uint32_t)sub_1411ecb40(v1 + 24, 0) /* likely */ != 0) {
                return v1;
            }
            sub_1411ecaa0(v3);
        }
    }
    sub_1411ecb70(*(uint64_u *)v1);
    sub_1411e1720();
    return NULL;
}
