/* sub_14194d600 @ 0x14194d600
 * 1763 bytes, 22 blocks, 359 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194d902 sub_141964540
 *   0x14194d943 sub_1418560e0
 * structure: 4 ifs, 1 switches, 1 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * strings:
 *   0x142090f38 "Internal error: %s: \n"
 *   0x1420a4180 "PxsShape::computeBounds: Unknown shape type."
 * interface:
 *   signature: v128@xmm0 sub_14194d600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14194d600_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14194d600_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[1];
            uint32_t f0x25_32;
            uint32_t f0x29_32;
            uint32_t f0x2d_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[40];
            uint64_t f0x28_64; /* struct s_14194d600_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194d600_0) == 49, "");

struct s_14194d600_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194d600_3) == 12, "");

struct s_14194d600_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194d600_2) == 12, "");

struct s_14194d600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194d600_32) == 120, "");

// 0x14194d600 sub_14194d600 (1763 bytes)
// likely: the result (heuristic)
uint128_t sub_14194d600(struct s_14194d600_0 *a1, void *a2, struct s_14194d600_2 *a3, struct s_14194d600_3 *a4)
{
    uint32_t v1, v2, v21, v31, v32, v33, v46;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v17, v20, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v34, v36, v37, v38, v39, v40, v41, v43, v44, v45, v48, v50, v51, v53, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80;
    uint64_t v12, v13, v16;
    uint128_t v15, v18;
    void *v19, *v47, *v49, *v52, *v54;
    struct s_14194d600_32 *v35, *v42;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x20_32 - 1;
    if (v1 <= 7) {
        switch ((int64_t)(int32_t)v1) {
        case 0:
            a3->f0x0_32 = *(uint32_u *)a2;
            a3->f0x4_32 = *(uint32_u *)(a2 + 4);
            a3->f0x8_32 = *(uint32_u *)(a2 + 8);
            v2 = a1->f0x28_32;
            a4->f0x0_32 = v2;
            a4->f0x4_32 = v2;
            a4->f0x8_32 = v2;
            return v2;
        case 1:
            a4->f0x0_32 = 0x49742400;
            a4->f0x4_32 = 0x49742400;
            a4->f0x8_32 = 0x49742400;
            a3->f0x4_64 = 0;
            a3->f0x0_32 = 0;
            v3 = *(float_u *)(a2 + 20);
            v4 = *(float_u *)(a2 + 16);
            v5 = *(float_u *)(a2 + 24);
            v6 = *(float_u *)(a2 + 12);
            v7 = v3 * v3;
            v8 = v4 * v4;
            v9 = v5 * v3;
            local_110 = as_u32(1.0f - (v8 + v8 + (v7 + v7)));
            v10 = v6 * v4;
            v11 = v6 * v3 - v5 * v4;
            local_108 = as_u32(v11 + v11);
            local_10c = as_u32(v10 + v10 + (v9 + v9));
            v12 = (uint64_t)&local_110;
            v13 = 0;
            do {
                v14 = *(float_u *)v12;
                if (!(v14 >= 0.0f)) {
                    v15 = 0xbf800000;
                } else {
                    v15 = 0x3f800000;
                }
                if (!f32_lessgreater(as_f32((uint32_t)v15), v14)) {
                    v16 = v13 << 2;
                    v17 = *(float_u *)(a2 + v16) - v14 * 1000000.0f;
                    *(float_u *)((void *)a3 + v16) = v17;
                    v18 = (uint128_t)as_u32(v17) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v19 = (void *)a4 + v16;
                    v20 = as_f32((uint32_t)v18) * 1.1920929e-7f + *(float_u *)v19;
                    *(float_u *)v19 = v20;
                    return insert128(v18, as_u32(v20), 0, 32);
                }
                v21 = (uint32_t)v13 + 1;
                v12 = v12 + 4;
                v13 = v21;
            } while (v21 < 3);
            return v15;
        case 2:
            a3->f0x0_32 = *(uint32_u *)a2;
            a3->f0x4_32 = *(uint32_u *)(a2 + 4);
            a3->f0x8_32 = *(uint32_u *)(a2 + 8);
            v22 = *(float_u *)(a2 + 20);
            v23 = *(float_u *)(a2 + 16);
            v24 = *(float_u *)(a2 + 12);
            v25 = v23 * v23;
            v26 = v24 * v23;
            v27 = v22 * v22;
            v28 = *(float_u *)(a2 + 24);
            v29 = v28 * v22;
            v30 = v24 * v22 - v28 * v23;
            a4->f0x0_f32 = as_f32(as_u32(1.0f - (v25 + v25 + (v27 + v27))) & 0x7fffffff) * a1->f0x2c_f32 + a1->f0x28_f32;
            a4->f0x4_f32 = as_f32(as_u32(v26 + v26 + (v29 + v29)) & 0x7fffffff) * a1->f0x2c_f32 + a1->f0x28_f32;
            a4->f0x8_f32 = as_f32(as_u32(v30 + v30) & 0x7fffffff) * a1->f0x2c_f32 + a1->f0x28_f32;
            return 0x7fffffff;
        case 3:
            goto L_14194d930;
        case 4:
            v31 = a1->f0x25_32;
            v32 = a1->f0x29_32;
            v33 = a1->f0x2d_32;
            local_11c = 0;
            local_120 = 0;
            v34 = 0.0f;
            goto L_b18;
        case 5:
            v35 = (struct s_14194d600_32 *)a1->f0x28_64;
            v36 = v35->f0x6c_f32;
            v37 = v35->f0x60_f32;
            v38 = v35->f0x70_f32;
            v39 = v35->f0x64_f32;
            v40 = v35->f0x74_f32;
            v41 = v35->f0x68_f32;
            break;
        case 6:
            v42 = (struct s_14194d600_32 *)a1->f0x28_64;
            v36 = v42->f0x60_f32;
            v37 = v42->f0x54_f32;
            v38 = v42->f0x64_f32;
            v39 = v42->f0x58_f32;
            v40 = v42->f0x68_f32;
            v41 = v42->f0x5c_f32;
            break;
        case 7:
            sub_141964540(a1->f0x28_64, &local_100, &local_110);
            v36 = as_f32(local_110);
            v37 = as_f32(local_100);
            v38 = as_f32(local_10c);
            v39 = as_f32(local_fc);
            v40 = as_f32(local_108);
            v41 = as_f32(local_f8);
            break;
        default:
            __unreachable();
        }
        v43 = (v36 - v37) * 0.5f;
        v44 = (v38 - v39) * 0.5f;
        v45 = (v40 - v41) * 0.5f;
        shadow_0 = as_u32(v43);
        local_128 = as_u32(v44);
        local_124 = as_u32(v45);
        local_120 = as_u32(v37 + v43);
        local_11c = as_u32(v39 + v44);
        v34 = v41 + v45;
        goto L_b19;
    }
L_14194d930:
    sub_1418560e0(3, "Internal error: %s: \n", "PxsShape::computeBounds: Unknown shape type.", a4);
    v46 = local_c8;
    v33 = local_b8;
    v32 = local_bc;
    v31 = local_c0;
    v34 = as_f32(local_c4);
    local_120 = local_cc;
    local_11c = v46;
L_b18:
    shadow_0 = v31;
    local_128 = v32;
    local_124 = v33;
L_b19:
    v47 = a2 + 24;
    v48 = *(float_u *)v47;
    v49 = a2 + 12;
    v50 = *(float_u *)v49;
    v51 = v50 + v50;
    v52 = a2 + 16;
    v53 = *(float_u *)v52;
    v54 = a2 + 20;
    v55 = *(float_u *)v54;
    v56 = v53 + v53;
    v57 = v50 * v51;
    v58 = v55 + v55;
    local_118 = as_u32(v34);
    v59 = v48 * v56;
    v60 = v55 * v56;
    v61 = v48 * v58;
    v62 = v53 * v51;
    v63 = v48 * v51;
    v64 = v55 * v58;
    v65 = v53 * v56;
    v66 = v55 * v51;
    v67 = as_f32(shadow_0);
    v68 = as_f32(local_128);
    v69 = as_f32(local_124);
    v70 = as_f32(local_118);
    a4->f0x0_f32 = as_f32(as_u32(1.0f - (v64 + v65)) & 0x7fffffff) * v67 + as_f32(as_u32(v62 - v61) & 0x7fffffff) * v68 + as_f32(as_u32(v59 + v66) & 0x7fffffff) * v69;
    v71 = as_f32(local_11c);
    a4->f0x8_f32 = as_f32(as_u32(v66 - v59) & 0x7fffffff) * v67 + as_f32(as_u32(v60 + v63) & 0x7fffffff) * v68 + as_f32(as_u32(1.0f - (v65 + v57)) & 0x7fffffff) * v69;
    a4->f0x4_f32 = as_f32(as_u32(v61 + v62) & 0x7fffffff) * v67 + as_f32(as_u32(1.0f - (v64 + v57)) & 0x7fffffff) * v68 + as_f32(as_u32(v60 - v63) & 0x7fffffff) * v69;
    v72 = *(float_u *)v49;
    v73 = *(float_u *)v54;
    v74 = *(float_u *)v52;
    v75 = as_f32(local_120);
    v76 = v72 * v75 + v74 * v71 + v73 * v70;
    v77 = *(float_u *)v47;
    v78 = (v77 + v77) * v77 - 1.0f;
    v79 = (v72 * v71 - v74 * v75) * v77 * 2.0f + v70 * v78 + v73 * v76 * 2.0f + *(float_u *)(a2 + 8);
    v80 = (v74 * v70 - v73 * v71) * v77 * 2.0f + v75 * v78 + v72 * v76 * 2.0f + *(float_u *)a2;
    a3->f0x4_f32 = (v73 * v75 - v72 * v70) * v77 * 2.0f + v71 * v78 + v74 * v76 * 2.0f + *(float_u *)(a2 + 4);
    a3->f0x8_f32 = v79;
    a3->f0x0_f32 = v80;
    return (uint128_t)as_u32(v78);
}
