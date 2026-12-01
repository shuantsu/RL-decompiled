/* sub_1417bad00 @ 0x1417bad00
 * 1328 bytes, 30 blocks, 286 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417bae25 sub_141747170
 *   0x1417bae44 (indirect)
 *   0x1417bae4a sub_141747170
 *   0x1417bae63 (indirect)
 *   0x1417bae96 __chkstk
 *   0x1417baebe __chkstk
 *   0x1417baf7d sub_141779e20
 *   0x1417baffe sub_1417a0ed0
 *   0x1417bb02d sub_1417b2350
 *   0x1417bb06c sub_1417bbef0
 *   0x1417bb07f sub_141747170
 *   0x1417bb08d (indirect)
 *   0x1417bb096 sub_141747170
 *   0x1417bb0a4 (indirect)
 *   0x1417bb0c3 sub_141747170
 *   0x1417bb0d1 (indirect)
 *   0x1417bb0de sub_141747170
 *   0x1417bb0ec (indirect)
 *   0x1417bb19e sub_1417bb580
 *   0x1417bb1f3 __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423ab97c g_1423ab97c read 4
 * interface:
 *   signature: i8@rax sub_1417bad00(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60, i64 a12@stack+0x68)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 72 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417bad00_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bad00_32) == 12, "");

struct s_1417bad00_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bad00_33) == 12, "");

struct s_1417bad00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bad00_34) == 12, "");

struct s_1417bad00_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bad00_35) == 12, "");

// 0x1417bad00 sub_1417bad00 (1328 bytes)
// likely: the result (heuristic)
int8_t sub_1417bad00(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    struct s_1417bad00_32 *v1;
    struct s_1417bad00_33 *v2;
    uint32_t v3, v4, v6, v10, v12, v14, v15, v31, v34, v35, v36, v37, v50, v51, v54;
    void *v5, *v28, *v30, *v39, *v45, *v46, *v47, *v48;
    uint64_t v7, v8, v13, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v33, v38, v40, v41, v42, v43,
        v44, v52;
    int32_t v9;
    float v11, v16, v17, v32;
    bool v18;
    struct s_1417bad00_34 *v49;
    struct s_1417bad00_35 *v53;
    uint8_t local_1c8[80];
    uint8_t local_178[8];
    uint32_t local_170;
    uint32_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint8_t local_150[8];
    uint32_t local_148;
    uint8_t local_140[8];
    uint64_t local_138;
    uint32_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[8];
    uint8_t local_e0[16];
    uint8_t local_d0[8];
    uint32_t local_c8;
    uint8_t local_c0[64];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    shadow_3 = rbx;
    local_48 = xmm6;
    local_58 = xmm7;
    local_68 = xmm8;
    local_78 = xmm9;
    v1 = (struct s_1417bad00_32 *)a8;
    v2 = (struct s_1417bad00_33 *)a5;
    local_108 = a10;
    v3 = v1->f0x0_32;
    v4 = v1->f0x4_32;
    local_110 = a11;
    local_118 = a12;
    v5 = (void *)a13;
    local_120 = (uint64_t)v5;
    *(uint32_u *)local_178 = v3;
    v6 = v1->f0x8_32;
    local_168 = *(uint32_u *)v5;
    *(uint32_u *)&local_178[4] = v4;
    local_170 = v6;
    *(uint64_u *)local_140 = a4;
    local_128 = a3;
    v7 = (uint64_t)a1 << 2;
    v8 = (uint64_t)local_178 + v7;
    *(uint32_u *)v8 = 0;
    if (((*(uint32_u *)local_178 | *(uint32_u *)&local_178[4] | local_170) & 0x7fffffff) == 0) {
        v9 = *(uint32_u *)((void *)v1 + v7);
        v10 = v2->f0x4_32;
        *(uint32_u *)local_178 = v2->f0x0_32;
        local_170 = v2->f0x8_32;
        *(uint32_u *)&local_178[4] = v10;
        if (v9 > -1) {
            v11 = as_f32(a7) * 0.5f + *(float_u *)v8;
        } else {
            v11 = *(float_u *)v8 - as_f32(a7) * 0.5f;
        }
        v12 = a6;
        *(float_u *)v8 = v11;
        v13 = sub_1417bb580(a2, a3, local_178, v12, v1, a9, &local_160, local_150, local_140, &local_168);
        if ((uint8_t)v13 == 0) {
            return 0;
        }
        v14 = local_168;
    } else {
        v15 = *(uint32_u *)&g_1423ab97c;
        v16 = as_f32(a7);
        v17 = v16 * 0.5f;
        local_138 = 0;
        local_130 = 0;
        *(float_u *)(v8 + 64) = v17;
        v18 = a2 <= v15 / 280;
        if (v18) {
            v19 = a2 * 7;
            v20 = v19 * 36;
            v21 = v20 + 15;
            if (v21 <= v20) {
                v21 = 0xffffffffffffff0;
            }
            __chkstk();
            v22 = (uint64_t)local_1c8 - (v21 & 0xfffffffffffffff0);
            v23 = v19 << 2;
            v24 = v23 + 15;
            if (v24 <= v23) {
                v24 = 0xffffffffffffff0;
            }
            __chkstk();
            v25 = v22 - (v24 & 0xfffffffffffffff0);
            v26 = v25 + 80;
            v27 = v22 + 80;
        } else {
            v28 = (void *)sub_141747170();
            v29 = a2 * 7;
            v27 = VCALL(v28, 0)(v28, v29 * 36, 1) /* likely */;
            v30 = (void *)sub_141747170();
            v26 = VCALL(v30, 0)(v30, v29 << 2, 1) /* likely */;
            v25 = (uint64_t)local_1c8;
        }
        v31 = v2->f0x8_32;
        *(uint64_u *)local_178 = 0;
        local_170 = 0;
        *(uint32_u *)v8 = 0x3f800000;
        local_f8 = v31;
        v32 = as_f32(a6);
        v33 = v2->f0x0_64;
        local_f0 = as_u32(v32);
        local_ec = as_u32(v32);
        local_100 = v33;
        local_f4 = as_u32(v17 + v32);
        if (f32_lessgreater(v16, 0.0f)) {
            local_160 = 0x3f800000;
            local_158 = 0;
            sub_141779e20(local_178, local_150, &local_160);
            v34 = *(uint32_u *)&local_178[4];
            *(uint32_u *)local_e8 = *(uint32_u *)local_178;
            *(uint32_u *)local_e0 = local_170;
            *(uint32_u *)local_d0 = *(uint32_u *)local_150;
            v35 = local_148;
            *(uint32_u *)&local_e8[4] = v34;
            v36 = *(uint32_u *)&local_150[4];
            local_c8 = v35;
            *(uint32_u *)&local_d0[4] = v36;
            *(uint64_u *)&local_e0[4] = 0x3f800000;
            *(uint32_u *)&local_e0[12] = 0;
        } else {
            local_c8 = 0x3f800000;
            *(uint64_u *)local_e8 = 0;
            *(uint64_u *)&local_e0[8] = 0;
            *(uint32_u *)&local_e0[8] = 0x3f800000;
            *(uint32_u *)local_e8 = 0x3f800000;
            *(uint64_u *)local_e0 = 0;
            *(uint64_u *)local_d0 = 0;
        }
        v37 = a9;
        sub_1417a0ed0(local_c0, &local_100, v1, v37);
        v38 = *(uint64_u *)local_140;
        v39 = (void *)local_128;
        v40 = v25 + 56;
        *(ptr_u *)v40 = local_c0;
        v41 = v25 + 48;
        *(ptr_u *)v41 = v1;
        v42 = v25 + 40;
        *(uint64_u *)v42 = v26;
        v43 = v25 + 32;
        *(uint64_u *)v43 = v27;
        v44 = sub_1417b2350(a2, v39, v38, &local_138, v27, v26, v1, local_c0);
        *(ptr_u *)(v25 + 72) = &local_168;
        *(ptr_u *)(v25 + 64) = local_140;
        *(ptr_u *)v40 = local_150;
        *(ptr_u *)v41 = &local_160;
        *(uint32_u *)v42 = v37;
        *(ptr_u *)v43 = v1;
        v13 = sub_1417bbef0((uint32_t)v44, v27, v2, v32, v1, v37, &local_160, local_150, local_140, &local_168);
        if ((uint8_t)v13 == 0) {
            if (v18) {
                return 0;
            }
            if (v27 != 0) {
                v45 = (void *)sub_141747170();
                VCALL(v45, 3)(v45, v27, /*out rax*/ &v13) /* likely */;
            }
            if (v26 == 0) {
                return 0;
            }
            v46 = (void *)sub_141747170();
            VCALL(v46, 3)(v46, v26, /*out rax*/ &v13) /* likely */;
            return 0;
        }
        v14 = *(uint32_u *)(v26 + ((uint64_t)local_168 << 2));
        if (!v18) {
            if (v27 != 0) {
                v47 = (void *)sub_141747170();
                VCALL(v47, 3)(v47, v27) /* likely */;
            }
            if (v26 != 0) {
                v48 = (void *)sub_141747170();
                VCALL(v48, 3)(v48, v26) /* likely */;
            }
        }
    }
    v49 = (struct s_1417bad00_34 *)local_110;
    v50 = *(uint32_u *)local_140;
    *(uint32_u *)local_120 = v14;
    *(uint32_u *)local_118 = v50;
    v51 = local_148;
    v49->f0x0_64 = *(uint64_u *)local_150;
    v52 = local_160;
    v49->f0x8_32 = v51;
    v53 = (struct s_1417bad00_35 *)local_108;
    v54 = local_158;
    v53->f0x0_64 = v52;
    v53->f0x8_32 = v54;
    return 1;
}
