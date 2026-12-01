/* sub_14175d810 @ 0x14175d810
 * 1614 bytes, 30 blocks, 363 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14175d8e7 sub_14175fc10
 *   0x14175d929 sub_14175fc10
 *   0x14175dad2 sub_14141d0a0
 *   0x14175db1c sub_14175fc10
 *   0x14175db65 sub_14175fc10
 *   0x14175dc32 sub_14141d0a0
 *   0x14175dc7a sub_14175fc10
 *   0x14175dca0 sub_14175d640
 *   0x14175dcd9 sub_14175fc10
 *   0x14175ddfb __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * strings:
 *   0x142072458 "Cant normalize ZERO vector\n"
 * interface:
 *   signature: i64@rax sub_14175d810(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14175d810_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175d810_0) == 16, "");

// 0x14175d810 sub_14175d810 (1614 bytes)
// likely: the result (heuristic)
struct s_14175d810_0 *sub_14175d810(struct s_14175d810_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v4, v26, v41, v58;
    uint32_t v3, v16, v24, v37, v38, v40, v57, v61, v71;
    int32_t v5, v59;
    void *v6, *v8, *v10, *v12, *v39, *v42, *v52, *v60, *v62, *v66, *v70;
    float v7, v9, v11, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v25, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v43, v44, v45, v46, v47, v48, v49, v50, v51, v53, v54, v55, v56, v63,
        v64, v65, v67, v68, v69;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint8_t local_130[8];
    uint32_t local_128;
    uint8_t local_120[8];
    uint32_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint64_t local_104;
    uint32_t local_fc;
    uint64_t local_f8;
    uint32_t local_f0;

    local_138 = (uint64_t)a4;
    local_13c = a3;
    v1 = (uint64_t)&local_108;
    v2 = 3;
    do {
        *(uint64_u *)(v1 - 8) = 0;
        *(uint32_u *)v1 = 0;
        v1 = v1 + 12;
        v2 = v2 - 1;
    } while (v2 != 0);
    local_140 = 0x3f800000;
    v3 = local_140;
    local_110 = 0x3ca3d70a3c23d70a;
    local_108 = v3;
    v4 = sub_14175fc10(a2, a3, &local_110, a4);
    *(uint32_u *)local_120 = 0xbc23d70a;
    local_118 = 0xbf800000;
    *(uint32_u *)&local_120[4] = 0xbca3d70a;
    v5 = (uint32_t)sub_14175fc10(a2, a3, local_120, a4);
    v6 = a2 + (int64_t)(int32_t)v4 * 12;
    v7 = *(float_u *)v6;
    v8 = v6 + 4;
    v9 = *(float_u *)v8;
    v10 = v6 + 8;
    v11 = *(float_u *)v10;
    *(uint64_u *)local_120 = (int64_t)v5 * 3;
    v12 = a2 + (int64_t)v5 * 12;
    v13 = v7 - *(float_u *)v12;
    v14 = v9 - *(float_u *)(v12 + 4);
    v15 = v11 - *(float_u *)(v12 + 8);
    local_140 = as_u32(v15);
    v16 = local_140;
    local_110 = ((uint64_t)as_u32(v14) << 32) | as_u32(v13);
    local_108 = v16;
    if ((uint32_t)v4 != (uint32_t)v5 && (f32_lessgreater(v13, 0.0f) || f32_lessgreater(v14, 0.0f) || f32_lessgreater(v15, 0.0f))) {
        v17 = v13 * 0.0f;
        v18 = v14 * 0.0f;
        v19 = v17 - v15;
        v20 = v15 - v18;
        v21 = v14 - v13 * 0.02f;
        v22 = v15 * 0.02f - v18;
        v23 = v14 * -0.02f - v13;
        local_140 = as_u32(v21);
        v24 = local_140;
        local_104 = ((uint64_t)as_u32(v19) << 32) | as_u32(v22);
        local_fc = v24;
        local_140 = as_u32(v23);
        v25 = v17 - v15 * -0.02f;
        local_f0 = local_140;
        local_f8 = ((uint64_t)as_u32(v25) << 32) | as_u32(v20);
        v26 = !(f32_sqrt(v19 * v19 + v22 * v22 + v21 * v21) > f32_sqrt(v25 * v25 + v20 * v20 + v23 * v23)) ? (uint64_t)&local_f8 : (uint64_t)&local_104;
        v27 = *(float_u *)v26;
        v28 = *(float_u *)(v26 + 4);
        v29 = *(float_u *)(v26 + 8);
        v30 = v29 * v29;
        v31 = v28 * v28 + v27 * v27 + v30;
        v32 = f32_sqrt(v31);
        if (!f32_lessgreater(v32, 0.0f)) {
            sub_14141d0a0("Cant normalize ZERO vector\n", v30, v31, v32) /* likely */;
            v32 = 0.1f;
        }
        v33 = 1.0f / v32;
        v34 = v29 * v33;
        v35 = v27 * v33;
        v36 = v28 * v33;
        local_140 = as_u32(v34);
        v37 = local_140;
        local_104 = ((uint64_t)as_u32(v36) << 32) | as_u32(v35);
        local_fc = v37;
        v38 = (uint32_t)sub_14175fc10(a2, a3, &local_104, a4);
        if (v38 == (uint32_t)v4 || v38 == (uint32_t)v5) {
            v39 = (void *)local_138;
            *(uint32_u *)local_130 = as_u32(v35) ^ 0x80000000;
            *(uint32_u *)&local_130[4] = as_u32(v36) ^ 0x80000000;
            local_128 = as_u32(v34) ^ 0x80000000;
            v40 = (uint32_t)sub_14175fc10(a2, a3, local_130, v39);
        } else {
            v40 = v38;
        }
        if (v40 != (uint32_t)v4 && v40 != (uint32_t)v5) {
            v41 = (int32_t)v40;
            v42 = a2 + v41 * 12;
            v43 = *(float_u *)v42 - *(float_u *)v6;
            v44 = *(float_u *)(v42 + 4) - *(float_u *)v8;
            v45 = *(float_u *)(v42 + 8) - *(float_u *)v10;
            *(uint64_u *)local_130 = v41 * 3;
            local_104 = ((uint64_t)as_u32(v44) << 32) | as_u32(v43);
            local_140 = as_u32(v45);
            local_fc = local_140;
            v46 = v44 * v15 - v45 * v14;
            v47 = v45 * v13 - v43 * v15;
            v48 = v43 * v14 - v44 * v13;
            v49 = v48 * v48;
            v50 = v47 * v47 + v46 * v46 + v49;
            v51 = f32_sqrt(v50);
            if (!f32_lessgreater(v51, 0.0f)) {
                sub_14141d0a0("Cant normalize ZERO vector\n", v49, v50) /* likely */;
                v51 = 0.1f;
            }
            v52 = (void *)local_138;
            v53 = 1.0f / v51;
            v54 = v46 * v53;
            v55 = v47 * v53;
            v56 = v48 * v53;
            local_f8 = ((uint64_t)as_u32(v55) << 32) | as_u32(v54);
            local_140 = as_u32(v56);
            local_f0 = local_140;
            v57 = (uint32_t)sub_14175fc10(a2, a3, &local_f8, v52);
            if (v57 != (uint32_t)v4 && v57 != (uint32_t)v5 && v57 != v40) {
                sub_14175d640(a2, (uint32_t)v4, (uint32_t)v5, v40, v57, /*out rax*/ &v58);
                if ((uint8_t)v58 != 0) {
                    v59 = v57;
                    goto L_b20;
                }
            }
            v60 = (void *)local_138;
            v61 = local_13c;
            local_148 = as_u32(v54) ^ 0x80000000;
            local_144 = as_u32(v55) ^ 0x80000000;
            local_140 = as_u32(v56) ^ 0x80000000;
            v59 = (uint32_t)sub_14175fc10(a2, v61, &local_148, v60);
        L_b20:
            if ((uint32_t)v59 != (uint32_t)v4 && v59 != v5 && (uint32_t)v59 != v40) {
                v62 = a2 + (*(uint64_u *)local_130 << 2);
                v63 = *(float_u *)(v62 + 8) - *(float_u *)v10;
                v64 = *(float_u *)(v62 + 4) - *(float_u *)v8;
                v65 = *(float_u *)v62 - *(float_u *)v6;
                v66 = a2 + (*(uint64_u *)local_120 << 2);
                v67 = *(float_u *)(v66 + 4) - *(float_u *)v8;
                v68 = *(float_u *)(v66 + 8) - *(float_u *)v10;
                v69 = *(float_u *)v66 - *(float_u *)v6;
                v70 = a2 + (int64_t)v59 * 12;
                if (!((v68 * v65 - v69 * v63) * (*(float_u *)(v70 + 4) - *(float_u *)v8) + (v67 * v63 - v68 * v64) * (*(float_u *)v70 - *(float_u *)v6) + (v69 * v64 - v67 * v65) * (*(float_u *)(v70 + 8) - *(float_u *)v10) >= 0.0f)) {
                    v71 = v59;
                    v59 = v40;
                    v40 = v71;
                }
                a1->f0x0_32 = v4;
                a1->f0x4_32 = v5;
                a1->f0x8_32 = v40;
                a1->f0xc_32 = v59;
                return a1;
            }
        }
        a1->f0x0_64 = 0xffffffffffffffff;
        a1->f0x8_64 = 0xffffffffffffffff;
        return a1;
    }
    a1->f0x0_64 = 0xffffffffffffffff;
    a1->f0x8_64 = 0xffffffffffffffff;
    return a1;
}
