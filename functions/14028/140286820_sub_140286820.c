/* sub_140286820 @ 0x140286820
 * 1825 bytes, 4 blocks, 372 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402868d7 sub_14027a650
 *   0x140286bf4 sub_14027a650
 *   0x140286ee1 (indirect)
 *   0x140286eef __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140286820(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (an indirect call may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140286820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[136];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[4];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    uint8_t f0x100_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140286820_0) == 257, "");

struct s_140286820_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140286820_1) == 12, "");

struct s_140286820_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140286820_2) == 12, "");

struct s_140286820_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140286820_32) == 60, "");

struct s_140286820_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140286820_33) == 60, "");

// 0x140286820 sub_140286820 (1825 bytes)
// likely: that there is no result (heuristic)
void sub_140286820(struct s_140286820_0 *a1, struct s_140286820_1 *a2, struct s_140286820_2 *a3, float a4)
{
    uint8_t v1;
    float v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v37, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70;
    struct s_140286820_33 *v3;
    uint128_t v35, v36;
    struct s_140286820_32 *v38;
    void *v71;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[64];

    v1 = a1->f0x100_8;
    local_120 = as_u32(a4 * a2->f0x0_f32 + a3->f0x0_f32);
    if (v1 == 0) {
        v2 = a4 * a2->f0x8_f32 + a3->f0x8_f32;
        local_118 = as_u32(a4 * a2->f0x4_f32 + a3->f0x4_f32);
        local_11c = as_u32(v2);
        v3 = (struct s_140286820_33 *)sub_14027a650((void *)a1 + 128, local_f8);
        v4 = a1->f0xc4_f32;
        v5 = a1->f0xc8_f32;
        v6 = a1->f0xc0_f32;
        v7 = v6 * v3->f0x0_f32;
        v8 = v3->f0x10_f32;
        v9 = v3->f0x20_f32;
        v10 = v3->f0x14_f32;
        v11 = v3->f0x24_f32;
        v12 = a3->f0x0_f32;
        v13 = a3->f0x4_f32;
        v14 = a1->f0xd4_f32;
        v15 = a1->f0xd0_f32;
        v16 = a1->f0xd8_f32;
        local_124 = v3->f0x4_32;
        v17 = v4 * v3->f0x34_f32;
        v18 = v4 * v3->f0x18_f32;
        v19 = v5 * v3->f0x38_f32;
        v20 = v5 * v3->f0x28_f32;
        v21 = as_f32(local_124) * v15;
        local_128 = as_u32((v7 + v4 * v8 + v5 * v9) * v12 + (v6 * as_f32(local_124) + v4 * v10 + v5 * v11) * v13);
        v22 = v3->f0x0_f32;
        local_128 = as_u32(as_f32(local_128) + (v6 * v3->f0x8_f32 + v18 + v20) * a3->f0x8_f32 + (v6 * v3->f0x30_f32 + v17 + v19 + a1->f0xf0_f32));
        v23 = v3->f0x38_f32;
        v24 = a1->f0xe8_f32;
        v25 = a1->f0xe4_f32;
        v26 = (v22 * v15 + v8 * v14 + v9 * v16) * v12 + (v21 + v10 * v14 + v11 * v16) * v13 + (v3->f0x8_f32 * v15 + v3->f0x18_f32 * v14 + v3->f0x28_f32 * v16) * a3->f0x8_f32 + (v3->f0x30_f32 * v15 + v3->f0x34_f32 * v14 + v23 * v16 + a1->f0xf4_f32);
        v27 = a1->f0xe0_f32;
        v28 = v3->f0x34_f32 * v25;
        v29 = (as_f32(local_118) - v26) * a2->f0x4_f32;
        v30 = (as_f32(local_124) * v27 + v10 * v25 + v11 * v24) * v13 + (v22 * v27 + v8 * v25 + v9 * v24) * v12 + (v3->f0x8_f32 * v27 + v3->f0x18_f32 * v25 + v3->f0x28_f32 * v24) * a3->f0x8_f32;
        v31 = v3->f0x30_f32 * v27;
        local_104 = as_u32(v26);
        v32 = v30 + (v31 + v28 + v23 * v24 + a1->f0xf8_f32);
        v33 = as_f32(local_128);
        v34 = as_f32(local_120) - v33;
        local_108 = as_u32(v33);
        local_100 = as_u32(v32);
        v35 = (uint128_t)as_u32(v29 + v34 * a2->f0x0_f32 + (as_f32(local_11c) - v32) * a2->f0x8_f32);
        v36 = (uint128_t)as_u32(v33);
    } else {
        v37 = a4 * a2->f0x4_f32 + a3->f0x4_f32;
        local_11c = as_u32(a4 * a2->f0x8_f32 + a3->f0x8_f32);
        local_128 = as_u32(v37);
        v38 = (struct s_140286820_32 *)sub_14027a650((void *)a1 + 64, local_f8);
        v39 = a1->f0xc8_f32;
        v40 = a1->f0xc0_f32;
        v41 = a1->f0xc4_f32;
        v42 = v38->f0x0_f32;
        v43 = v38->f0x10_f32;
        v44 = v38->f0x20_f32;
        v45 = v38->f0x14_f32;
        v46 = v38->f0x4_f32;
        v47 = v38->f0x24_f32;
        v48 = v38->f0x18_f32;
        v49 = a1->f0xd4_f32;
        v50 = a1->f0xd0_f32;
        v51 = a1->f0xd8_f32;
        local_118 = as_u32(v42);
        v52 = v41 * v38->f0x34_f32;
        v53 = v39 * v38->f0x38_f32;
        v54 = v39 * v38->f0x28_f32;
        local_124 = as_u32((v40 * v42 + v41 * v43 + v39 * v44) * as_f32(local_120) + (v40 * v46 + v41 * v45 + v39 * v47) * as_f32(local_128));
        v55 = as_f32(local_118) * v50;
        local_124 = as_u32(as_f32(local_124) + (v40 * v38->f0x8_f32 + v41 * v48 + v54) * as_f32(local_11c) + (v40 * v38->f0x30_f32 + v52 + v53 + a1->f0xf0_f32));
        v56 = v38->f0x8_f32;
        v57 = v38->f0x28_f32;
        v58 = v38->f0x38_f32;
        v59 = v38->f0x34_f32;
        v60 = a1->f0xe0_f32;
        v61 = a1->f0xe4_f32;
        v62 = (v55 + v43 * v49 + v44 * v51) * as_f32(local_120) + (v46 * v50 + v45 * v49 + v47 * v51) * as_f32(local_128) + (v56 * v50 + v48 * v49 + v57 * v51) * as_f32(local_11c) + (v38->f0x30_f32 * v50 + v59 * v49 + v58 * v51 + a1->f0xf4_f32);
        v63 = a1->f0xe8_f32;
        v64 = a2->f0x4_f32;
        v65 = a2->f0x0_f32;
        v66 = as_f32(local_124);
        v67 = (as_f32(local_118) * v60 + v43 * v61 + v44 * v63) * as_f32(local_120) + (v46 * v60 + v45 * v61 + v47 * v63) * as_f32(local_128) + (v56 * v60 + v48 * v61 + v57 * v63) * as_f32(local_11c) + (v38->f0x30_f32 * v60 + v59 * v61 + v58 * v63 + a1->f0xf8_f32);
        v68 = a2->f0x8_f32;
        v69 = (v67 - a3->f0x8_f32) * v68;
        v70 = (v66 - a3->f0x0_f32) * v65 + (v62 - a3->f0x4_f32) * v64 + v69;
        local_108 = as_u32(v65 * v70 + v66);
        local_104 = as_u32(v64 * v70 + v62);
        local_100 = as_u32(v68 * v70 + v67);
        v35 = (uint128_t)as_u32(v70);
        v36 = (uint128_t)as_u32(v69);
    }
    v71 = (void *)a1->f0x30_64;
    local_fc = 0;
    VCALL(v71, 3)(v71, v36, &local_108, v35) /* likely */;
    return;
}
