/* sub_140ed6350 @ 0x140ed6350
 * 1156 bytes, 28 blocks, 259 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ed63b0 sub_140afb850
 *   0x140ed63bc sub_140afdbd0
 *   0x140ed6405 sub_14073dc20
 *   0x140ed6429 sub_140afb850
 *   0x140ed6435 sub_140afdbd0
 *   0x140ed647b sub_140b064c0
 *   0x140ed64a0 sub_1402d7bd0
 *   0x140ed64c8 sub_140324c10
 *   0x140ed64f8 sub_14036c520
 *   0x140ed6734 sub_1403747c0
 *   0x140ed67a1 sub_14098acf0
 *   0x140ed67ad __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b4bb0 g_1422b4bb0 read 8
 *   0x1422b4bb8 g_1422b4bb8 read 4
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1423e7980 g_1423e7980 arg
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142508d40 g_142508d40 read|write 8
 * interface:
 *   signature: void sub_140ed6350(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ed6350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140ed6350_35 * */
    uint8_t _pad_0x98[44];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint8_t _pad_0xc8[152];
    uint64_t f0x160_64; /* struct s_140b064c0_1 * */
    uint8_t _pad_0x168[16];
    uint64_t f0x178_64; /* pointer */
    uint32_t f0x180_32;
    uint32_t f0x184_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed6350_0) == 392, "");

struct s_140ed6350_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14098acf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed6350_1) == 528, "");

struct s_14073dc20_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_140ed6350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ed6350_33 * */
    uint8_t _pad_0x58[528];
    uint64_t f0x268_64; /* struct s_140ed6350_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed6350_32) == 624, "");

struct s_140ed6350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ed6350_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed6350_33) == 136, "");

struct s_140ed6350_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint32_t f0x2d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed6350_34) == 724, "");

struct s_140b064c0_1; /* likely: accessed elsewhere (types.h) */

struct s_140ed6350_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed6350_35) == 156, "");

