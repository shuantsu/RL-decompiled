/* sub_1414f9320 @ 0x1414f9320
 * 882 bytes, 38 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f9357 strcmp (import)
 *   0x1414f9378 sub_1414d8df0
 *   0x1414f9387 sub_1414e77a0
 *   0x1414f939d strcmp (import)
 *   0x1414f93be sub_1414d8df0
 *   0x1414f93cd sub_1414e77a0
 *   0x1414f93e3 strcmp (import)
 *   0x1414f9404 sub_1414d8df0
 *   0x1414f9417 sub_1414e77a0
 *   0x1414f942d strcmp (import)
 *   0x1414f944e sub_1414d8df0
 *   0x1414f9461 sub_1414e77a0
 *   0x1414f9477 strcmp (import)
 *   0x1414f9498 sub_1414d8df0
 *   0x1414f94ab sub_1414e77a0
 *   0x1414f94c1 strcmp (import)
 *   0x1414f94e2 sub_1414d8df0
 *   0x1414f94f5 sub_1414e77a0
 *   0x1414f950b strcmp (import)
 *   0x1414f952c sub_1414d8df0
 *   0x1414f953f sub_1414e77a0
 *   0x1414f9555 strcmp (import)
 *   0x1414f9576 sub_1414d8df0
 *   0x1414f9589 sub_1414e77a0
 *   0x1414f95c9 sub_1413cd0a0
 *   0x1414f95e5 sub_1413cd0a0
 *   0x1414f95fe sub_1413cd0a0
 *   0x1414f963c sub_1414d8df0
 *   0x1414f9659 sub_1414e77a0
 *   0x1414f9675 (indirect)
 * structure: 22 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021f28 "redMultiplier"
 *   0x142021f38 "greenMultiplier"
 *   0x142021f48 "blueMultiplier"
 *   0x142021f58 "alphaMultiplier"
 *   0x142021f68 "redOffset"
 *   0x142021f78 "greenOffset"
 *   0x142021f88 "blueOffset"
 *   0x142021f98 "alphaOffset"
 *   0x142021fa4 "rgb"
 * interface:
 *   signature: i64@rax sub_1414f9320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f9320_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9320_0) == 112, "");

struct s_1414d8df0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414f9320 sub_1414f9320 (882 bytes)
// likely: the result (heuristic)
uint64_t sub_1414f9320(struct s_1414f9320_0 *a1, uint64_t a2, void *a3, struct s_1414d8df0_0 *a4)
{
    void *v1;
    uint64_t v2, v3, v7;
    float v4, v5, v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_58;
    uint64_t local_50;

    v1 = *(ptr_u *)*(uint64_u *)a3;
    if ((uint32_t)strcmp(v1, "redMultiplier") /* likely */ != 0) {
        if ((uint32_t)strcmp(v1, "greenMultiplier") /* likely */ != 0) {
            if ((uint32_t)strcmp(v1, "blueMultiplier") /* likely */ != 0) {
                if ((uint32_t)strcmp(v1, "alphaMultiplier") /* likely */ != 0) {
                    if ((uint32_t)strcmp(v1, "redOffset") /* likely */ != 0) {
                        if ((uint32_t)strcmp(v1, "greenOffset") /* likely */ != 0) {
                            if ((uint32_t)strcmp(v1, "blueOffset") /* likely */ != 0) {
                                if ((uint32_t)strcmp(v1, "alphaOffset") /* likely */ != 0) {
                                    v2 = 0;
                                    do {
                                        if (*(uint8_t *)(v1 + v2) != *(uint8_t *)("rgb" + v2)) {
                                            v3 = VCALL(a1, 11)(a1, a2 + 232, a3, a4) /* likely */;
                                            return v3;
                                        }
                                        v2 = v2 + 1;
                                    } while (v2 != 4);
                                    v4 = a1->f0x60_f32;
                                    if ((uint8_t)sub_1413cd0a0(v_fconvert32to64x2((uint64_t)as_u32(v4))) != 0) {
                                        v4 = 0.0f;
                                    }
                                    v5 = a1->f0x64_f32;
                                    if ((uint8_t)sub_1413cd0a0(v_fconvert32to64x2((uint64_t)as_u32(v5))) != 0) {
                                        v5 = 0.0f;
                                    }
                                    v6 = a1->f0x68_f32;
                                    if ((uint8_t)sub_1413cd0a0(v_fconvert32to64x2((uint64_t)as_u32(v6))) != 0) {
                                        v6 = 0.0f;
                                    }
                                    local_58 = 3;
                                    local_50 = as_u64((double)(int64_t)(uint64_t)((uint8_t)f32_to_i64_trunc(v6) | ((((uint32_t)(uint8_t)f32_to_i64_trunc(v4) << 8) | (uint8_t)f32_to_i64_trunc(v5)) << 8)));
                                    sub_1414d8df0(a4, &local_58, /*out rax*/ &v7);
                                    if (local_58 >= 5) {
                                        v3 = (sub_1414e77a0(&local_58) & 0xffffffffffffff00) | 1;
                                        return v3;
                                    }
                                } else {
                                    v8 = v_fconvert32to64x2((uint64_t)a1->f0x6c_32);
                                    local_58 = 3;
                                    local_50 = v8;
                                    sub_1414d8df0(a4, &local_58, /*out rax*/ &v7);
                                    if (local_58 >= 5) {
                                        v3 = (sub_1414e77a0(&local_58) & 0xffffffffffffff00) | 1;
                                        return v3;
                                    }
                                }
                            } else {
                                v9 = v_fconvert32to64x2((uint64_t)a1->f0x68_32);
                                local_58 = 3;
                                local_50 = v9;
                                sub_1414d8df0(a4, &local_58, /*out rax*/ &v7);
                                if (local_58 >= 5) {
                                    v3 = (sub_1414e77a0(&local_58) & 0xffffffffffffff00) | 1;
                                    return v3;
                                }
                            }
                        } else {
                            v10 = v_fconvert32to64x2((uint64_t)a1->f0x64_32);
                            local_58 = 3;
                            local_50 = v10;
                            sub_1414d8df0(a4, &local_58, /*out rax*/ &v7);
                            if (local_58 >= 5) {
                                v3 = (sub_1414e77a0(&local_58) & 0xffffffffffffff00) | 1;
                                return v3;
                            }
                        }
                    } else {
                        v11 = v_fconvert32to64x2((uint64_t)a1->f0x60_32);
                        local_58 = 3;
                        local_50 = v11;
                        sub_1414d8df0(a4, &local_58, /*out rax*/ &v7);
                        if (local_58 >= 5) {
                            v3 = (sub_1414e77a0(&local_58) & 0xffffffffffffff00) | 1;
                            return v3;
                        }
                    }
                } else {
                    v12 = v_fconvert32to64x2((uint64_t)a1->f0x5c_32);
                    local_58 = 3;
                    local_50 = v12;
                    sub_1414d8df0(a4, &local_58, /*out rax*/ &v7);
                    if (local_58 >= 5) {
                        v3 = (sub_1414e77a0(&local_58) & 0xffffffffffffff00) | 1;
                        return v3;
                    }
                }
            } else {
                v13 = v_fconvert32to64x2((uint64_t)a1->f0x58_32);
                local_58 = 3;
                local_50 = v13;
                sub_1414d8df0(a4, &local_58, /*out rax*/ &v7);
                if (local_58 >= 5) {
                    v3 = (sub_1414e77a0(&local_58) & 0xffffffffffffff00) | 1;
                    return v3;
                }
            }
        } else {
            v14 = v_fconvert32to64x2((uint64_t)a1->f0x54_32);
            local_58 = 3;
            local_50 = v14;
            sub_1414d8df0(a4, &local_58, /*out rax*/ &v7);
            if (local_58 >= 5) {
                v3 = (sub_1414e77a0(&local_58) & 0xffffffffffffff00) | 1;
                return v3;
            }
        }
    } else {
        v15 = v_fconvert32to64x2((uint64_t)a1->f0x50_32);
        local_58 = 3;
        local_50 = v15;
        sub_1414d8df0(a4, &local_58, /*out rax*/ &v7);
        if (local_58 >= 5) {
            v7 = sub_1414e77a0(&local_58);
        }
    }
    return (v7 & 0xffffffffffffff00) | 1;
}
