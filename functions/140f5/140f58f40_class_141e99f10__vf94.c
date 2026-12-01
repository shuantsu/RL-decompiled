/* class_141e99f10::vf94 @ 0x140f58f40
 * name: class_141e99f10::vf94 (vtable); C name class_141e99f10__vf94
 * 1395 bytes, 29 blocks, 270 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f58f97 class_141ca7890::vf79
 *   0x140f58fa3 sub_14075db20
 *   0x140f58fb4 sub_140f6d7a0
 *   0x140f5907f sub_14036c520
 *   0x140f591f0 sub_1403886e0
 *   0x140f59244 sub_14036c520
 *   0x140f59336 sub_140f6e610
 *   0x140f59346 sub_140f5a3d0
 *   0x140f5946d sub_1403a9c70
 *   0x140f5947f (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read|addr|arg 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1425167b8 g_1425167b8 read 8
 *   0x142517640 g_142517640 read 16
 *   0x142517650 g_142517650 read 16
 *   0x142517660 g_142517660 read 4
 *   0x142517664 g_142517664 read|write 4
 * class: class_141e99f10 (slot 94, overrides class_141c1f360::vf94; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 94 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 94 of 0x141e9a760 vtable_141e9a760 [code]
 * interface:
 *   signature: i32@rax class_141e99f10__vf94(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbx, rsi, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e99f10; /* likely: a class, its layout is in types.h; fields used here: f0xf8_32, f0x280_64, f0x4a0_64, f0x4b0_64, f0x538_64, f0x548_32, f0x554_32, f0x560_32, f0x578_32, f0x57c_32, f0x594_32, f0x598_32, f0x59c_32, f0x5a0_32, f0x5a4_32, f0x5a8_64, … (21 in all) */

struct s_140f58f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[484];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58f40_32) == 488, "");

