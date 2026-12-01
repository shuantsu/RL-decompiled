/* sub_140414bc0 @ 0x140414bc0
 * 262 bytes, 9 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140414bf1 lstrlenA (import)
 *   0x140414c24 sub_14038f5c0
 *   0x140414c3f MultiByteToWideChar (import)
 *   0x140414c70 sub_140396550
 *   0x140414c98 sub_14038f780
 *   0x140414ca8 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140414bc0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140414bc0 sub_140414bc0 (262 bytes)
// likely: that there is no result (heuristic)
void sub_140414bc0(uint64_t a1)
{
    uint64_t v1;
    uint32_t v2, v3;
    void *v4;
    uint8_t local_128[256];
    uint64_t local_28;

    if (a1 == 0) {
        local_28 = 0;
        v1 = 0;
    } else {
        v2 = (uint32_t)lstrlenA() /* likely */;
        v3 = v2 + 1;
        if (v3 < 129) {
            v1 = (uint64_t)local_128;
        } else {
            v1 = sub_14038f5c0(mulhi_u64((uint64_t)v3 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v3 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, a1, v2, v1, v3) /* likely */;
        *(uint16_u *)(v1 + ((uint64_t)v2 << 1)) = 0;
        local_28 = v1;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 796, v1) /* likely */;
    v4 = (void *)local_28;
    if (v4 != NULL) {
        *(uint16_u *)v4 = 0;
        if (local_28 != (uint64_t)local_128) {
            sub_14038f780();
        }
    }
    return;
}
