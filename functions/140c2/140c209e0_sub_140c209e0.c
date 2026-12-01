/* sub_140c209e0 @ 0x140c209e0
 * 91 bytes, 10 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141d83bd8 u"Empty"
 *   0x141d83be8 u"Int32"
 *   0x141d83bf8 u"Int64"
 *   0x141d83c08 u"Double"
 *   0x141d83c18 u"String"
 *   0x141d83c28 u"Float"
 *   0x141d83c38 u"Blob"
 *   0x141d83c48 u"DateTime"
 * interface:
 *   signature: i64@rax sub_140c209e0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140c209e0 sub_140c209e0 (91 bytes)
// likely: the result (heuristic)
uint64_t sub_140c209e0(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)a1;
    if (v1 > 7) {
        return (uint64_t)u"Empty";
    }
    switch ((uint64_t)v1) {
    case 0:
        break;
    case 1:
        return (uint64_t)u"Int32";
    case 2:
        return (uint64_t)u"Int64";
    case 3:
        return (uint64_t)u"Double";
    case 4:
        return (uint64_t)u"String";
    case 5:
        return (uint64_t)u"Float";
    case 6:
        return (uint64_t)u"Blob";
    case 7:
        return (uint64_t)u"DateTime";
    default:
        __unreachable();
    }
    return (uint64_t)u"Empty";
}
