/* sub_141457640 @ 0x141457640
 * 441 bytes, 21 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141457668 (indirect)
 *   0x141457674 (indirect)
 *   0x14145769e (indirect)
 *   0x1414576a9 (indirect)
 *   0x141457714 (indirect)
 *   0x14145772b (indirect)
 *   0x14145777f (indirect)
 *   0x141457792 (indirect)
 *   0x1414577bb memcmp (import)
 *   0x1414577dd __security_check_cookie
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_141457640(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141457640 sub_141457640 (441 bytes)
// likely: the result (heuristic)
int8_t sub_141457640(void *a1, void *a2)
{
    uint64_t v1, v2, v4, v5, v7, v8, v10;
    uint8_t v3, v6;
    uint32_t v9;
    uint32_t local_f8;
    uint64_t local_f4;
    uint64_t local_ec;
    uint64_t local_e4;
    uint64_t local_dc;
    uint64_t local_d4;
    uint32_t local_cc;
    uint32_t local_c8;
    uint8_t local_c4;
    uint32_t local_c0;
    uint64_t local_bc;
    uint64_t local_b4;
    uint64_t local_ac;
    uint64_t local_a4;
    uint64_t local_9c;
    uint32_t local_94;
    uint32_t local_90;
    uint8_t local_8c;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_50;

    v1 = VCALL(a1, 1)(a1) /* likely */;
    v2 = VCALL(a2, 1)(a2) /* likely */;
    if ((uint8_t)v1 != 0 || (uint8_t)v2 != 0) {
        v3 = (uint8_t)v1 == (uint8_t)v2;
    } else {
        v4 = VCALL(a1, 6)(a1) /* likely */;
        v5 = VCALL(a2, 6)(a2) /* likely */;
        local_f8 = v4;
        local_f4 = 0;
        local_ec = 0;
        local_e4 = 0;
        local_dc = 0;
        local_d4 = 0;
        local_cc = 0;
        local_c8 = 0x3f800000;
        local_c4 = 0;
        local_c0 = v5;
        local_bc = 0;
        local_b4 = 0;
        local_ac = 0;
        local_a4 = 0;
        local_9c = 0;
        local_94 = 0;
        local_90 = 0x3f800000;
        local_8c = 0;
        v6 = 1;
        for (;;) {
        continue_b3:
            v7 = VCALL(a1, 8)(a1, &local_f8, &local_50, &local_88) /* likely */;
            v8 = VCALL(a2, 8)(a2, &local_c0, &local_68, &local_78) /* likely */;
            if ((uint32_t)v7 != (uint32_t)v8) {
                return 0;
            }
            if ((uint32_t)v7 == 0) {
                v3 = 1;
                break;
            }
            if ((uint32_t)v7 == 2 || v6 != 0) {
                v6 = 0;
            }
            v8 = local_88;
            if (v8 != local_78) {
                return 0;
            }
            v9 = local_80;
            if (v9 != local_70) {
                v8 = v9;
                return 0;
            }
            v8 = local_50;
            if (v8 != local_68) {
                return 0;
            }
            do {
                v10 = VCALL(a1, 9)(a1, &local_f8, &local_50) /* likely */;
                v8 = VCALL(a2, 9)(a2, &local_c0, &local_68) /* likely */;
                if ((uint32_t)v10 != (uint32_t)v8) break;
                if ((uint32_t)v10 == 0) goto continue_b3;
                v8 = memcmp(&local_50, &local_68, ((uint32_t)v10 == 2 ? (uint64_t)4 : 2) << 2) /* likely */;
            } while ((uint32_t)v8 == 0);
            return 0;
        }
    }
    return v3;
}
