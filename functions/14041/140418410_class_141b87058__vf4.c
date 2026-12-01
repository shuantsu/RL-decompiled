/* class_141b87058::vf4 @ 0x140418410
 * name: class_141b87058::vf4 (vtable); C name class_141b87058__vf4
 * 1540 bytes, 25 blocks, 341 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140418494 (indirect)
 *   0x1404184e3 class_141b86e68::vf4
 *   0x14041857e sub_1402d2e70
 *   0x14041859e (indirect)
 *   0x1404185e7 sub_14044a200
 *   0x140418635 sub_14083fd40
 *   0x140418682 (indirect)
 *   0x14041872b (indirect)
 *   0x140418783 sub_140375a70
 *   0x140418953 (indirect)
 *   0x140418967 sub_140324820
 *   0x1404189b7 (indirect)
 *   0x1404189c4 __security_check_cookie
 * structure: 14 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * class: class_141b87058 (slot 4, overrides class_141b86e68::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x141b87058 vtable_141b87058 [code]
 * interface:
 *   signature: void class_141b87058__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140418410_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140418410_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140418410_2) == 24, "");

struct class_141b87058; /* likely: a class, its layout is in types.h; fields used here: f0x90_8, f0x148_32, f0x14c_32, f0x158_64, f0x160_32, f0x168_64, f0x170_32, f0x178_64, f0x180_32, f0x188_64, f0x190_32 */

struct s_140418410_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140418410_32) == 48, "");

struct s_140418410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140418410_33) == 104, "");

struct s_140418410_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140418410_34) == 420, "");

