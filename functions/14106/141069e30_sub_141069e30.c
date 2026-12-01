/* sub_141069e30 @ 0x141069e30
 * 1333 bytes, 46 blocks, 343 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141069e7f (indirect)
 *   0x141069eb7 (indirect)
 *   0x141069ed7 (indirect)
 *   0x141069ee1 (indirect)
 *   0x141069efb (indirect)
 *   0x141069f04 (indirect)
 *   0x141069f18 (indirect)
 *   0x141069f25 (indirect)
 *   0x141069f39 sub_14106a550
 *   0x141069f5c (indirect)
 *   0x141069fb3 (indirect)
 *   0x141069fc8 (indirect)
 *   0x141069fd9 (indirect)
 *   0x14106a009 (indirect)
 *   0x14106a01a (indirect)
 *   0x14106a052 (indirect)
 *   0x14106a089 (indirect)
 *   0x14106a10f (indirect)
 *   0x14106a152 (indirect)
 *   0x14106a16a (indirect)
 *   0x14106a182 (indirect)
 *   0x14106a1e5 sub_141048720
 *   0x14106a200 sub_141048c10
 *   0x14106a20c (indirect)
 *   0x14106a235 sub_140fa1890
 *   0x14106a249 sub_141049030
 *   0x14106a276 memset (import)
 *   0x14106a299 (indirect)
 *   0x14106a2b9 (indirect)
 *   0x14106a2d4 (indirect)
 *   0x14106a303 (indirect)
 *   0x14106a310 (indirect)
 *   0x14106a31d sub_140fa1890
 *   0x14106a342 memset (import)
 * structure: 28 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f20778 g_141f20778 arg
 *   0x141f20788 g_141f20788 arg
 *   0x141f20798 g_141f20798 arg
 *   0x141f207a8 g_141f207a8 arg
 *   0x141f207b8 g_141f207b8 arg
 *   0x14238fe74 g_14238fe74 read 4
 *   0x14238fe78 g_14238fe78 write 4
 *   0x14238fe7c g_14238fe7c read 2
 *   0x142518628 g_142518628 read 8
 * class: class_141f20680 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_141069e30(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20680; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x20_64, f0x50_64, f0x58_64, f0x60_64, f0x68_8, f0x68_32, f0x70_16, f0x90_32, f0xdc_32, f0x108_64, f0x110_8, f0x110_32, f0x118_16 */

