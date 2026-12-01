/* sub_1413d7710 @ 0x1413d7710
 * 845 bytes, 27 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d776a (indirect)
 *   0x1413d77b7 (indirect)
 *   0x1413d7800 (indirect)
 *   0x1413d781c (indirect)
 *   0x1413d783e (indirect)
 *   0x1413d78c8 (indirect)
 *   0x1413d78d9 (indirect)
 *   0x1413d7918 sub_141463730
 *   0x1413d7943 (indirect)
 *   0x1413d7954 (indirect)
 *   0x1413d7965 (indirect)
 *   0x1413d79ba sub_141463050
 *   0x1413d79da (indirect)
 *   0x1413d79f2 (indirect)
 *   0x1413d7a08 (indirect)
 *   0x1413d7a1f __security_check_cookie
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1413d7710(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413d7710 sub_1413d7710 (845 bytes)
// likely: the result (heuristic)
int8_t sub_1413d7710(void *a1, void *a2, float a3, float a4)
{
    void *v1;
    uint64_t v2, v6, v7;
    uint32_t v3;
    uint128_t v4, v5;
    float v8, v9, v10, v11;
    uint32_t local_108;
    uint64_t local_104;
    uint64_t local_fc;
    uint64_t local_f4;
    uint64_t local_ec;
    uint64_t local_e4;
    uint32_t local_dc;
    uint32_t local_d8;
    uint8_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;

    local_108 = (uint32_t)VCALL(a1, 6)(a1) /* likely */;
    v1 = *(ptr_u *)a1;
    local_d8 = 0x3f800000;
    local_104 = 0;
    local_fc = 0;
    local_f4 = 0;
    local_ec = 0;
    local_e4 = 0;
    local_dc = 0;
    local_d4 = 0;
    v2 = VTCALL(v1, 8)(a1, &local_108, &local_d0, &local_b8) /* likely */;
    if ((uint32_t)v2 == 0) {
        v3 = 0;
        return v3 != 0;
    }
    v3 = 0;
    do {
        if ((uint32_t)v2 == 2) {
            if (v3 != 0) {
                return 1;
            }
            v3 = 0;
        }
        if ((local_b8 == 0) ^ (local_b4 == 0)) {
            VCALL(a2, 1)(a2, &local_d0, &local_cc) /* likely */;
            v4 = local_d0;
            v5 = local_cc;
            v6 = VCALL(a1, 9)(a1, &local_108, &local_d0) /* likely */;
            if ((uint32_t)v6 == 0) goto continue_b23;
            do {
                if ((uint32_t)v6 != 1) {
                    if ((uint32_t)v6 != 2) {
                        if ((uint32_t)v6 != 3) goto continue_b20;
                        VCALL(a2, 1)(a2, &local_d0, &local_cc) /* likely */;
                        VCALL(a2, 1)(a2, &local_c8, &local_c4) /* likely */;
                        VCALL(a2, 1)(a2, &local_c0, &local_bc) /* likely */;
                        v7 = sub_141463050(v3, v4, v5, local_d0, local_cc, local_c8, local_c4, local_c0, local_bc, a3, a4);
                        v4 = local_c0;
                        v5 = local_bc;
                    } else {
                        VCALL(a2, 1)(a2, &local_d0, &local_cc) /* likely */;
                        VCALL(a2, 1)(a2, &local_c8, &local_c4) /* likely */;
                        v7 = sub_141463730(v3, v4, v5, local_d0, local_cc, local_c8, local_c4, a3, a4);
                        v4 = local_c8;
                        v5 = local_c4;
                    }
                    v3 = v7;
                } else {
                    VCALL(a2, 1)(a2, &local_d0, &local_cc) /* likely */;
                    v8 = as_f32(local_cc);
                    v9 = as_f32(local_d0);
                    if (!(as_f32((uint32_t)v5) > v8)) {
                        v10 = v8;
                        v11 = as_f32((uint32_t)v4);
                        v4 = (uint128_t)as_u32(v9);
                    } else {
                        v10 = as_f32((uint32_t)v5);
                        v11 = v9;
                        v5 = (uint128_t)as_u32(v8);
                    }
                    if (a4 >= as_f32((uint32_t)v5)) {
                        if (v10 > a4) {
                            if ((a3 - as_f32((uint32_t)v4)) * (v10 - as_f32((uint32_t)v5)) - (a4 - v10) * (as_f32((uint32_t)v4) - v11) > 0.0f) {
                                v3 = v3 ^ 1;
                            }
                        }
                    }
                    v4 = (uint128_t)as_u32(v9);
                    v5 = (uint128_t)as_u32(v8);
                }
            continue_b20:
                v6 = VCALL(a1, 9)(a1, &local_108, &local_d0) /* likely */;
            } while ((uint32_t)v6 != 0);
        } else {
            VCALL(a1, 10)(a1, &local_108) /* likely */;
        }
    continue_b23:
        v2 = VCALL(a1, 8)(a1, &local_108, &local_d0, &local_b8) /* likely */;
    } while ((uint32_t)v2 != 0);
    return v3 != 0;
}
