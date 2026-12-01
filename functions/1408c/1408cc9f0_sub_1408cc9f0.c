/* sub_1408cc9f0 @ 0x1408cc9f0
 * 2185 bytes, 22 blocks, 437 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408cca0a sub_1408c5840
 *   0x1408ccaa0 sub_1403963c0
 *   0x1408ccad0 sub_1408ac3e0
 *   0x1408ccb55 sub_1402d7c90
 *   0x1408ccb64 sub_1407025f0
 *   0x1408ccb77 sub_1408da9c0
 *   0x1408ccb84 sub_140385720
 *   0x1408ccbad (indirect)
 *   0x1408ccbb6 sub_1408d9d80
 *   0x1408ccbd6 sub_1408db340
 *   0x1408ccbf5 sub_1408db340
 *   0x1408ccc14 sub_1408db340
 *   0x1408cce36 (indirect)
 *   0x1408cce43 sub_1408d9d80
 *   0x1408cce56 sub_1408da9c0
 *   0x1408cce82 sub_140385720
 *   0x1408ccec2 sub_1408db340
 *   0x1408ccee2 sub_1408db340
 *   0x1408ccf02 sub_1408db340
 *   0x1408cd157 sub_1403963c0
 *   0x1408cd168 sub_1407025f0
 *   0x1408cd26f sub_1403963c0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141cd4260 u"Unable to sample animation data... Missing require EdgeSocke..."
 *   0x141cd42f0 u"Unable to sample animation data... Invalid time range!"
 *   0x141cd4360 u"Skipping sampling of animation data, a different Skeletal Me..."
 *   0x141cd4400 u"SampleAnimationData: Stepping more than calculated! StoreCou..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_1408cc9f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408cc9f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1408d9d80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cc9f0_1) == 144, "");

struct class_141cdac60; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x7c_64, f0x84_64, f0x8c_64, f0x94_32, f0x98_32, f0xb0_32, f0xb8_64, f0xc0_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408d9d80_0; /* likely: accessed elsewhere (types.h) */

