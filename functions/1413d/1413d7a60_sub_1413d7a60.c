/* sub_1413d7a60 @ 0x1413d7a60
 * 701 bytes, 22 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d7b05 (indirect)
 *   0x1413d7b79 sub_1413d8190
 *   0x1413d7bcf (indirect)
 *   0x1413d7beb (indirect)
 *   0x1413d7c03 memset (import)
 *   0x1413d7c3a (indirect)
 *   0x1413d7c74 (indirect)
 *   0x1413d7cfc (indirect)
 *   0x1413d7d0a __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_1413d7a60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d7a60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d7a60_1) == 56, "");

// 0x1413d7a60 sub_1413d7a60 (701 bytes)
// likely: the result (heuristic)
int8_t sub_1413d7a60(void *a1, struct s_1413d7a60_1 *a2, void *a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v3, v9, v31, v32, v34, v35;
    void *v2, *v6, *v7, *v8, *v22, *v24, *v30, *v38;
    uint64_t v4, v10, v11, v14, v23, v25, v26, v29, v33, v36, v37;
    uint8_t v5, v15;
    uint32_t v12, v13, v16, v17, v18, v19, v20, v21, v27, v28;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint64_t local_d8;
    uint128_t local_d0;
    uint128_t local_c0;
    uint128_t local_b0;
    uint64_t local_a0;
    uint64_t local_90;
    uint8_t local_88[8];
    uint32_t local_80;
    uint8_t local_78[24];

    v1 = *(uint128_u *)a2;
    v2 = (void *)a2 + 16;
    v3 = *(uint128_u *)v2;
    v4 = a7;
    v5 = 1;
    v6 = (void *)a6;
    local_e0 = (uint64_t)&local_e8[4];
    local_d8 = *(uint64_u *)v6;
    v7 = *(ptr_u *)a1;
    local_d0 = v1;
    local_90 = v4;
    v8 = (void *)a2 + 32;
    v9 = *(uint128_u *)v8;
    *(uint64_u *)local_e8 = 32;
    local_c0 = v3;
    v10 = a2->f0x30_64;
    local_b0 = v9;
    local_a0 = v10;
    v11 = VTCALL(v7, 8)(a1, v10, local_78, local_88) /* likely */;
    if ((uint32_t)v11 != 0) {
        v12 = a5;
        while ((uint32_t)v11 != 2 || v5 != 0) {
            v13 = local_80;
            if (v13 == 0 || (v13 < *(uint32_u *)local_e8 && (shl32(1, (uint8_t)(v13 & 0x1f)) & *(uint32_u *)(local_e0 + ((uint64_t)v13 >> 5 << 2))) != 0)) {
                v14 = v13;
                goto continue_b15;
            }
            if ((uint8_t)sub_1413d8190(a1, &local_d0, v13, a3, a4, v12, v6, v4) != 0) {
                v15 = 1;
                goto L_b17;
            }
            v16 = local_80;
            v17 = *(uint32_u *)local_e8;
            if (v16 >= v17) {
                v18 = (v17 + 31) >> 5;
                v19 = (v16 + 32) >> 5;
                v20 = v18 << 1;
                v21 = v19 >= v20 ? v19 : v20;
                if (v21 <= v18) {
                    v5 = v21;
                } else {
                    v22 = (void *)local_d8;
                    v23 = local_e0;
                    v24 = *(ptr_u *)v22;
                    if (v23 != (uint64_t)&local_e8[4]) {
                        v25 = VTCALL(v24, 11)(v22, v23, (uint64_t)v21 << 2) /* likely */;
                        local_e0 = v25;
                    } else {
                        v26 = VTCALL(v24, 10)(v22, (uint64_t)v21 << 2, 0) /* likely */;
                        v27 = *(uint32_u *)&local_e8[4];
                        local_e0 = v26;
                        *(uint32_u *)v26 = v27;
                        v25 = local_e0;
                    }
                    memset(v25 + ((uint64_t)v18 << 2), 0, (uint64_t)(v21 - v18) << 2) /* likely */;
                    v28 = v21 << 5;
                    *(uint32_u *)local_e8 = v28;
                    v5 = v28;
                }
            }
            v14 = (uint64_t)v16 >> 5;
            v4 = local_90;
            v29 = local_e0 + (v14 << 2);
            *(uint32_u *)v29 = *(uint32_u *)v29 | shl32(1, (uint8_t)(v16 & 0x1f));
        continue_b15:
            VCALL(a1, 10)(a1, a2, v14) /* likely */;
            v30 = *(ptr_u *)a1;
            v31 = *(uint128_u *)v2;
            local_d0 = *(uint128_u *)a2;
            v5 = 0;
            v32 = *(uint128_u *)v8;
            local_c0 = v31;
            v33 = a2->f0x30_64;
            local_b0 = v32;
            local_a0 = v33;
            v11 = VTCALL(v30, 8)(a1, a2, local_78, local_88) /* likely */;
            if ((uint32_t)v11 == 0) break;
        }
    }
    v34 = local_c0;
    *(uint128_u *)a2 = local_d0;
    v35 = local_b0;
    *(uint128_u *)v2 = v34;
    v36 = local_a0;
    *(uint128_u *)v8 = v35;
    a2->f0x30_64 = v36;
    v15 = 0;
L_b17:
    v37 = local_e0;
    if (v37 != (uint64_t)&local_e8[4]) {
        v38 = (void *)local_d8;
        VCALL(v38, 12)(v38, v37) /* likely */;
    }
    return v15;
}
