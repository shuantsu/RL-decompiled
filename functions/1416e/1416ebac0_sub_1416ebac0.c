/* sub_1416ebac0 @ 0x1416ebac0
 * 340 bytes, 18 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ebb42 memset (import)
 *   0x1416ebb7f VerSetConditionMask (import)
 *   0x1416ebb8e VerSetConditionMask (import)
 *   0x1416ebba0 VerSetConditionMask (import)
 *   0x1416ebbb2 VerSetConditionMask (import)
 *   0x1416ebbc8 VerSetConditionMask (import)
 *   0x1416ebbdb VerifyVersionInfoW (import)
 *   0x1416ebbf8 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_1416ebac0(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416ebac0 sub_1416ebac0 (340 bytes)
// likely: the result (heuristic)
int8_t sub_1416ebac0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1, v2, v9;
    uint64_t v3, v4, v5, v6, v7, v8;
    uint8_t local_178[32];
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;

    if (a4 == 0) {
        v1 = 4;
        v2 = 5;
    } else if (a4 == 1) {
        v1 = 5;
        v2 = 5;
    } else if (a4 == 2) {
        v1 = 1;
        v2 = 3;
    } else if (a4 == 3) {
        v1 = 3;
        v2 = 3;
    } else {
        if (a4 != 4) {
            return 0;
        }
        v1 = 2;
        v2 = 3;
    }
    memset(&local_158, 0, 284) /* likely */;
    local_154 = a1;
    local_158 = 284;
    local_150 = a2;
    if (a3 != 1) {
        local_148 = a3 == 2 ? 2 : local_148;
    } else {
        local_148 = 1;
    }
    v3 = v1;
    v4 = VerSetConditionMask(0, 2, v3) /* likely */;
    v5 = VerSetConditionMask(v4, 1, v3) /* likely */;
    v6 = v2;
    v7 = VerSetConditionMask(v5, 32, v6) /* likely */;
    v8 = VerSetConditionMask(v7, 16, v6) /* likely */;
    if (a3 != 0) {
        VerSetConditionMask(v8, 8, 1, /*out rax*/ &v8) /* likely */;
    }
    v9 = (uint32_t)VerifyVersionInfoW(&local_158, 51, v8) /* likely */ != 0;
    return v9;
}