struct s_14098acf0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ed6350 sub_140ed6350 (1156 bytes)
// likely: that there is no result (heuristic)
void sub_140ed6350(struct s_140ed6350_0 *a1, struct s_140ed6350_1 *a2, void *a3)
{
    uint64_t v1, v10, v11, v20, v21, v22, v23, v24, v25;
    struct s_14073dc20_1 *v2;
    struct s_140ed6350_32 *v3;
    void *v4;
    struct s_140ed6350_33 *v5;
    struct s_140ed6350_34 *v6;
    int32_t v7, v8, v9;
    struct s_140ed6350_35 *v12;
    float v13, v14, v15, v16, v17, v18, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v39, v40;
    bool v19;
    uint32_t v34, v37;
    struct s_14098acf0_0 *v38;
    uint64_t local_e8;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_78[8];
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_48[16];

    v1 = a1->f0x90_64;
    local_e8 = 0;
    v2 = *(ptr_u *)&g_142508d40;
    if (v2 == NULL) {
        *(uint64_u *)&g_142508d40 = sub_140afb850(u"Engine");
        sub_140afdbd0();
        v2 = *(ptr_u *)&g_142508d40;
    }
    v3 = (struct s_140ed6350_32 *)sub_14073dc20(*(uint64_u *)&g_1424ffc98, v2, local_e8, a3, v1 + 156, 0, 1, 0, 0, 0, 1, 0);
    if (v3 != NULL) {
        v4 = *(ptr_u *)&g_142508d40;
        if (v4 == NULL) {
            *(uint64_u *)&g_142508d40 = sub_140afb850(u"Engine");
            sub_140afdbd0();
            v4 = *(ptr_u *)&g_142508d40;
            if (v4 == NULL) goto L_b8;
        }
        v5 = (struct s_140ed6350_33 *)v3->f0x50_64;
        if (v5 == NULL) goto L_140ed64df;
        while (v5 != v4) {
            v5 = (struct s_140ed6350_33 *)v5->f0x80_64;
            if (v5 == NULL) goto L_140ed64df;
        }
    L_b8:
        v6 = (struct s_140ed6350_34 *)v3->f0x268_64;
        v6->f0x2d0_32 = v6->f0x2d0_32 | 1;
        sub_140b064c0(v6, a1->f0x160_64);
        v7 = a1->f0x180_32;
        v8 = a1->f0x184_32;
        v9 = v7 + 1;
        a1->f0x180_32 = v9;
        if (v9 > v8) {
            v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v8, 8);
            a1->f0x184_32 = v10;
            v11 = a1->f0x178_64;
            if (v11 != 0 || (int32_t)v10 >= 1) {
                a1->f0x178_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a1->f0x178_64 + ((int64_t)v7 << 3)) = v3;
    }
L_140ed64df:
    v12 = (struct s_140ed6350_35 *)a1->f0x90_64;
    sub_14036c520(&local_c8, (void *)v12 + 156, &g_1423e7980);
    v13 = as_f32(local_a0);
    v14 = as_f32(local_a8);
    v15 = as_f32(local_b0);
    v16 = as_f32(local_b4);
    v17 = as_f32(local_c4);
    if (!(0.0001f > as_f32(local_c8 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v17) & 0x7fffffff)) || !(0.0001f > as_f32(local_c0 & 0x7fffffff)) || !(0.0001f > as_f32(local_b8 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v16) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v15) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v14) & 0x7fffffff)) || !(0.0001f > as_f32(local_a4 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v13) & 0x7fffffff))) {
        v18 = v16 + as_f32(local_c8) + v13;
        if (!(v18 > 0.0f)) {
            v19 = v16 > as_f32(local_c8);
            v20 = v13 > *(float_u *)(local_48 + (uint64_t)v19 * 20 - 128) ? 2 : (uint32_t)v19;
            v21 = v20 << 2;
            v22 = *(int32_u *)(g_141b62688 + v21);
            v23 = v22 << 2;
            v24 = *(int32_u *)(g_141b62688 + v23);
            v25 = v24 << 2;
            v26 = 1.0f / f32_sqrt(*(float_u *)(local_48 + v20 * 20 - 128) - *(float_u *)(local_48 + v22 * 20 - 128) - *(float_u *)(local_48 + v24 * 20 - 128) + 1.0f);
            v27 = v26 * 0.5f;
            *(float_u *)(local_48 + v21 - 48) = 0.5f / v26;
            local_6c = as_u32((*(float_u *)(local_48 + ((v24 + v23) << 2) - 128) - *(float_u *)(local_48 + ((v22 + v25) << 2) - 128)) * v27);
            *(float_u *)(local_48 + v23 - 48) = (*(float_u *)(local_48 + ((v22 + v21) << 2) - 128) + *(float_u *)(local_48 + ((v20 + v23) << 2) - 128)) * v27;
            *(float_u *)(local_48 + v25 - 48) = (*(float_u *)(local_48 + ((v24 + v21) << 2) - 128) + *(float_u *)(local_48 + ((v20 + v25) << 2) - 128)) * v27;
            v28 = *(float_u *)local_78;
            v29 = *(float_u *)&local_78[4];
            v30 = as_f32(local_70);
            v31 = as_f32(local_6c);
        } else {
            v32 = 1.0f / f32_sqrt(v18 + 1.0f);
            v33 = v32 * 0.5f;
            v28 = (v15 - as_f32(local_a4)) * v33;
            v29 = (v14 - as_f32(local_c0)) * v33;
            v30 = (v17 - as_f32(local_b8)) * v33;
            v31 = 0.5f / v32;
        }
    } else {
        v28 = *(float_u *)&g_1422b4be0;
        v29 = *(float_u *)&g_1422b4be4;
        v30 = *(float_u *)&g_1422b4be8;
        v31 = *(float_u *)&g_1422b4bec;
    }
    v34 = *(uint32_u *)&g_1422b4bb8;
    *(uint64_u *)local_d8 = *(uint64_u *)&g_1422b4bb0;
    *(float_u *)local_78 = v28;
    *(float_u *)&local_78[4] = v29;
    local_70 = as_u32(v30);
    local_6c = as_u32(v31);
    local_d0 = v34;
    sub_1403747c0(local_78, &local_88, local_d8);
    v35 = a1->f0xc4_f32;
    v36 = as_f32(local_84);
    v37 = v12->f0x98_32;
    v38 = (struct s_14098acf0_0 *)a2->f0x208_64;
    *(uint64_u *)local_78 = v12->f0x90_64;
    v39 = as_f32(local_88) * v35;
    local_e8 = 0;
    local_70 = v37;
    *(float_u *)local_d8 = v39;
    v40 = as_f32(local_80) * v35;
    *(float_u *)&local_d8[4] = v36 * v35;
    local_d0 = as_u32(v40);
    sub_14098acf0(v38, local_d8, local_78, 0, 2) /* likely */;
    return;
}
