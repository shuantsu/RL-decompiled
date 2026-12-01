/* sub_1411eb880 @ 0x1411eb880
 * source (likely, from 1 reporter call): crypto\x509\v3_utl.c:1065
 * 282 bytes, 9 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411eb893 __chkstk
 *   0x1411eb8cb sub_1412083e0
 *   0x1411eb918 sub_1412083e0
 *   0x1411eb95c sub_1412083e0
 *   0x1411eb973 sub_1411edbf0
 *   0x1411eb980 __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f659d8 "crypto\\x509\\v3_utl.c"
 *   0x141f65af8 "%d.%d.%d.%d"
 *   0x141f65b04 "%X:"
 *   0x141f65b08 "%X"
 *   0x141f65b10 "<invalid length=%d>"
 * interface:
 *   signature: i64@rax sub_1411eb880(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411eb880 sub_1411eb880 (282 bytes)
// likely: the result (heuristic)
void *sub_1411eb880(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    int32_t v4, v5;
    bool v6;
    uint8_t local_48[40];

    __chkstk();
    if (a2 == 4) {
        sub_1412083e0(local_48, 40, "%d.%d.%d.%d", *(uint8_t *)a1, *(uint8_t *)(a1 + 1), *(uint8_t *)(a1 + 2), *(uint8_t *)(a1 + 3)) /* likely */;
    } else if (a2 == 16) {
        v1 = 8;
        v2 = 0;
        v3 = (uint64_t)local_48;
        v4 = 40;
        do {
            v5 = v1 - 1;
            if ((int32_t)v2 < 0) {
                return (void *)sub_1411edbf0(local_48, "crypto\\x509\\v3_utl.c", 1065) /* likely */;
            }
            v6 = v5 > 0;
            v2 = sub_1412083e0(v3, (int64_t)v4, v6 ? (uint64_t)"%X:" : (uint64_t)"%X", ((uint32_t)*(uint8_t *)a1 << 8) | *(uint8_t *)(a1 + 1)) /* likely */;
            v1 = v5;
            a1 = a1 + 2;
            v3 = v3 + (int32_t)v2;
            v4 = v4 - (uint32_t)v2;
        } while (v6);
    } else {
        sub_1412083e0(local_48, 40, "<invalid length=%d>", a2) /* likely */;
    }
    return (void *)sub_1411edbf0(local_48, "crypto\\x509\\v3_utl.c", 1065) /* likely */;
}
