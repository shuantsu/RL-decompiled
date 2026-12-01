/* sub_140397180 @ 0x140397180
 * 251 bytes, 10 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039718e __chkstk
 *   0x1403971c5 memset (import)
 *   0x1403971e3 sub_140397290
 *   0x140397262 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_140397180(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140397180 sub_140397180 (251 bytes)
// likely: the result (heuristic)
int32_t sub_140397180(void *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint16_t v2, v4, v6, v7;
    uint64_t v3, v5;
    uint16_t local_2028;
    uint8_t local_2026[8190];

    __chkstk();
    local_2028 = 0;
    memset(local_2026, 0, 8190) /* likely */;
    if ((uint32_t)sub_140397290(a1, a2, &local_2028, 4096, 1) == 0) {
        v1 = 0;
    } else {
        v2 = local_2028;
        *(uint64_u *)a3 = 0;
        v3 = (uint64_t)&local_2028 + (v2 == 45 ? (uint32_t)2 : 0);
        v4 = *(uint16_u *)v3;
        if (v4 < 48) {
            v5 = 0;
        } else {
            v5 = 0;
            v6 = v4;
            do {
                if (v6 > 57) break;
                v3 = v3 + 2;
                v5 = v6 + ((v5 * 5 - 24) << 1);
                v7 = *(uint16_u *)v3;
                *(uint64_u *)a3 = v5;
                v6 = v7;
            } while (v6 > 47);
        }
        if (v2 == 45) {
            *(uint64_u *)a3 = -v5;
        }
        v1 = 1;
    }
    return v1;
}
