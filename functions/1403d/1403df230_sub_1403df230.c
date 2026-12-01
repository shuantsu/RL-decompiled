/* sub_1403df230 @ 0x1403df230
 * 156 bytes, 16 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403df28e __security_check_cookie
 *   0x1403df2c2 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1403df230(i16 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403df230 sub_1403df230 (156 bytes)
// likely: the result (heuristic)
int32_t sub_1403df230(uint16_t a1)
{
    uint8_t v1;

    if (a1 == 63) {
        return 1;
    }
    if (a1 == 0xfffe || a1 == 0xffff) {
        v1 = 63;
        if (v1 != 63) {
            return 1;
        }
        return 0;
    }
    if (a1 > 0xdbff) {
        if (a1 != 0xdc00 && a1 != 0xdf80 && a1 != 0xdfff) {
            return 1;
        }
    } else if (a1 != 0xdbff && a1 != 0xd800 && a1 != 0xdb7f && a1 != 0xdb80) {
        if (a1 >= 128) {
            return 1;
        }
        v1 = a1;
        if (v1 != 63) {
            return 1;
        }
        return 0;
    }
    v1 = 63;
    if (v1 == 63) {
        return 0;
    }
    return 1;
}
