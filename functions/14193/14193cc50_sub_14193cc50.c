/* sub_14193cc50 @ 0x14193cc50
 * 1692 bytes, 25 blocks, 375 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14193d060 sub_14193ea60
 *   0x14193d07e sub_14193f8a0
 *   0x14193d09c sub_14193ed90
 *   0x14193d0b7 sub_14193e2c0
 *   0x14193d0d2 sub_14193f1f0
 *   0x14193d0ed sub_14193f730
 *   0x14193d108 sub_14193e8e0
 * structure: 4 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14193cc50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14193cc50_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193cc50_1) == 76, "");

struct s_14193cc50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14193cc50_32 * */
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193cc50_0) == 156, "");

struct s_14193cc50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193cc50_32) == 412, "");

// 0x14193cc50 sub_14193cc50 (1692 bytes)
// likely: the result (heuristic)
int8_t sub_14193cc50(struct s_14193cc50_0 *a1, struct s_14193cc50_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v27, v28, v29, v30, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72;
    uint64_t v9;
    uint32_t v24, v26, v31, v34, v58;
    uint8_t v25;
    struct s_14193cc50_32 *v48, *v49, *v50, *v51, *v52, *v53, *v54;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint32_t local_90;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = a2->f0xc_f32;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x0_f32;
    v4 = a2->f0x8_f32;
    v5 = f32_max_x86(f32_max_x86(v2, -3.4028235e38f), a2->f0x10_f32);
    v6 = f32_min_x86(f32_min_x86(v2, 3.4028235e38f), a2->f0x10_f32);
    v7 = f32_max_x86(f32_max_x86(v4, -3.4028235e38f), a2->f0x14_f32);
    v8 = f32_min_x86(f32_min_x86(v4, 3.4028235e38f), a2->f0x14_f32);
    if (!(f32_max_x86(f32_max_x86(v3, -3.4028235e38f), v1) >= a1->f0x6c_f32) || f32_min_x86(f32_min_x86(v3, 3.4028235e38f), v1) > a1->f0x78_f32 || !(v5 >= a1->f0x70_f32) || v6 > a1->f0x7c_f32 || !(v7 >= a1->f0x74_f32) || v8 > a1->f0x80_f32) {
        v9 = (uint64_t)ret_addr;
        return 0;
    }
    v10 = v3 - a1->f0x60_f32;
    v11 = v2 - a1->f0x64_f32;
    v12 = v4 - a1->f0x68_f32;
    v13 = v1 - a1->f0x30_f32;
    v14 = a2->f0x10_f32 - a1->f0x34_f32;
    v15 = a2->f0x14_f32 - a1->f0x38_f32;
    v16 = v11 * a1->f0x48_f32 + v10 * a1->f0x3c_f32 + v12 * a1->f0x54_f32;
    v17 = v11 * a1->f0x50_f32 + v10 * a1->f0x44_f32 + v12 * a1->f0x5c_f32;
    v18 = v11 * a1->f0x4c_f32 + v10 * a1->f0x40_f32 + v12 * a1->f0x58_f32;
    v19 = v14 * a1->f0x18_f32 + v13 * a1->f0xc_f32 + v15 * a1->f0x24_f32;
    v20 = v14 * a1->f0x1c_f32 + v13 * a1->f0x10_f32 + v15 * a1->f0x28_f32;
    v21 = v14 * a1->f0x20_f32 + v13 * a1->f0x14_f32 + v15 * a1->f0x2c_f32;
    if (!(f32_max_x86(f32_max_x86(v16, -3.4028235e38f), v19) >= a1->f0x84_f32) || f32_min_x86(f32_min_x86(v16, 3.4028235e38f), v19) > a1->f0x90_f32 || !(f32_max_x86(f32_max_x86(v18, -3.4028235e38f), v20) >= a1->f0x88_f32) || f32_min_x86(f32_min_x86(v18, 3.4028235e38f), v20) > a1->f0x94_f32 || !(f32_max_x86(f32_max_x86(v17, -3.4028235e38f), v21) >= a1->f0x8c_f32) || f32_min_x86(f32_min_x86(v17, 3.4028235e38f), v21) > a1->f0x98_f32) {
        v9 = (uint64_t)ret_addr;
        return 0;
    }
    v22 = a2->f0x24_f32 - a1->f0x30_f32;
    v23 = a2->f0x28_f32 - a1->f0x34_f32;
    v24 = a2->f0x1c_32;
    v25 = a2->f0x20_8;
    local_c0 = a2->f0x18_32;
    v26 = a2->f0x3c_32;
    v27 = v23 * a1->f0x18_f32;
    local_b8 = v25;
    v28 = v23 * a1->f0x20_f32;
    v29 = v23 * a1->f0x1c_f32;
    local_98 = a2->f0x40_64;
    local_9c = v26;
    v30 = v22 * a1->f0xc_f32;
    v31 = a2->f0x48_32;
    local_bc = v24;
    local_c4 = as_u32(v21);
    v32 = a2->f0x2c_f32 - a1->f0x38_f32;
    local_90 = v31;
    v33 = v22 * a1->f0x10_f32;
    v34 = a1->f0x8_32;
    v35 = v22 * a1->f0x14_f32;
    local_d8 = as_u32(v16);
    local_d4 = as_u32(v18);
    v36 = v32 * a1->f0x24_f32;
    v37 = a2->f0x38_f32;
    local_d0 = as_u32(v17);
    local_cc = as_u32(v19);
    local_c8 = as_u32(v20);
    v38 = v32 * a1->f0x28_f32;
    v39 = v32 * a1->f0x2c_f32;
    local_b4 = as_u32(v27 + v30 + v36);
    v40 = v37 * a1->f0x24_f32;
    v41 = a2->f0x34_f32;
    local_b0 = as_u32(v29 + v33 + v38);
    v42 = v41 * a1->f0x18_f32;
    local_ac = as_u32(v28 + v35 + v39);
    v43 = a2->f0x30_f32;
    v44 = v37 * a1->f0x28_f32;
    v45 = v43 * a1->f0x14_f32 + v41 * a1->f0x20_f32;
    v46 = v37 * a1->f0x2c_f32;
    v47 = v43 * a1->f0x10_f32 + v41 * a1->f0x1c_f32;
    local_a8 = as_u32(v42 + v43 * a1->f0xc_f32 + v40);
    local_a0 = as_u32(v45 + v46);
    local_a4 = as_u32(v47 + v44);
    if (v34 > 7) {
        v9 = (int32_t)v34;
        return 0;
    }
    switch ((int64_t)(int32_t)v34) {
    case 0:
        v48 = (struct s_14193cc50_32 *)a1->f0x0_64;
        v9 = sub_14193ea60(v48->f0x198_32 == 0 ? (uint64_t)v48 : 0, &local_d8);
        break;
    case 1:
        v49 = (struct s_14193cc50_32 *)a1->f0x0_64;
        v9 = sub_14193ed90(v49->f0x198_32 == 1 ? (uint64_t)v49 : 0, &local_d8);
        break;
    case 2:
        v50 = (struct s_14193cc50_32 *)a1->f0x0_64;
        v9 = sub_14193f8a0(v50->f0x198_32 == 2 ? (uint64_t)v50 : 0, &local_d8);
        break;
    case 3:
        v51 = (struct s_14193cc50_32 *)a1->f0x0_64;
        v9 = sub_14193e2c0(v51->f0x198_32 == 3 ? (uint64_t)v51 : 0, &local_d8);
        break;
    case 4:
        v9 = (int32_t)v34;
        return 0;
    case 5:
        v52 = (struct s_14193cc50_32 *)a1->f0x0_64;
        v9 = sub_14193f1f0(v52->f0x198_32 == 5 ? (uint64_t)v52 : 0, &local_d8);
        break;
    case 6:
        v53 = (struct s_14193cc50_32 *)a1->f0x0_64;
        v9 = sub_14193f730(v53->f0x198_32 == 6 ? (uint64_t)v53 : 0, &local_d8);
        break;
    case 7:
        v54 = (struct s_14193cc50_32 *)a1->f0x0_64;
        v9 = sub_14193e8e0(v54->f0x198_32 == 7 ? (uint64_t)v54 : 0, &local_d8);
        break;
    default:
        __unreachable();
    }
    if ((uint8_t)v9 != 0) {
        v55 = as_f32(local_b0);
        v56 = as_f32(local_b4);
        v57 = as_f32(local_ac);
        a2->f0x3c_32 = local_9c;
        a2->f0x40_64 = local_98;
        v58 = local_90;
        a2->f0x48_32 = v58;
        v59 = as_f32(local_a0);
        v60 = v55 * a1->f0x1c_f32 + v56 * a1->f0x18_f32 + v57 * a1->f0x20_f32 + a1->f0x34_f32;
        v61 = v55 * a1->f0x28_f32 + v56 * a1->f0x24_f32 + v57 * a1->f0x2c_f32 + a1->f0x38_f32;
        a2->f0x24_f32 = v55 * a1->f0x10_f32 + v56 * a1->f0xc_f32 + v57 * a1->f0x14_f32 + a1->f0x30_f32;
        v62 = as_f32(local_a4);
        a2->f0x28_f32 = v60;
        v63 = as_f32(local_a8);
        a2->f0x2c_f32 = v61;
        v64 = v59 * a1->f0x2c_f32;
        v65 = v62 * a1->f0x28_f32 + v63 * a1->f0x24_f32;
        v66 = v59 * a1->f0x14_f32;
        v67 = v62 * a1->f0x10_f32 + v63 * a1->f0xc_f32;
        a2->f0x34_f32 = v62 * a1->f0x1c_f32 + v63 * a1->f0x18_f32 + v59 * a1->f0x20_f32;
        v68 = as_f32(local_d4);
        v69 = as_f32(local_d8);
        a2->f0x38_f32 = v65 + v64;
        v70 = as_f32(local_d0);
        a2->f0x30_f32 = v67 + v66;
        v71 = v68 * a1->f0x4c_f32 + v69 * a1->f0x48_f32 + v70 * a1->f0x50_f32 + a1->f0x64_f32;
        v72 = v68 * a1->f0x58_f32 + v69 * a1->f0x54_f32 + v70 * a1->f0x5c_f32 + a1->f0x68_f32;
        a2->f0x0_f32 = v68 * a1->f0x40_f32 + v69 * a1->f0x3c_f32 + v70 * a1->f0x44_f32 + a1->f0x60_f32;
        a2->f0x4_f32 = v71;
        a2->f0x8_f32 = v72;
        return 1;
    }
    return 0;
}