// 0x1408cc9f0 sub_1408cc9f0 (2185 bytes)
// likely: the result (heuristic)
uint64_t sub_1408cc9f0(struct class_141cdac60 *a1, struct s_1408cc9f0_1 *a2)
{
    uint64_t v1, v6, v37, v41, v42, v43, v75, v79;
    bool v2;
    float v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v39, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v77, v78;
    uint32_t v5, v36, v76;
    uint128_t v34, v40, v45, v46, v47, v48;
    void *v38;
    struct s_1408d9d80_0 *v44;
    int32_t v58;
    uint32_t local_1f8;
    uint8_t local_1f0[8];
    uint32_t local_1e8;
    uint8_t local_1e0[8];
    uint32_t local_1d8;
    uint8_t local_1d0[8];
    uint32_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = sub_1408c5840(a1, a2);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = a1->f0x7c_64 == 0;
    v3 = 1.0f / a1->f0xb0_f32;
    shadow_2 = as_u32(v3);
    if (v2) {
        v1 = sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Unable to sample animation data... Missing require EdgeSocket names!") /* likely */;
        return v1;
    }
    if (a1->f0x8c_64 == 0) {
        v1 = sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Unable to sample animation data... Missing require EdgeSocket names!") /* likely */;
        return v1;
    }
    if (a1->f0x84_64 == 0) {
        v1 = sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Unable to sample animation data... Missing require EdgeSocket names!") /* likely */;
        return v1;
    }
    v4 = a1->f0x98_f32 - a1->f0x94_f32;
    shadow_3 = 0;
    if (!(0.0f >= v4)) {
        if ((uint32_t)sub_1408ac3e0(a1, a2) != 0) {
            v5 = f32_to_i32_trunc(v4 / v3) + 2;
            sub_1402d7c90((void *)a1 + 184, v5);
            sub_1407025f0((void *)a1 + 184, v5);
            sub_1408da9c0(a2->f0x88_64, &local_108, 0);
            sub_140385720(&local_108, &local_188);
            v6 = *(uint64_u *)(a2->f0x0_64 + 848);
            ((fn_t)v6)(a2, v6, 0) /* likely */;
            sub_1408d9d80(a2->f0x88_64);
            sub_1408db340(a2->f0x88_64, a1->f0x7c_64, &local_1c0, 0, 0);
            sub_1408db340(a2->f0x88_64, a1->f0x8c_64, &local_1b0, 0, 0);
            v1 = sub_1408db340(a2->f0x88_64, a1->f0x84_64, &local_1a0, 0, 0);
            v7 = as_f32(local_1c0);
            v8 = as_f32(local_1bc);
            v9 = as_f32(local_1b8);
            v10 = as_f32(local_174);
            v11 = as_f32(local_164);
            v12 = as_f32(local_170);
            v13 = as_f32(local_160);
            v14 = as_f32(local_188);
            v15 = as_f32(local_178);
            v16 = as_f32(local_168);
            v17 = as_f32(local_150);
            v18 = as_f32(local_1b0);
            v19 = as_f32(local_1ac);
            v20 = as_f32(local_180) * v7 + v12 * v8 + v13 * v9;
            v21 = as_f32(local_180);
            local_1bc = as_u32(as_f32(local_184) * v7 + v10 * v8 + v11 * v9 + as_f32(local_154));
            v22 = as_f32(local_184) * v18;
            local_1b8 = as_u32(v20 + v17);
            v23 = as_f32(local_1a8);
            local_1c0 = as_u32(v14 * v7 + v15 * v8 + v16 * v9 + as_f32(local_158));
            local_1ac = as_u32(v22 + v10 * v19 + v11 * v23 + as_f32(local_154));
            v24 = as_f32(local_180);
            v25 = as_f32(local_198);
            v26 = as_f32(local_19c);
            local_1a8 = as_u32(v21 * v18 + v12 * v19 + v13 * v23 + v17);
            v27 = as_f32(local_184);
            local_1b0 = as_u32(v14 * v18 + v15 * v19 + v16 * v23 + as_f32(local_158));
            v28 = as_f32(local_1a0);
            v29 = a1->f0x94_f32;
            v30 = v27 * v28 + v10 * v26 + v11 * v25 + as_f32(local_154);
            local_198 = as_u32(v24 * v28 + v12 * v26 + v13 * v25 + v17);
            v31 = a1->f0x98_f32;
            v32 = v14 * v28 + v15 * v26 + v16 * v25 + as_f32(local_158);
            local_19c = as_u32(v30);
            v33 = v31 + as_f32(shadow_2);
            local_1a0 = as_u32(v32);
            if (!(v33 > v29)) {
                a1->f0x78_32 = a1->f0x78_32 & 0xffffffef;
                return v1;
            }
            v34 = (uint128_t)as_u32(v31);
            v35 = v29;
            v36 = 0;
            v37 = 0;
            do {
                v38 = (void *)a2->f0x0_64;
                v39 = f32_min_x86(as_f32((uint32_t)v34), v35);
                v40 = insert128(v34, as_u32(v39), 0, 32);
                local_1f8 = as_u32(v39);
                VTCALL(v38, 106)(a2, v40, 0) /* likely */;
                sub_1408d9d80(a2->f0x88_64);
                v41 = sub_1408da9c0(a2->f0x88_64, &local_188, 0);
                local_108 = *(uint128_u *)v41;
                local_f8 = *(uint128_u *)(v41 + 16);
                local_e8 = *(uint128_u *)(v41 + 32);
                local_d8 = *(uint128_u *)(v41 + 48);
                v42 = sub_140385720(&local_108, &local_188);
                v43 = a1->f0x7c_64;
                v44 = (struct s_1408d9d80_0 *)a2->f0x88_64;
                v45 = *(uint128_u *)(v42 + 16);
                v46 = *(uint128_u *)(v42 + 32);
                v47 = *(uint128_u *)(v42 + 48);
                local_138 = *(uint128_u *)v42;
                local_118 = v45;
                *(uint128_u *)local_148 = v46;
                *(uint128_u *)local_128 = v47;
                sub_1408db340(v44, v43, local_1f0, 0, 0);
                sub_1408db340(a2->f0x88_64, a1->f0x8c_64, local_1e0, 0, 0);
                sub_1408db340(a2->f0x88_64, a1->f0x84_64, local_1d0, 0, 0);
                v48 = local_138;
                v49 = *(float_u *)local_1f0;
                v50 = *(float_u *)&local_1f0[4];
                v51 = as_f32(local_1e8);
                v52 = as_f32((uint32_t)v_shuffle32x4(v48, v48, 1, 1, 5, 5));
                v53 = as_f32((uint32_t)v_shuffle32x4(v45, v45, 1, 1, 5, 5));
                v54 = as_f32((uint32_t)v_shuffle32x4(v46, v46, 1, 1, 5, 5));
                v55 = as_f32((uint32_t)v_shuffle32x4(v48, v48, 2, 2, 6, 6));
                v56 = as_f32((uint32_t)v_shuffle32x4(v45, v45, 2, 2, 6, 6));
                v57 = as_f32((uint32_t)v_shuffle32x4(v47, v47, 1, 1, 5, 5));
                v58 = a1->f0xc0_32;
                v59 = *(float_u *)&local_1e0[4];
                *(float_u *)&local_1f0[4] = v52 * v49 + v53 * v50 + v54 * v51 + v57;
                v60 = *(float_u *)local_1e0;
                v61 = as_f32((uint32_t)v_shuffle32x4(v46, v46, 2, 2, 6, 6));
                v62 = as_f32((uint32_t)v_shuffle32x4(v47, v47, 2, 2, 6, 6));
                v63 = *(float_u *)local_148 * v51;
                v64 = as_f32(local_1d8);
                local_1e8 = as_u32(v55 * v49 + v56 * v50 + v61 * v51 + v62);
                v65 = as_f32((uint32_t)local_138) * v60;
                v66 = as_f32((uint32_t)local_118);
                v67 = as_f32((uint32_t)*(uint128_u *)local_148);
                *(float_u *)local_1f0 = as_f32((uint32_t)v48) * v49 + as_f32((uint32_t)v45) * v50 + v63 + *(float_u *)local_128;
                v68 = as_f32(local_1c8);
                v69 = as_f32((uint32_t)*(uint128_u *)local_128);
                *(float_u *)&local_1e0[4] = v52 * v60 + v53 * v59 + v54 * v64 + v57;
                v70 = *(float_u *)&local_1d0[4];
                local_1d8 = as_u32(v55 * v60 + v56 * v59 + v61 * v64 + v62);
                v71 = as_f32((uint32_t)local_138);
                *(float_u *)local_1e0 = v65 + v66 * v59 + v67 * v64 + v69;
                v72 = *(float_u *)local_1d0;
                *(float_u *)&local_1d0[4] = v52 * v72 + v53 * v70 + v54 * v68 + v57;
                local_1c8 = as_u32(v55 * v72 + v56 * v70 + v61 * v68 + v62);
                *(float_u *)local_1d0 = v71 * v72 + v66 * v70 + v67 * v68 + v69;
                if ((int32_t)v36 >= v58) {
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"SampleAnimationData: Stepping more than calculated! StoreCount = %3d, ArrayCount = %3d, TimeStep = %15.10f, StartTime = %15.10f, EndTime = %15.10f, SampleTimeStep = %15.10f", v36, (uint32_t)v58, (uint64_t)v_fconvert32to64x2((uint64_t)local_1f8), (uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x94_32), (uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x98_32), (uint64_t)v_fconvert32to64x2((uint64_t)shadow_2)) /* likely */;
                    sub_1407025f0((void *)a1 + 184, 1);
                }
                v73 = as_f32(shadow_3);
                v74 = as_f32(shadow_2);
                v75 = v37 + a1->f0xb8_64;
                *(float_u *)v75 = v73;
                *(uint64_u *)(v75 + 4) = *(uint64_u *)local_1f0;
                *(uint32_u *)(v75 + 12) = local_1e8;
                *(uint64_u *)(v75 + 28) = *(uint64_u *)local_1e0;
                *(uint32_u *)(v75 + 36) = local_1d8;
                *(uint64_u *)(v75 + 16) = *(uint64_u *)local_1d0;
                v76 = local_1c8;
                *(uint32_u *)(v75 + 24) = v76;
                v77 = a1->f0x98_f32;
                shadow_3 = as_u32(v73 + v74);
                v78 = as_f32(local_1f8) + v74;
                v34 = (uint128_t)as_u32(v77);
                v35 = v78;
                v36 = v36 + 1;
                v37 = v37 + 40;
            } while (v77 + v74 > v35);
            v1 = v76;
            a1->f0x78_32 = a1->f0x78_32 & 0xffffffef;
            return v1;
        }
        v79 = (uint64_t)u"Skipping sampling of animation data, a different Skeletal Mesh is to be used";
    } else {
        v79 = (uint64_t)u"Unable to sample animation data... Invalid time range!";
    }
    v1 = sub_1403963c0(*(uint64_u *)&g_1423b8e70, v79) /* likely */;
    return v1;
}