struct s_140f6d7a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f58f40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[148];
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[1880];
    uint64_t f0x800_64; /* struct s_140f58f40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58f40_33) == 2056, "");

struct s_140f58f40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58f40_34) == 172, "");

struct s_140f58f40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[35];
    uint64_t f0x184_64;
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58f40_35) == 400, "");

struct s_140f58f40_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58f40_36) == 12, "");

struct s_140f5a3d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f58f40 class_141e99f10__vf94 (1395 bytes)
// likely: the result (heuristic)
int32_t class_141e99f10__vf94(struct class_141e99f10 *this, uint128_t a2)
{
    uint32_t v1, v16, v17, v18, v22, v23, v25, v26, v27, v28, v29, v30;
    struct s_140f6d7a0_0 *v2;
    struct s_140f58f40_33 *v3, *v47;
    struct s_140f58f40_34 *v4;
    struct s_140f58f40_35 *v5;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v19, v20, v21, v35, v38, v39, v40, v41, v42, v43,
        v44, v45;
    struct s_140f58f40_36 *v24;
    void *v31, *v50;
    uint128_t v32, v33, v46, v48;
    int32_t v34, v36, v37;
    uint64_t v49, v51;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;

    v1 = this->f0xf8_32;
    this->f0xf8_32 = (((*(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 484) << 5) ^ v1) & 0x20) ^ v1;
    class_141ca7890__vf79((struct class_141ca7890 *)this, a2);
    sub_14075db20(this, a2);
    v2 = (struct s_140f6d7a0_0 *)this->f0x538_64;
    if (v2 != NULL) {
        sub_140f6d7a0(v2);
    }
    v3 = (struct s_140f58f40_33 *)this->f0x4a0_64;
    if (v3 != NULL && this->f0x280_64 != 0) {
        v4 = (struct s_140f58f40_34 *)v3->f0x800_64;
        if (v4 != NULL) {
            if (v4->f0xa8_32 != 0) {
                v5 = *(ptr_u *)v4->f0xa0_64;
                if ((v5->f0x160_8 & 2) != 0) {
                    this->f0x5b4_64 = v5->f0x184_64;
                    this->f0x5bc_32 = v5->f0x18c_32;
                    sub_14036c520(local_d8, (void *)v3 + 156, &g_1423e7980);
                    v6 = *(float_u *)local_d8;
                    v7 = *(float_u *)&local_d8[4];
                    v8 = this->f0x5b4_f32;
                    v9 = this->f0x5b8_f32;
                    v10 = *(float_u *)&local_d8[8];
                    v11 = this->f0x5bc_f32;
                    v12 = v7 * v9 + v6 * v8 + v10 * v11;
                    v13 = v7 - v12 * v9;
                    v14 = v10 - v12 * v11;
                    this->f0x59c_f32 = v6 - v12 * v8;
                    this->f0x5a0_f32 = v13;
                    this->f0x5a4_f32 = v14;
                    v15 = this->f0x59c_f32;
                    v16 = this->f0x5b8_32;
                    v17 = this->f0x5bc_32;
                    v18 = this->f0x5b4_32;
                    *(float_u *)local_d8 = v15;
                    *(float_u *)&local_d8[4] = v13;
                    *(float_u *)&local_d8[8] = v14;
                    v19 = as_f32((uint32_t)((uint128_t)v17 ^ 0x80000000));
                    *(uint32_u *)&local_d8[12] = 0;
                    v20 = as_f32(v16 ^ 0x80000000);
                    *(uint32_u *)&local_c8[12] = 0;
                    local_b8 = v18;
                    local_b4 = v16;
                    v21 = as_f32((uint32_t)((uint128_t)v18 ^ 0x80000000));
                    local_ac = 0;
                    local_9c = 0x3f800000;
                    *(float_u *)local_c8 = v19 * v13 - v20 * v14;
                    v22 = *(uint32_u *)&g_1423e7984;
                    local_a8 = *(uint32_u *)&g_1423e7980;
                    v23 = *(uint32_u *)&g_1423e7988;
                    *(float_u *)&local_c8[4] = v21 * v14 - v15 * v19;
                    local_a0 = v23;
                    *(float_u *)&local_c8[8] = v15 * v20 - v21 * v13;
                    local_b0 = v17;
                    local_a4 = v22;
                    v24 = (struct s_140f58f40_36 *)sub_1403886e0(local_d8, local_e8);
                    this->f0x5a8_64 = v24->f0x0_64;
                    v25 = v24->f0x8_32;
                    goto L_b9;
                }
            }
        }
        sub_14036c520(local_d8, (void *)v3 + 156, &g_1423e7980);
        v26 = local_b4;
        v27 = local_b0;
        this->f0x5b4_32 = local_b8;
        this->f0x5b8_32 = v26;
        this->f0x5bc_32 = v27;
        v28 = *(uint32_u *)&local_d8[4];
        v29 = *(uint32_u *)&local_d8[8];
        this->f0x59c_32 = *(uint32_u *)local_d8;
        this->f0x5a0_32 = v28;
        this->f0x5a4_32 = v29;
        this->f0x5a8_64 = v3->f0x9c_64;
        v25 = v3->f0xa4_32;
    L_b9:
        this->f0x5b0_32 = v25;
    }
    if (this->f0x4b0_64 == 0 || this->f0x4a0_64 == 0 || this->f0x280_64 == 0) {
        return 1;
    }
    v30 = *(uint32_u *)&g_142517664;
    if (((uint8_t)v30 & 1) == 0) {
        *(uint32_u *)&g_142517664 = v30 | 1;
    }
    v31 = (void *)this + 1416;
    v32 = *(uint128_u *)v31;
    v33 = *(uint128_u *)&this->f0x578_32;
    local_b8 = this->f0x598_32;
    *(uint128_u *)local_c8 = v32;
    *(uint128_u *)&this->f0x578_32 = *(uint128_u *)&g_142517640;
    *(uint128_u *)v31 = *(uint128_u *)&g_142517650;
    this->f0x598_32 = *(uint32_u *)&g_142517660;
    sub_140f6e610(this);
    sub_140f5a3d0(this->f0x4b0_64);
    v34 = f32_to_i32_trunc(this->f0x548_f32 * 100.0f);
    if (v34 >= 2) {
        v35 = this->f0x57c_f32 * 100.0f;
        v36 = (int32_t)f32_to_i32_nearest(v35 + v35 + 0.5f) >> 1;
        if (v36 > -101) {
            v37 = v36 < 100 ? v36 : 100;
        } else {
            v37 = 0xffffff9c;
        }
        this->f0x57c_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v37 - v37 % v34))) / 100.0f;
    }
    v38 = as_f32((uint32_t)a2) * this->f0x554_f32;
    v39 = as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 5, 5));
    v40 = this->f0x57c_f32 - v39;
    v41 = as_f32(as_u32(v38) ^ 0x80000000);
    if (!(v41 > v40)) {
        v41 = f32_min_x86(v40, v38);
    }
    v42 = as_f32((uint32_t)a2) * this->f0x560_f32;
    v43 = this->f0x578_f32 - as_f32((uint32_t)v33);
    this->f0x57c_f32 = v41 + v39;
    v44 = as_f32(as_u32(v42) ^ 0x80000000);
    if (!(v44 > v43)) {
        v44 = f32_min_x86(v43, v42);
    }
    v45 = v44 + as_f32((uint32_t)v33);
    this->f0x578_f32 = v45;
    if (1.0f > v45) {
        this->f0x594_32 = this->f0x594_32 & 0xfffffffb;
    }
    v46 = *(uint128_u *)&this->f0x578_32;
    v47 = (struct s_140f58f40_33 *)this->f0x4a0_64;
    v48 = *(uint128_u *)v31;
    v49 = *(uint64_u *)&g_1425167b8;
    local_b8 = this->f0x598_32;
    v50 = (void *)v47->f0x0_64;
    *(uint128_u *)local_d8 = v46;
    *(uint128_u *)local_c8 = v48;
    v51 = *(uint64_u *)(v50 + 536);
    ((fn_t)v51)(v47, sub_1403a9c70(v47, v49, 0), local_d8, 0) /* likely */;
    return 1;
}
