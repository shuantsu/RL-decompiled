/* sub_141716c80 @ 0x141716c80
 * 155 bytes, 12 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141716cd1 (indirect)
 *   0x141716ce3 memset (import)
 *   0x141716cfe __security_check_cookie
 *   0x141716d0f malloc (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_141716c80(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141716c80 sub_141716c80 (155 bytes)
// likely: the result (heuristic)
uint64_t sub_141716c80(uint32_t a1, fn_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint8_t local_4f8[1072];
    uint64_t local_c8;

    if (a1 != 2) {
        if (a1 != 1) {
            return 0;
        }
        v1 = 1248;
    } else {
        v1 = 312;
    }
    if (a2 == NULL) {
        v2 = malloc(v1) /* likely */;
    } else {
        local_c8 = a3;
        v2 = a2(local_4f8, v1) /* likely */;
    }
    if (v2 != 0) {
        memset(v2, 0, v1) /* likely */;
    }
    return v2;
}
