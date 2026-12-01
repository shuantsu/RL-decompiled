/* sub_14129a730 @ 0x14129a730
 * 222 bytes, 24 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129a746 __chkstk
 *   0x14129a76d sub_14122e090
 *   0x14129a78a sub_14122e090
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14129a730(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14129a730 sub_14129a730 (222 bytes)
// likely: the result (heuristic)
int32_t sub_14129a730(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3;

    __chkstk();
    v1 = *(uint32_u *)a2;
    v2 = a1 > 0x7fffffff ? 0x7fffffff : a1;
    if (((uint8_t)v1 & 1) == 0) {
        v3 = v1;
    } else if ((uint32_t)sub_14122e090(v2, 4) != 0 || v2 == 32) {
        v3 = v1;
    } else {
        v3 = v1 & 0xfffffffe;
    }
    if (((uint8_t)v3 & 2) != 0) {
        if ((uint32_t)sub_14122e090(v2, 2048) == 0) {
            v3 = (uint32_t)v3 & 0xfffffffd;
        }
    }
    if (((uint8_t)v3 & 0x10) != 0 && (v2 & 0xffffff80) != 0) {
        v3 = (uint32_t)v3 & 0xffffffef;
    }
    if (((uint8_t)v3 & 4) != 0 && a1 >= 256) {
        v3 = (uint32_t)v3 & 0xfffffffb;
    }
    if ((v3 >> 11) & 1 && a1 >= 0x10000) {
        v3 = (uint32_t)v3 & 0xfffff7ff;
    }
    if ((v3 >> 13) & 1 && (a1 > 0x10ffff || a1 - 0xd800 <= 2047)) {
        v3 = (uint32_t)v3 & 0xffffdfff;
    }
    if ((uint32_t)v3 != 0) {
        *(uint32_u *)a2 = v3;
        v4 = 1;
    } else {
        v4 = v3 - 1;
    }
    return v4;
}