// 0x140418410 class_141b87058__vf4 (1540 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_141b87058__vf4(struct class_141b87058 *this, void *a2, struct s_140418410_2 *a3, uint32_t a4, uint32_t a5)
{
    uint128_t v1, v2;
    int32_t v3, v6, v7, v9, v11, v13, v15, v21, v49, v50;
    void *v4, *v8, *v12, *v16, *v19, *v22, *v24, *v26, *v27, *v28, *v29;
    uint64_t v5, v10, v14, v17, v20, v23, v25, v48;
    struct s_140418410_34 *v18;
    float v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;
    uint32_t local_258;
    uint32_t local_248;
    uint8_t local_240[16];
    uint64_t local_230;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint8_t local_19c[8];
    uint32_t local_194;
    uint32_t local_190;
    uint128_t local_188;
    uint64_t local_168;
    uint8_t local_158[8];
    uint64_t local_148;
    uint32_t local_140;
    uint8_t local_138[16];
    uint64_t local_128;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[16];
    uint8_t local_f8;
    uint64_t local_f0;

    local_230 = (uint64_t)this;
    VCALL(a2, 2)(a2, 0) /* likely */;
    *(uint64_u *)local_240 = 0;
    *(uint64_u *)&local_240[8] = *(uint32_u *)(a3->f0x10_64 + 40) & 0x4000000;
    v1 = *(uint128_u *)local_240;
    if ((uint64_t)(v1 | v_shuffle8x16(v1, v1, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
        local_258 = a5;
        class_141b86e68__vf4((struct class_141b86e68 *)this, a2, a3, a4) /* likely */;
    }
    *(uint64_u *)local_240 = 0;
    *(uint64_u *)&local_240[8] = *(uint64_u *)(a3->f0x10_64 + 40) & 0x8000000000;
    v2 = *(uint128_u *)local_240;
    if ((uint64_t)(v2 | v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        VCALL(a2, 2)(a2, 0) /* likely */;
        return;
    }
    if (this->f0x148_32 == 0 && (this->f0x90_8 & 0x40) == 0 && this->f0x14c_32 == 0) {
        VCALL(a2, 2)(a2, 0) /* likely */;
        return;
    }
    if ((int32_t)this->f0x170_32 >= 1) {
        v3 = 0;
        do {
            v4 = (void *)((int64_t)v3 * 28 + this->f0x168_64);
            v5 = *(uint64_u *)(*(uint64_u *)a2 + 48);
            sub_1402d2e70(local_240, v4 + 24);
            ((fn_t)v5)(a2, v4, v4 + 12, local_240, 1, 0) /* likely */;
            v6 = v3 + 1;
            v3 = v6;
        } while (v3 < (int32_t)this->f0x170_32);
    }
    if ((int32_t)this->f0x190_32 >= 1) {
        v7 = 0;
        do {
            v8 = (void *)((int64_t)v7 * 28 + this->f0x188_64);
            sub_14044a200(this, a2, v8, v8 + 12, v8 + 24, 0x41000000);
            v9 = v7 + 1;
            v7 = v9;
        } while (v7 < (int32_t)this->f0x190_32);
    }
    if ((int32_t)this->f0x180_32 >= 1) {
        v10 = 0;
        v11 = 0;
        do {
            v12 = (void *)(this->f0x178_64 + v10);
            sub_14083fd40(a2, v12, v12 + 12, *(uint32_u *)(v12 + 24), *(uint32_u *)(v12 + 28), 1);
            v13 = v11 + 1;
            v10 = v10 + 32;
            v11 = v13;
        } while (v11 < (int32_t)this->f0x180_32);
    }
    local_248 = 0;
    if ((int32_t)this->f0x160_32 < 1) {
        VCALL(a2, 2)(a2, 0) /* likely */;
        return;
    }
    v14 = 0;
    v15 = 0;
    do {
        v16 = (void *)this->f0x158_64;
        *(ptr_u *)local_240 = v16;
        v17 = v14 + (uint64_t)v16;
        v18 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)v17 + 96);
        VCALL(a2, 2)(a2, *(uint64_u *)(v17 + 88)) /* likely */;
        if ((int32_t)v18->f0x1a0_32 < 1) goto continue_b23;
        v19 = *(ptr_u *)local_240;
        v20 = 0;
        v21 = 0;
        do {
            v22 = (void *)v18->f0x198_64;
            local_168 = 0;
            local_148 = 0;
            local_140 = (local_140 & 0xff83c008) | 0x20008;
            *(uint128_u *)local_138 = 0;
            local_118 = 0;
            *(uint128_u *)local_108 = 0;
            local_f8 = 255;
            local_f0 = 0;
            *(uint32_u *)local_158 = 1;
            *(uint32_u *)&local_158[4] = 1;
            *(uint64_u *)local_19c = 0;
            local_188 = 0;
            local_1a8 = (uint64_t)v18 + 240;
            local_110 = (uint64_t)v18 + 608;
            local_128 = 0;
            v23 = v20 + (uint64_t)v22;
            v24 = *(ptr_u *)v23;
            v25 = v14 + (uint64_t)v19;
            *(uint64_u *)local_108 = VCALL(v24, 97)(v24, *(uint32_u *)(v25 + 80), 0) /* likely */;
            *(uint64_u *)&local_138[8] = 0;
            v26 = (void *)(v25 + 16);
            local_228 = *(uint128_u *)v26;
            v27 = (void *)(v25 + 32);
            local_218 = *(uint128_u *)v27;
            v28 = (void *)(v25 + 48);
            local_208 = *(uint128_u *)v28;
            v29 = (void *)(v25 + 64);
            local_1f8 = *(uint128_u *)v29;
            local_1e8 = sub_140375a70(0, *(uint128_u *)v27, *(uint128_u *)v28, *(uint128_u *)v29);
            local_1d8 = __clobbered_xmm1;
            local_1c8 = __clobbered_xmm2;
            local_1b8 = __clobbered_xmm3;
            local_1a0 = *(uint32_u *)(v23 + 36);
            *(uint32_u *)local_19c = *(uint32_u *)(v23 + 40);
            local_194 = *(uint32_u *)(v23 + 44);
            local_190 = *(uint32_u *)(v23 + 48);
            v30 = *(float_u *)(v25 + 44);
            v31 = *(float_u *)(v25 + 24);
            v32 = *(float_u *)(v25 + 40);
            v33 = *(float_u *)(v25 + 28);
            v34 = v31 * v30 - v33 * v32;
            v35 = *(float_u *)(v25 + 60);
            v36 = *(float_u *)(v25 + 56);
            v37 = v35 * v31 - v36 * v33;
            v38 = v35 * v32 - v36 * v30;
            v39 = *(float_u *)(v25 + 76);
            v40 = *(float_u *)(v25 + 72);
            v41 = v39 * v31 - v40 * v33;
            v42 = v39 * v32 - v40 * v30;
            v43 = v39 * v36 - v40 * v35;
            v44 = *(float_u *)(v25 + 36);
            v45 = *(float_u *)(v25 + 52);
            v46 = *(float_u *)(v25 + 68);
            v47 = *(float_u *)(v25 + 20);
            local_140 = (0.0f > (v43 * v44 - v42 * v45 + v38 * v46) * *(float_u *)v26 - (v43 * v47 - v41 * v45 + v37 * v46) * *(float_u *)v27 + (v42 * v47 - v41 * v44 + v34 * v46) * *(float_u *)v28 - (v38 * v47 - v37 * v44 + v34 * v45) * *(float_u *)v29 ? (uint32_t)0x4002 : 0x4000) | (local_140 & 0xffbe7814);
            *(uint64_u *)&local_108[8] = 0;
            VCALL(a2, 10)(a2, &local_228, v46, v47) /* likely */;
            *(uint64_u *)local_158 = 0;
            v48 = local_168;
            if (v48 != 0) {
                sub_140324820(v48) /* likely */;
            }
            v49 = v21 + 1;
            v20 = v20 + 80;
            v21 = v49;
        } while (v21 < (int32_t)v18->f0x1a0_32);
        v15 = local_248;
        this = (struct class_141b87058 *)local_230;
    continue_b23:
        v50 = v15 + 1;
        local_248 = v50;
        v14 = v14 + 96;
        v15 = v50;
    } while (v15 < (int32_t)this->f0x160_32);
    VCALL(a2, 2)(a2, 0) /* likely */;
    return;
}
