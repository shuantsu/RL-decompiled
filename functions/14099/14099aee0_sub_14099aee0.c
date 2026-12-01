/* sub_14099aee0 @ 0x14099aee0
 * 1703 bytes, 11 blocks, 345 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099af8f sub_140979080
 *   0x14099afa0 sub_140979080
 *   0x14099afb1 sub_140979080
 *   0x14099afc5 (indirect)
 *   0x14099afda (indirect)
 *   0x14099aff3 (indirect)
 *   0x14099b22e sub_140979080
 *   0x14099b23e sub_140979080
 *   0x14099b24e sub_140979080
 *   0x14099b26a (indirect)
 *   0x14099b27f (indirect)
 *   0x14099b298 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cf49a8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14099aee0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf49a8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_32, f0x54_32, … (21 in all) */

struct s_14099aee0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[24];
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099aee0_3) == 168, "");

// 0x14099aee0 sub_14099aee0 (1703 bytes)
// likely: that there is no result (heuristic)
void sub_14099aee0(struct class_141cf49a8 *this, void *a2, void *a3, struct s_14099aee0_3 *a4, uint32_t a5)
{
    float v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;
    void *v4, *v29;
    uint32_t v26, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = as_f32(a5);
    this->f0x88_32 = 1;
    v2 = v1 * a4->f0x7c_f32;
    local_138 = as_u32(v1 * a4->f0x78_f32);
    v3 = v1 * a4->f0x80_f32;
    local_134 = as_u32(v2);
    local_130 = as_u32(v3);
    sub_140979080(&local_168, &local_138);
    sub_140979080(&local_158, (void *)a4 + 132);
    v4 = (void *)a4 + 144;
    sub_140979080(&local_148, v4);
    if (a2 == NULL) {
        v5 = v1;
    } else {
        if ((uint8_t)VCALL(a2, 29)(a2, v4) /* likely */ != 0) {
            if ((uint8_t)VCALL(a2, 91)(a2, 126) /* likely */ == 0) {
                v5 = v1;
                goto L_b4;
            }
        }
        VCALL(a2, 9)(a2, &local_128) /* likely */;
        v6 = as_f32(local_11c);
        v7 = as_f32(local_118);
        v8 = as_f32(local_114);
        v9 = as_f32(local_110);
        v10 = as_f32(local_160);
        v11 = as_f32(local_108);
        v12 = v9 * as_f32(local_168);
        v13 = as_f32(local_154);
        v14 = as_f32(local_158);
        v15 = as_f32(local_144);
        v16 = as_f32(local_150);
        shadow_0 = as_u32(v7 * as_f32(local_164) + v6 * as_f32(local_168) + v8 * v10 + as_f32(local_100));
        v17 = as_f32(local_10c);
        v18 = as_f32(local_140);
        v19 = v17 * as_f32(local_164) + v12 + v11 * v10 + as_f32(local_fc);
        v20 = as_f32(local_148);
        v21 = as_f32(local_124);
        v22 = as_f32(local_128);
        shadow_1 = as_u32(v7 * v15 + v6 * v20 + v8 * v18);
        v23 = as_f32(local_120);
        v24 = v21 * as_f32(local_164);
        shadow_2 = as_u32(as_f32(local_10c) * v15 + v9 * v20 + v11 * v18);
        v25 = v24 + v22 * as_f32(local_168);
        local_164 = shadow_0;
        local_168 = as_u32(v25 + v23 * v10 + as_f32(local_104));
        local_160 = as_u32(v19);
        v26 = shadow_1;
        local_140 = shadow_2;
        v5 = as_f32(a5);
        local_154 = as_u32(v7 * v13 + v6 * v14 + v8 * v16);
        local_150 = as_u32(v17 * v13 + v9 * v14 + v11 * v16);
        local_144 = v26;
        local_148 = as_u32(v21 * v15 + v22 * v20 + v23 * v18);
        local_158 = as_u32(v21 * v13 + v22 * v14 + v23 * v16);
        a2 = NULL;
    }
L_b4:
    v27 = v5 * a4->f0xa4_f32;
    v28 = v5 * a4->f0xa0_f32;
    local_138 = as_u32(v5 * a4->f0x9c_f32);
    local_130 = as_u32(v27);
    local_134 = as_u32(v28);
    sub_140979080(&local_f8, &local_138);
    sub_140979080(&local_e8, (void *)a4 + 168);
    v29 = (void *)a4 + 180;
    sub_140979080(&local_d8, v29);
    if (a3 != NULL) {
        if ((uint8_t)VCALL(a3, 29)(a3, v29) /* likely */ != 0) {
            if ((uint8_t)VCALL(a3, 91)(a3, 126) /* likely */ == 0) goto L_b8;
        }
        VCALL(a3, 9)(a3, &local_128) /* likely */;
        v30 = as_f32(local_11c);
        v31 = as_f32(local_f8);
        v32 = as_f32(local_114);
        v33 = as_f32(local_f0);
        v34 = as_f32(local_110);
        v35 = as_f32(local_108);
        v36 = as_f32(local_118);
        v37 = as_f32(local_f4);
        v38 = as_f32(local_10c);
        v39 = as_f32(local_e4);
        v40 = as_f32(local_e8);
        v41 = as_f32(local_e0);
        v42 = v36 * v37 + v30 * v31 + v32 * v33 + as_f32(local_100);
        v43 = v38 * v37 + v34 * v31 + v35 * v33 + as_f32(local_fc);
        shadow_1 = as_u32(v36 * v39 + v30 * v40 + v32 * v41);
        v44 = as_f32(local_d4);
        v45 = as_f32(local_118) * v44;
        shadow_2 = as_u32(v38 * v39 + v34 * v40 + v35 * v41);
        v46 = as_f32(local_d8);
        v47 = as_f32(local_d0);
        v48 = as_f32(local_124) * v37;
        a5 = as_u32(v45 + v30 * v46 + v32 * v47);
        v49 = as_f32(local_128);
        v50 = as_f32(local_120);
        v51 = as_f32(local_124);
        shadow_0 = as_u32(as_f32(local_10c) * v44 + v34 * v46 + v35 * v47);
        v52 = v48 + v49 * v31 + v50 * v33 + as_f32(local_104);
        v53 = v51 * v39 + v49 * v40 + v50 * v41;
        v54 = v51 * v44 + v49 * v46 + v50 * v47;
        v55 = shadow_0;
        v56 = shadow_1;
        v57 = shadow_2;
        v58 = a5;
        a3 = NULL;
        goto L_b9;
    }
L_b8:
    v52 = as_f32(local_f8);
    v42 = as_f32(local_f4);
    v43 = as_f32(local_f0);
    v53 = as_f32(local_e8);
    v54 = as_f32(local_d8);
    v55 = local_d0;
    v56 = local_e4;
    v57 = local_e0;
    v58 = local_d4;
L_b9:
    v59 = local_164;
    this->f0x5c_32 = local_168;
    this->f0x64_32 = local_160;
    this->f0x44_32 = local_158;
    this->f0x4c_32 = local_150;
    v60 = local_148;
    this->f0x60_32 = v59;
    v61 = local_154;
    this->f0x2c_32 = v60;
    v62 = local_140;
    this->f0x48_32 = v61;
    v63 = local_144;
    this->f0x50_f32 = v52;
    this->f0x54_f32 = v42;
    this->f0x58_f32 = v43;
    this->f0x38_f32 = v53;
    this->f0x20_f32 = v54;
    this->f0x28_32 = v55;
    this->f0x34_32 = v62;
    this->f0x3c_32 = v56;
    this->f0x40_32 = v57;
    this->f0x30_32 = v63;
    this->f0x24_32 = v58;
    this->f0x18_64 = (uint64_t)a2;
    this->f0x10_64 = (uint64_t)a3;
    return;
}
