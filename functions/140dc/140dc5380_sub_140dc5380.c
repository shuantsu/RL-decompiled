/* sub_140dc5380 @ 0x140dc5380
 * 283 bytes, 10 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc53b0 SystemParametersInfoW (import)
 *   0x140dc53ca SystemParametersInfoW (import)
 *   0x140dc5409 SystemParametersInfoW (import)
 *   0x140dc543c SystemParametersInfoW (import)
 *   0x140dc5482 SystemParametersInfoW (import)
 *   0x140dc5490 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140dc5380(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e41fb8; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x290_64, f0x2a8_64 */

// 0x140dc5380 sub_140dc5380 (283 bytes)
// likely: the result (heuristic)
uint64_t sub_140dc5380(struct class_141e41fb8 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5;
    uint128_t v3;
    uint8_t local_38[8];
    uint8_t local_30[8];
    uint8_t local_28[16];
    uint64_t local_18;

    if (a2 == 0) {
        v1 = a1->f0x288_64;
        *(uint64_u *)local_38 = v1;
        if (((uint8_t)(v1 >> 32) & 1) == 0) {
            *(uint32_u *)&local_38[4] = (uint32_t)(v1 >> 32) & 0xfffffff3;
            SystemParametersInfoW(59, 8, local_38, 0) /* likely */;
        }
        v2 = a1->f0x290_64;
        *(uint64_u *)local_30 = v2;
        if (((uint8_t)(v2 >> 32) & 1) == 0) {
            *(uint32_u *)&local_30[4] = (uint32_t)(v2 >> 32) & 0xfffffff3;
            SystemParametersInfoW(53, 8, local_30, 0) /* likely */;
        }
        v3 = *(uint128_u *)((void *)a1 + 664);
        local_18 = a1->f0x2a8_64;
        *(uint128_u *)local_28 = v3;
        if (((uint8_t)(v3 >> 32) & 1) != 0) {
            return (uint64_t)v3 >> 32;
        }
        *(uint32_u *)&local_28[4] = (uint32_t)(v3 >> 32) & 0xfffffff3;
        v4 = (uint64_t)local_28;
    } else {
        SystemParametersInfoW(59, 8, (void *)a1 + 648, 0) /* likely */;
        SystemParametersInfoW(53, 8, (void *)a1 + 656, 0) /* likely */;
        v4 = (uint64_t)a1 + 664;
    }
    v5 = SystemParametersInfoW(51, 24, v4, 0) /* likely */;
    return v5;
}
