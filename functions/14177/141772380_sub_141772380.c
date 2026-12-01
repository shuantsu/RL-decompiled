/* sub_141772380 @ 0x141772380
 * 750 bytes, 30 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417723ae (indirect)
 *   0x1417725ea (indirect)
 *   0x14177261a (indirect)
 * structure: 11 ifs, 1 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141772380(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141772380_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141772380_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141772380_0) == 16, "");

struct s_141772380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141772380_32) == 16, "");

// 0x141772380 sub_141772380 (750 bytes)
// likely: the result (heuristic)
uint64_t sub_141772380(struct s_141772380_0 *a1, uint64_t a2)
{
    uint32_t v1, v6, v7, v24, v25, v26;
    uint64_t v2, v4, v5, v23, v27;
    float v3, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint128_t v8;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;

    *(uint32_u *)(a1->f0x8_64 + 8) = a2;
    v1 = (uint32_t)a2 * (uint32_t)a2 * 6;
    *(uint32_u *)(a1->f0x8_64 + 12) = v1;
    v2 = VCALL(a1, 1)(a1, a2, v1) /* likely */;
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = (float)(int64_t)(uint64_t)((uint32_t)a2 - 1) * 0.5f;
    v4 = 0;
    for (;;) {
        if ((uint32_t)a2 == 0) goto continue_b26;
        v5 = 0;
        do {
            v6 = 0;
            v7 = (uint32_t)v4 * (uint32_t)a2 * (uint32_t)a2 + v5;
            do {
                if ((uint32_t)v4 > 5) {
                    v8 = local_74;
                    v9 = as_f32(local_78);
                    v10 = as_f32(local_70);
                } else {
                    switch (v4) {
                    case 0: case 1:
                        if ((uint32_t)v4 != 0) {
                            local_78 = 0x3f800000;
                            v9 = 1.0f;
                        } else {
                            local_78 = 0xbf800000;
                            v9 = -1.0f;
                        }
                        v11 = 1.0f / v3;
                        v12 = 1.0f - (float)(int64_t)(uint64_t)v6 * v11;
                        local_74 = as_u32(v12);
                        v13 = 1.0f - (float)(int64_t)(uint64_t)(uint32_t)v5 * v11;
                        local_70 = as_u32(v13);
                        v8 = insert128(0x3f800000, as_u32(v12), 0, 32);
                        v10 = v13;
                        break;
                    case 2: case 3:
                        if ((uint32_t)v4 != 2) {
                            local_74 = 0x3f800000;
                            v8 = 0x3f800000;
                        } else {
                            local_74 = 0xbf800000;
                            v8 = 0xbf800000;
                        }
                        v14 = 1.0f / v3;
                        v15 = 1.0f - (float)(int64_t)(uint64_t)v6 * v14;
                        local_70 = as_u32(v15);
                        v16 = 1.0f - (float)(int64_t)(uint64_t)(uint32_t)v5 * v14;
                        local_78 = as_u32(v16);
                        v9 = v16;
                        v10 = v15;
                        break;
                    case 4: case 5:
                        if ((uint32_t)v4 != 4) {
                            local_70 = 0x3f800000;
                            v10 = 1.0f;
                        } else {
                            local_70 = 0xbf800000;
                            v10 = -1.0f;
                        }
                        v17 = 1.0f / v3;
                        v18 = 1.0f - (float)(int64_t)(uint64_t)v6 * v17;
                        local_78 = as_u32(v18);
                        v19 = 1.0f - (float)(int64_t)(uint64_t)(uint32_t)v5 * v17;
                        local_74 = as_u32(v19);
                        v8 = insert128(0x3f800000, as_u32(v19), 0, 32);
                        v9 = v18;
                        break;
                    default:
                        __unreachable();
                    }
                }
                v20 = as_f32((uint32_t)v8) * as_f32((uint32_t)v8) + v9 * v9 + v10 * v10;
                if (f32_lessgreater(v20, 0.0f)) {
                    v21 = 1.0f / f32_sqrt(v20);
                    v22 = as_f32((uint32_t)v8) * v21;
                    local_78 = as_u32(v9 * v21);
                    local_74 = as_u32(v22);
                    local_70 = as_u32(v10 * v21);
                    v8 = insert128(v8, as_u32(v22), 0, 32);
                }
                v23 = VCALL(a1, 2)(a1, v7, &local_78, v8) /* likely */;
                if ((uint8_t)v23 == 0) {
                    return (v23 & 0xffffffffffffff00) | 0;
                }
                v24 = v6 + 1;
                v6 = v24;
                v7 = v7 + (uint32_t)a2;
            } while (v6 < (uint32_t)a2);
            v25 = (uint32_t)v5 + 1;
            v5 = v25;
        } while (v25 < (uint32_t)a2);
    continue_b26:
        v26 = (uint32_t)v4 + 1;
        if (v26 >= 6) {
            v27 = (VCALL(a1, 3)(a1) /* likely */ & 0xffffffffffffff00) | 1;
            break;
        }
        v4 = v26;
    }
    return v27;
}
