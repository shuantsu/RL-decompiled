/* sub_1403e31c0 @ 0x1403e31c0
 * 321 bytes, 10 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e320f lstrlenW (import)
 *   0x1403e3230 sub_14038f5c0
 *   0x1403e3240 memset (import)
 *   0x1403e3264 WideCharToMultiByte (import)
 *   0x1403e329d GetProcAddress (import)
 *   0x1403e32e0 sub_14038f780
 *   0x1403e32f3 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1403e31c0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403e31c0 sub_1403e31c0 (321 bytes)
// likely: the result (heuristic)
uint64_t sub_1403e31c0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3;
    void *v5;
    uint32_t local_c8;
    uint8_t local_c4[132];
    uint64_t local_40;

    local_c8 = 0;
    if (a2 == 0) {
        local_40 = 0;
        v1 = 0;
    } else {
        v2 = lstrlenW(a2) /* likely */;
        v3 = (v2 << 1) + 2;
        if (v3 < 129) {
            v1 = (uint64_t)local_c4;
        } else {
            v1 = sub_14038f5c0(v3) /* likely */;
        }
        memset(v1, 0, v3) /* likely */;
        WideCharToMultiByte(local_c8, 0, a2, (uint32_t)v2, v1, v3, 0, 0) /* likely */;
        local_40 = v1;
    }
    v4 = GetProcAddress(a1, v1) /* likely */;
    v5 = (void *)local_40;
    if (v5 != NULL) {
        *(uint8_t *)v5 = 0;
        if (local_40 != (uint64_t)local_c4) {
            sub_14038f780();
        }
    }
    return v4;
}
