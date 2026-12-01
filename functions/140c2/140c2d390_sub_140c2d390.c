/* sub_140c2d390 @ 0x140c2d390
 * 93 bytes, 10 blocks, 24 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141d8aa80 u"PRR_PartyLimitReached"
 *   0x141d8aab0 u"PRR_IncorrectPlayerCount"
 *   0x141d8aae8 u"PRR_RequestTimedOut"
 *   0x141d8ab10 u"PRR_ReservationDuplicate"
 *   0x141d8ab48 u"PRR_ReservationNotFound"
 *   0x141d8ab78 u"PRR_ReservationAccepted"
 *   0x141d8aba8 u"PRR_ReservationDenied"
 *   0x141d8abd8 u"PRR_GeneralError"
 * interface:
 *   signature: i64@rax sub_140c2d390(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140c2d390 sub_140c2d390 (93 bytes)
// likely: the result (heuristic)
uint64_t sub_140c2d390(uint64_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 - 1;
    if (v1 > 6) {
        return (uint64_t)u"PRR_GeneralError";
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        return (uint64_t)u"PRR_PartyLimitReached";
    case 1:
        return (uint64_t)u"PRR_IncorrectPlayerCount";
    case 2:
        return (uint64_t)u"PRR_RequestTimedOut";
    case 3:
        return (uint64_t)u"PRR_ReservationDuplicate";
    case 4:
        return (uint64_t)u"PRR_ReservationNotFound";
    case 5:
        return (uint64_t)u"PRR_ReservationAccepted";
    case 6:
        return (uint64_t)u"PRR_ReservationDenied";
    default:
        __unreachable();
    }
}