// 0x141069e30 sub_141069e30 (1333 bytes)
// likely: the result (heuristic)
int32_t sub_141069e30(struct class_141f20680 *this, uint32_t a2)
{
    void *v1, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v14, *v16, *v17, *v18, *v20, *v26, *v35,
        *v36, *v37, *v38, *v43, *v44, *v48, *v49, *v51, *v55, *v56;
    uint32_t v2, v12, v28, v29, v30, v31, v39, v40, v41, v42, v47, v52, v53;
    uint64_t v13, v15, v21, v22, v34, v45, v50, v54, v57;
    int64_t v19, v23, v24, v25, v27;
    uint128_t v32, v33;
    uint16_t v46;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint32_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint8_t local_90[16];
    uint128_t local_80;
    uint64_t local_70;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)this->f0x20_64;
    if ((uint32_t)VCALL(v1, 3)(v1, &g_141f20778, 23, 0, (void *)this + 80) /* likely */ != 0) {
        v2 = 2;
        return (uint64_t)v2;
    }
    v3 = (void *)this->f0x20_64;
    local_b8 = 0;
    VCALL(v3, 3)(v3, &g_141f20788, 23, 0, &local_b8) /* likely */;
    v4 = (void *)local_b8;
    if (v4 != NULL) {
        *(uint64_u *)shadow_0 = 0;
        *(uint64_u *)local_b0 = 0;
        VCALL(v4, 3)(v4, 0, 0, shadow_0) /* likely */;
        v5 = (void *)local_b8;
        VCALL(v5, 2)(v5) /* likely */;
        v6 = *(ptr_u *)shadow_0;
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, &g_141f20798, local_b0) /* likely */;
            v7 = *(ptr_u *)shadow_0;
            VCALL(v7, 2)(v7) /* likely */;
            v8 = *(ptr_u *)local_b0;
            if (v8 != NULL) {
                VCALL(v8, 16)(v8, 1) /* likely */;
                v9 = *(ptr_u *)local_b0;
                VCALL(v9, 2)(v9) /* likely */;
            }
        }
    }
    *(uint32_u *)shadow_0 = 0;
    if ((uint32_t)sub_14106a550(this, a2, local_90, shadow_0) == 2) {
        v2 = 2;
        return (uint64_t)v2;
    }
    v10 = (void *)this->f0x50_64;
    shadow_3 = 0;
    if ((uint32_t)VCALL(v10, 0)(v10, &g_141f207a8, &shadow_3) /* likely */ == 0) {
        v11 = (void *)shadow_3;
        if (v11 != NULL) {
            *(uint64_u *)local_b0 = 0;
            v12 = this->f0x10_32;
            local_a8 = 6;
            if (v12 == 176 || v12 == 177) {
                v13 = 8;
                local_a8 = v13;
            } else if (v12 != 175) {
                v13 = 6;
            } else {
                v13 = 7;
                local_a8 = v13;
            }
            *(uint32_u *)&local_b0[4] = 0;
            VCALL(v11, 15)(v11, v13, &local_b0[4]) /* likely */;
            v14 = (void *)shadow_3;
            *(uint32_u *)local_b0 = 12;
            v15 = VCALL(v14, 16)(v14, local_b0) /* likely */;
            v16 = (void *)shadow_3;
            v17 = *(ptr_u *)v16;
            if ((int32_t)v15 <= -1) {
                VTCALL(v17, 2)(v16) /* likely */;
                v2 = 2;
                return (uint64_t)v2;
            }
            VTCALL(v17, 2)(v16) /* likely */;
        }
    }
    v18 = (void *)this->f0x50_64;
    if ((int32_t)VCALL(v18, 9)(v18, &local_a0, local_98) /* likely */ < 0) {
        return 67;
    }
    if ((int64_t)local_a0 < 1) {
        return 67;
    }
    v19 = (uint64_t)*(uint16_u *)&g_14238fe7c * 0x989680 / *(uint32_u *)&g_14238fe74;
    v20 = (void *)this->f0x8_64;
    v21 = VCALL(v20, 16)(v20) /* likely */;
    v22 = local_a0;
    v23 = (uint16_t)v21 * (uint64_t)v19;
    v24 = v22 << 1;
    while (v24 < v19) {
        v24 = v24 + v22;
    }
    v25 = v19 + v24;
    v26 = (void *)this->f0x8_64;
    v27 = v23 > v25 ? v23 : v25;
    if ((uint8_t)VCALL(v26, 14)(v26, v23) /* likely */ == 0) {
        v27 = v27 + (int64_t)(local_a0 * 6) / 5;
    }
    v28 = *(uint32_u *)&g_14238fe74;
    v29 = *(uint32_u *)&local_90[4];
    if (v29 == v28) {
        v30 = 0x40000;
    } else {
        v31 = *(uint16_u *)&local_90[12];
        v32 = *(uint128_u *)local_90;
        *(uint32_u *)&local_90[4] = v28;
        v33 = local_80;
        v34 = local_70;
        v35 = (void *)this->f0x50_64;
        *(uint32_u *)&local_90[8] = v31 * v28;
        if ((int32_t)VCALL(v35, 3)(v35, 0, 0x88040000, v27, 0, local_90, 0) /* likely */ <= -1) {
            *(uint128_u *)local_90 = v32;
            local_80 = v33;
            local_70 = v34;
            v30 = 0x40000;
            goto L_b30;
        }
        v30 = 0x88040000;
    }
    if (v29 == v28) {
    L_b30:
        v36 = (void *)this->f0x50_64;
        if ((uint32_t)VCALL(v36, 3)(v36, 0, v30, v27, 0, local_90, 0) /* likely */ != 0) {
            v2 = 2;
            return (uint64_t)v2;
        }
    }
    v37 = (void *)this->f0x50_64;
    if ((uint32_t)VCALL(v37, 13)(v37, *(uint64_u *)&g_142518628) /* likely */ != 0) {
        v2 = 2;
        return (uint64_t)v2;
    }
    v38 = (void *)this->f0x50_64;
    if ((uint32_t)VCALL(v38, 4)(v38, (void *)this + 144) /* likely */ != 0 || this->f0x90_32 < *(uint16_u *)&g_14238fe7c) {
        return 90;
    }
    v39 = *(uint32_u *)&local_90[4];
    v40 = *(uint32_u *)&g_14238fe74;
    v41 = *(uint32_u *)shadow_0;
    if (v39 != v40) {
        *(uint32_u *)local_b0 = v40;
        v42 = local_a8 & 0xfffd0020;
        *(uint32_u *)&local_b0[4] = v41;
        local_a8 = ((v41 << 8) & 0xffc0) | v42 | 0x50020;
        v43 = (void *)this + 152;
        if ((uint32_t)sub_141048720(v43, local_b0, v39) != 1) {
            v2 = 2;
            return (uint64_t)v2;
        }
        sub_141048c10(v43, 0.0, 0);
        v44 = (void *)this->f0x8_64;
        v45 = VCALL(v44, 16)(v44) /* likely */;
        v46 = this->f0x90_32 / (uint16_t)v45;
        this->f0x110_32 = v41;
        this->f0x118_16 = v46;
        v47 = (uint32_t)sub_140fa1890((void *)this + 264);
        if (v47 != 1) {
            sub_141049030(v43);
            v2 = v47;
            return (uint64_t)v2;
        }
        memset(this->f0x108_64, 0, (this->f0x110_8 * (uint32_t)this->f0x118_16) << 2) /* likely */;
        this->f0xdc_32 = this->f0x118_16;
    }
    v48 = (void *)this->f0x50_64;
    if ((uint32_t)VCALL(v48, 14)(v48, &g_141f207b8, (void *)this + 88) /* likely */ != 0) {
        v2 = 2;
        return (uint64_t)v2;
    }
    v49 = (void *)this->f0x58_64;
    v50 = this->f0x90_32;
    *(uint64_u *)shadow_0 = 0;
    if ((uint32_t)VCALL(v49, 3)(v49, v50, shadow_0) /* likely */ != 0) {
        v2 = 2;
        return (uint64_t)v2;
    }
    v51 = (void *)this->f0x58_64;
    if ((uint32_t)VCALL(v51, 4)(v51, this->f0x90_32, 2) /* likely */ != 0) {
        v2 = 2;
        return (uint64_t)v2;
    }
    v52 = (uint32_t)*(uint16_u *)&g_14238fe7c * 1000;
    v53 = *(uint32_u *)&g_14238fe74;
    v54 = v52 % v53;
    *(uint32_u *)&g_14238fe78 = (v52 / v53) << 1;
    v55 = (void *)this->f0x8_64;
    v56 = (void *)VCALL(v55, 1)(v55, v54) /* likely */;
    this->f0x70_16 = (uint16_t)VCALL(v56, 2)(v56) /* likely */;
    this->f0x68_32 = v41;
    v57 = sub_140fa1890((void *)this + 96);
    if ((uint32_t)v57 != 1) {
        return v57;
    }
    memset(this->f0x60_64, 0, (this->f0x70_16 * (uint32_t)this->f0x68_8) << 2) /* likely */;
    return 1;
}
