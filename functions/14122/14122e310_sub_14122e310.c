/* sub_14122e310 @ 0x14122e310
 * source (likely, from 1 reporter call): crypto\encode_decode\decoder_meth.c:347
 * contains code of (likely; no name: none is this function's alone): inner_ossl_decoder_fetch (crypto\encode_decode\decoder_meth.c:347)
 * 369 bytes, 9 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122e326 __chkstk
 *   0x14122e34d sub_14120d220
 *   0x14122e359 sub_14124d9b0
 *   0x14122e3df sub_141281940
 *   0x14122e3e6 sub_1411f1920
 *   0x14122e3fe sub_1411f1a40
 *   0x14122e40f sub_1411f1b40
 *   0x14122e430 sub_141282570
 *   0x14122e444 sub_14120d220
 *   0x14122e457 sub_141282570
 *   0x14122e465 sub_141282890
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85b40 "crypto\\encode_decode\\decoder_meth.c"
 *   0x141f85ba0 "inner_ossl_decoder_fetch"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 stored
 *   0x141f85b28 g_141f85b28 arg
 * interface:
 *   signature: void sub_14122e310(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141282570_0; /* likely: accessed elsewhere (types.h) */

struct s_141282890_0; /* likely: accessed elsewhere (types.h) */

// 0x14122e310 sub_14122e310 (369 bytes)
// likely: that there is no result (heuristic)
void sub_14122e310(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2;
    void *v3;
    struct s_141282570_0 *v4;
    struct s_141282890_0 *v5;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    local_60 = (uint64_t)a1;
    local_40 = 0;
    v1 = sub_14120d220(a1, 11, &g_141f85b28);
    v2 = sub_14124d9b0(local_60);
    shadow_1 = 0;
    if (v1 == 0 || v2 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\encode_decode\\decoder_meth.c", 347, "inner_ossl_decoder_fetch");
        sub_1411f1b40(60, 0x80106, 0) /* likely */;
    } else {
        local_38 = local_38 & 0xfffffffe;
        v3 = (void *)local_60;
        local_88 = (uint64_t)sub_14122e7d0;
        shadow_0 = 0;
        local_80 = (uint64_t)sub_14122e6d0;
        local_58 = 0;
        local_78 = (uint64_t)sub_14122ead0;
        local_70 = (uint64_t)sub_14122e620;
        local_68 = (uint64_t)sub_14122e690;
        local_48 = (uint64_t)&g_141d8c2b8;
        local_50 = 0;
        sub_141281940(v3, 21, &shadow_0, 0, &local_88, &local_60);
    }
    v4 = (struct s_141282570_0 *)local_40;
    local_98 = a2;
    local_90 = (uint64_t)a3;
    if (v4 != NULL) {
        sub_141282570(v4, sub_14122e6b0, &local_98);
    }
    sub_141282570(sub_14120d220(a1, 11, &g_141f85b28), sub_14122e6b0, &local_98);
    v5 = (struct s_141282890_0 *)local_40;
    if (v5 != NULL) {
        sub_141282890(v5);
    }
    return;
}
