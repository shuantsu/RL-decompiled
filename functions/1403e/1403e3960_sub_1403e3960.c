/* sub_1403e3960 @ 0x1403e3960
 * 191 bytes, 9 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e3969 __chkstk
 *   0x1403e399d GetAdaptersInfo (import)
 *   0x1403e39cf memcpy (import)
 *   0x1403e39fe __security_check_cookie
 *   0x1403e3a16 memset (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1403e3960(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403e3960 sub_1403e3960 (191 bytes)
// likely: the result (heuristic)
int32_t sub_1403e3960(uint64_t a1, void *a2)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v4;
    uint32_t local_2c38;
    uint8_t local_2c28[11264];

    __chkstk();
    local_2c38 = 0x2c00;
    if ((uint32_t)GetAdaptersInfo(local_2c28, &local_2c38) /* likely */ != 0) {
        memset(a1, 0, *(uint32_u *)a2) /* likely */;
        v1 = 0;
    } else {
        v2 = 0;
        v3 = (uint64_t)local_2c28;
        while (v2 == 0) {
            v4 = v3 + 404;
            v5 = *(uint32_u *)v4;
            if (v5 <= *(uint32_u *)a2) {
                memcpy(a1, v3 + 408, v5) /* likely */;
                *(uint32_u *)a2 = *(uint32_u *)v4;
                v2 = 1;
            }
            v3 = *(uint64_u *)v3;
            if (v3 == 0) break;
        }
        v1 = v2;
    }
    return v1;
}
