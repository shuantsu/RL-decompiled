/* sub_1414571b0 @ 0x1414571b0
 * 467 bytes, 25 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414571d6 (indirect)
 *   0x1414571ff (indirect)
 *   0x141457243 (indirect)
 *   0x1414572c0 (indirect)
 *   0x141457320 (indirect)
 *   0x141457333 (indirect)
 *   0x141457348 (indirect)
 *   0x14145736d __security_check_cookie
 * structure: 12 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1414571b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1414571b0 sub_1414571b0 (467 bytes)
// likely: the result (heuristic)
int32_t sub_1414571b0(void *a1)
{
    uint64_t v1, v4, v6, v8, v9, v11;
    uint32_t v2, v5, v7, v10, v12, v13;
    uint8_t v3;
    uint32_t local_78;
    uint64_t local_74;
    uint64_t local_6c;
    uint64_t local_64;
    uint64_t local_5c;
    uint64_t local_54;
    uint32_t local_4c;
    uint32_t local_48;
    uint8_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_34[4];
    uint8_t local_30[8];
    uint8_t local_28[8];
    uint8_t local_20[8];

    if ((uint8_t)VCALL(a1, 1)(a1) /* likely */ == 0) {
        local_78 = (uint32_t)VCALL(a1, 6)(a1) /* likely */;
        local_48 = 0x3f800000;
        local_74 = 0;
        local_6c = 0;
        local_64 = 0;
        local_5c = 0;
        local_54 = 0;
        local_4c = 0;
        local_44 = 0;
        v1 = VCALL(a1, 8)(a1, &local_78, local_30, &local_40) /* likely */;
        if ((uint32_t)v1 == 0) {
            v2 = 5381;
            return v2;
        }
        v3 = 1;
        v2 = 5381;
        while (v3 != 0 || (uint32_t)v1 != 2) {
            v4 = (uint64_t)local_34;
            v5 = 12;
            do {
                v4 = v4 - 1;
                v2 = (v2 * 33) ^ *(uint8_t *)v4;
                v5 = v5 - 1;
            } while (v5 != 0);
            if (local_40 == local_3c) {
                VCALL(a1, 10)(a1, &local_78) /* likely */;
            } else {
                v6 = (uint64_t)local_28;
                v7 = 8;
                do {
                    v6 = v6 - 1;
                    v2 = (v2 * 33) ^ *(uint8_t *)v6;
                    v7 = v7 - 1;
                } while (v7 != 0);
                v8 = VCALL(a1, 9)(a1, &local_78, local_30) /* likely */;
                if ((uint32_t)v8 == 0) goto continue_b21;
                do {
                    if ((uint32_t)v8 != 1) {
                        v9 = (uint64_t)local_20;
                        v10 = 16;
                        do {
                            v9 = v9 - 1;
                            v2 = (v2 * 33) ^ *(uint8_t *)v9;
                            v10 = v10 - 1;
                        } while (v10 != 0);
                    } else {
                        v11 = (uint64_t)local_28;
                        v12 = v8 + 7;
                        do {
                            v11 = v11 - 1;
                            v2 = (v2 * 33) ^ *(uint8_t *)v11;
                            v12 = v12 - 1;
                        } while (v12 != 0);
                    }
                    v8 = VCALL(a1, 9)(a1, &local_78, local_30) /* likely */;
                } while ((uint32_t)v8 != 0);
            }
        continue_b21:
            v1 = VCALL(a1, 8)(a1, &local_78, local_30, &local_40) /* likely */;
            if ((uint32_t)v1 == 0) break;
            v3 = 0;
        }
        v13 = v2;
    } else {
        v13 = 0;
    }
    return v13;
}
