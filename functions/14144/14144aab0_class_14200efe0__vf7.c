/* class_14200efe0::vf7 @ 0x14144aab0
 * name: class_14200efe0::vf7 (vtable); C name class_14200efe0__vf7
 * 989 bytes, 32 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144aae6 (indirect)
 *   0x14144aaf2 (indirect)
 *   0x14144ab1e (indirect)
 *   0x14144abe0 (indirect)
 *   0x14144acc6 sub_14144b9b0
 *   0x14144addb (indirect)
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x142014fb0 g_142014fb0 read|addr|indexed 16
 * class: class_14200efe0 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x14200efe0 vtable_14200efe0 [code]
 * interface:
 *   signature: void class_14200efe0__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14144aab0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14144aab0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144aab0_2) == 24, "");

struct class_14200efe0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x24_32, f0x28_8, f0xac_32 */

struct s_14144aab0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144aab0_1) == 16, "");

struct s_14144aab0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144aab0_32) == 8, "");

struct s_14144aab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144aab0_33) == 73, "");

// 0x14144aab0 class_14200efe0__vf7 (989 bytes)
// likely: that there is no result (heuristic)
void class_14200efe0__vf7(struct class_14200efe0 *this, struct s_14144aab0_1 *a2, struct s_14144aab0_2 *a3)
{
    uint8_t v1, v14, v37, v39;
    uint32_t v2, v3, v4, v9, v12, v15, v16, v19, v22, v24, v34, v40, v42, v44;
    void *v5, *v6, *v7, *v10, *v25, *v41;
    struct s_14144aab0_32 *v8, *v11, *v43;
    struct s_14144aab0_33 *v13;
    float v17, v18, v20, v21, v23, v26, v27, v28, v29, v30, v35, v36;
    uint128_t v31, v32, v33;
    int64_t v38;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint64_t local_128;
    uint128_t local_120;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint128_t local_f0;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = this->f0x28_8;
    v2 = this->f0x24_32;
    local_138 = v2;
    if (v1 == 0) {
        v3 = v2;
    } else {
        v4 = (v2 & 0xfffffff9) | 1;
        local_138 = v4;
        v3 = v4;
    }
    v5 = (void *)a2->f0x8_64;
    v6 = (void *)VCALL(v5, 58)(v5) /* likely */;
    v7 = (void *)VCALL(v6, 15)(v6) /* likely */;
    local_100 = (uint64_t)a3;
    local_110 = (uint64_t)v7;
    local_108 = 0;
    local_f8 = 0;
    local_f0 = 0;
    VCALL(v7, 1)(v7, &local_110) /* likely */;
    v8 = (struct s_14144aab0_32 *)a3->f0x10_64;
    local_134 = 0;
    if (v8->f0x4_32 == 0) {
        return;
    }
    v9 = 0;
    do {
        v10 = (void *)local_110;
        VCALL(v10, 2)(v10, &local_110, v9) /* likely */;
        v11 = (struct s_14144aab0_32 *)a3->f0x10_64;
        local_130 = 0;
        if (v11->f0x0_32 == 0) goto continue_b29;
        v12 = 0;
        do {
            v13 = (struct s_14144aab0_33 *)this->f0x8_64;
            *(uint32_u *)shadow_1 = 0xff000000;
            v14 = v13->f0x48_8;
            shadow_0 = v14;
            local_128 = *(uint8_t *)&shadow_1[3];
            v15 = 1;
            v16 = 0;
            do {
                if ((v3 & v15) != 0) {
                    v17 = 2.0f / this->f0x10_f32;
                    v18 = 2.0f / this->f0x14_f32;
                    v19 = this->f0x18_32;
                    local_120 = *(uint128_u *)(g_142014fb0 + ((uint64_t)(((this->f0x1c_32 + v16) * 0xfffffffd) & 7) << 4));
                    if (v19 == 0) {
                        v20 = 0.0f;
                        v21 = 0.0f;
                    } else {
                        v22 = this->f0xac_32;
                        v23 = (float)(int64_t)(uint64_t)local_134;
                        v24 = 0;
                        v25 = (void *)this + 44;
                        v26 = 0.0f;
                        v27 = 1.0f;
                        v28 = 0.0f;
                        do {
                            v29 = (float)(int64_t)(uint64_t)v12 * v17;
                            v30 = v23 * v18;
                            if (v24 >= v22) {
                                v31 = (uint128_t)as_u32(v29);
                                v32 = (uint128_t)as_u32(v30);
                            } else {
                                v31 = (uint128_t)as_u32(v29 + *(float_u *)v25);
                                v32 = (uint128_t)as_u32(v30 + *(float_u *)(v25 + 4));
                            }
                            v33 = sub_14144b9b0(&local_120, v31, v32);
                            v34 = v24 + 1;
                            v21 = v26 + v27;
                            v20 = v28 + (as_f32((uint32_t)v33) + 1.0f) * 0.5f * v27;
                            v17 = v17 + v17;
                            v18 = v18 + v18;
                            v24 = v34;
                            v25 = v25 + 8;
                            v26 = v21;
                            v27 = v27 * 0.5f;
                            v28 = v20;
                        } while (v24 < v19);
                        v12 = local_130;
                    }
                    v35 = v20 / v21;
                    if (this->f0x28_8 == 0 || v16 == 3) {
                        v3 = local_138;
                        v36 = v35 * 255.0f;
                        if (v16 == 1) {
                            v37 = f32_to_i64_trunc(v36);
                            *(uint8_t *)&shadow_1[1] = v37;
                        } else {
                            if (v16 != 2) {
                                v38 = f32_to_i64_trunc(v36);
                                if (v16 == 3) {
                                    local_128 = v38;
                                    goto continue_b26;
                                }
                                *(uint8_t *)&shadow_1[2] = v38;
                                v38 = local_128;
                                goto continue_b26;
                            }
                            *(uint8_t *)shadow_1 = f32_to_i64_trunc(v36);
                        }
                        v38 = local_128;
                        goto continue_b26;
                    }
                    v3 = local_138;
                    v39 = f32_to_i64_trunc(v35 * 255.0f);
                    *(uint8_t *)&shadow_1[2] = v39;
                    *(uint8_t *)shadow_1 = v39;
                    *(uint8_t *)&shadow_1[1] = v39;
                }
                v38 = local_128;
            continue_b26:
                v40 = v16 + 1;
                v15 = rol32(v15, 1);
                v16 = v40;
            } while (v16 < (uint32_t)(v14 != 0) + 3);
            v41 = (void *)local_110;
            *(uint8_t *)&shadow_1[3] = shadow_0 == 0 ? 255 : (uint32_t)(uint8_t)v38;
            VCALL(v41, 3)(v41, &local_110, v12, *(uint32_u *)shadow_1) /* likely */;
            a3 = (struct s_14144aab0_2 *)shadow_2;
            v42 = v12 + 1;
            local_130 = v42;
            v12 = v42;
        } while (v12 < *(uint32_u *)a3->f0x10_64);
        v9 = local_134;
    continue_b29:
        v43 = (struct s_14144aab0_32 *)a3->f0x10_64;
        v44 = v9 + 1;
        local_134 = v44;
        v9 = v44;
    } while (v9 < v43->f0x4_32);
    return;
}
