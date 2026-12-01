/* sub_1416f5e40 @ 0x1416f5e40
 * 444 bytes, 17 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f5ee4 sub_1416f69d0
 *   0x1416f5fee sub_1416f69d0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142062f20 "%5I64d"
 *   0x142062f28 "%4I64dk"
 *   0x142062f30 "%2I64d.%0I64dM"
 *   0x142062f40 "%4I64dM"
 *   0x142062f48 "%2I64d.%0I64dG"
 *   0x142062f58 "%4I64dG"
 *   0x142062f60 "%4I64dT"
 *   0x142062f68 "%4I64dP"
 * interface:
 *   signature: i64@rax sub_1416f5e40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f5e40 sub_1416f5e40 (444 bytes)
// likely: the result (heuristic)
uint64_t sub_1416f5e40(int64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v5, v6, v7, v8;
    int64_t v3, v4, v9, v10;

    if (a1 > 99999) {
        if (a1 > 10239999) {
            if (a1 > 104857599) {
                if (a1 <= 10485759999) {
                    v1 = (uint64_t)"%4I64dM";
                    a1 = (int64_t)(((uint32_t)(a1 >> 63) & 0xfffff) + (uint64_t)a1) >> 20;
                    sub_1416f69d0(a2, 6, v1, a1) /* likely */;
                    return a2;
                }
                if (a1 > 107374182399) {
                    if (a1 <= 10737418239999) {
                        v1 = (uint64_t)"%4I64dG";
                        a1 = (int64_t)(((uint32_t)(a1 >> 63) & 0x3fffffff) + (uint64_t)a1) >> 30;
                        sub_1416f69d0(a2, 6, v1, a1) /* likely */;
                        return a2;
                    }
                    if (a1 > 10995116277759999) {
                        a1 = a1 / 1125899906842624;
                        v1 = (uint64_t)"%4I64dP";
                        sub_1416f69d0(a2, 6, v1, a1) /* likely */;
                        return a2;
                    }
                    a1 = a1 / 1099511627776;
                    v1 = (uint64_t)"%4I64dT";
                    sub_1416f69d0(a2, 6, v1, a1) /* likely */;
                    return a2;
                }
                v2 = (uint32_t)(a1 >> 63) & 0x3fffffff;
                v3 = a1 + v2;
                v4 = ((uint32_t)v3 & 0x3fffffff) - v2;
                v5 = (int64_t)(mulhi_s64((uint64_t)v4, 0xa000000a000000a1) + v4) >> 26;
                v6 = (uint64_t)"%2I64d.%0I64dG";
                v7 = v3 >> 30;
            } else {
                v8 = (uint32_t)(a1 >> 63) & 0xfffff;
                v9 = a1 + v8;
                v10 = ((uint32_t)v9 & 0xfffff) - v8;
                v5 = (int64_t)(mulhi_s64((uint64_t)v10, 0xa0003c0016800871) + v10) >> 16;
                v6 = (uint64_t)"%2I64d.%0I64dM";
                v7 = v9 >> 20;
            }
            sub_1416f69d0(a2, 6, v6, v7, v5 + (v5 >> 63)) /* likely */;
            return a2;
        }
        v1 = (uint64_t)"%4I64dk";
        a1 = (int64_t)(((uint32_t)(a1 >> 63) & 0x3ff) + (uint64_t)a1) >> 10;
    } else {
        v1 = (uint64_t)"%5I64d";
    }
    sub_1416f69d0(a2, 6, v1, a1) /* likely */;
    return a2;
}
