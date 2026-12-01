/* sub_140dce3a0 @ 0x140dce3a0
 * 289 bytes, 13 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dce3be DefWindowProcW (import)
 *   0x140dce3cc __security_check_cookie
 *   0x140dce3f8 GetRawInputData (import)
 *   0x140dce490 __security_check_cookie
 *   0x140dce4b7 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * globals:
 *   0x142510848 g_142510848 read|write 4
 *   0x14251084c g_14251084c read|write 4
 *   0x142510850 g_142510850 write 4
 *   0x14251085c g_14251085c read|write 4
 *   0x142510860 g_142510860 write|addr|indexed 2
 *   0x142510862 g_142510862 write|addr|indexed 2
 *   0x142510c60 g_142510c60 read 4
 *   0x142510c78 g_142510c78 read|write 4
 * interface:
 *   signature: i64@rax sub_140dce3a0(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140dce3a0 sub_140dce3a0 (289 bytes)
// likely: the result; parameter a3, a4 (heuristic)
uint64_t sub_140dce3a0(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_48;
    uint32_t local_40;
    uint8_t local_28;
    uint16_t local_24;
    uint16_t local_22;
    uint32_t local_1c;
    uint32_t local_18;

    if (a2 != 255) {
        return DefWindowProcW() /* likely */;
    }
    local_48 = 48;
    if ((uint32_t)GetRawInputData(a4, 0x10000003, &local_40, &local_48, 24) /* likely */ == -1) {
        return 0;
    }
    if (local_40 != 0) {
        return 0;
    }
    if ((local_28 & 1) == 0) {
        *(uint32_u *)&g_142510848 = *(uint32_u *)&g_142510848 + local_1c;
        *(uint32_u *)&g_14251084c = *(uint32_u *)&g_14251084c - local_18;
    } else {
        *(uint32_u *)&g_142510850 = 1;
    }
    if (local_24 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14251085c;
    if ((int32_t)(v1 - *(uint32_u *)&g_142510c60) <= 255) {
        v2 = (uint64_t)(uint8_t)v1 << 2;
        *(uint16_u *)(g_142510860 + v2) = local_24;
        *(uint16_u *)(g_142510862 + v2) = local_22;
        *(uint32_u *)&g_14251085c = v1 + 1;
        return 0;
    }
    if (*(uint32_u *)&g_142510c78 == 0) {
        *(uint32_u *)&g_142510c78 = 1;
    }
    return 0;
}
