/* sub_1412adb80 @ 0x1412adb80
 * 2363 bytes, 7 blocks, 552 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412adba5 __chkstk
 *   0x1412ae22d sub_1412b0e30
 *   0x1412ae23e sub_1412ad170
 *   0x1412ae24f sub_1412aaa20
 *   0x1412ae262 sub_1412aaa20
 *   0x1412ae274 sub_1412aaa20
 *   0x1412ae287 sub_1412aaa20
 *   0x1412ae2a5 memmove (import)
 *   0x1412ae2b8 memmove (import)
 *   0x1412ae2cb memmove (import)
 *   0x1412ae2d9 sub_1412ad760
 *   0x1412ae2eb sub_1412aaa20
 *   0x1412ae2fe sub_1412aaa20
 *   0x1412ae310 sub_1412aaa20
 *   0x1412ae31e sub_1412ad760
 *   0x1412ae330 sub_1412aaa20
 *   0x1412ae343 sub_1412aaa20
 *   0x1412ae355 sub_1412aaa20
 *   0x1412ae363 sub_1412ad760
 *   0x1412ae375 sub_1412aaa20
 *   0x1412ae388 sub_1412aaa20
 *   0x1412ae39a sub_1412aaa20
 *   0x1412ae3a8 sub_1412ad760
 *   0x1412ae3b9 sub_1412aaa20
 *   0x1412ae3cc sub_1412aaa20
 *   0x1412ae3de sub_1412aaa20
 *   0x1412ae3f1 sub_1412aaa20
 *   0x1412ae40d sub_1412b0e30
 *   0x1412ae41e sub_1412ad170
 *   0x1412ae42f sub_1412aaa20
 *   0x1412ae442 sub_1412aaa20
 *   0x1412ae454 sub_1412aaa20
 *   0x1412ae467 sub_1412aaa20
 *   0x1412ae486 sub_14000b700
 *   0x1412ae495 __security_check_cookie
 * structure: 3 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1412adb80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412aa4d0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1412adb80_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint64_t f0x98_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[32];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412adb80_0) == 160, "");

// 0x1412adb80 sub_1412adb80 (2363 bytes)
// likely: that there is no result (heuristic)
void sub_1412adb80(struct s_1412adb80_0 *a1, void *a2)
{
    uint8_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v37, v38, v40, v41, v43, v45, v47,
        v49, v50, v52, v54, v56, v57, v59, v61, v63, v64, v66, v68, v70, v71, v73, v75, v77, v78, v80,
        v82, v84, v85, v87, v89, v91, v92, v94, v96, v98, v99, v100, v102, v105;
    uint64_t v33, v35, v36, v39, v42, v44, v46, v48, v51, v53, v55, v58, v60, v62, v65, v67, v69, v72,
        v74, v76, v79, v81, v83, v86, v88, v90, v93, v95, v97, v101, v103, v106, v109;
    int64_t v34;
    int8_t v104;
    uint32_t v107, v110;
    int32_t v108, v111;
    uint8_t local_218[40];
    uint8_t local_1f0[40];
    uint8_t local_1c8[40];
    uint8_t local_1a0[40];
    uint8_t local_178[40];
    uint8_t local_150[24];
    uint8_t local_138[16];
    uint8_t local_128[48];
    uint8_t local_f8[128];
    uint8_t local_78;
    uint8_t local_77;
    uint8_t local_76;
    uint8_t local_75;
    uint8_t local_74;
    uint8_t local_73;
    uint8_t local_72;
    uint8_t local_71;
    uint8_t local_70;
    uint8_t local_6f;
    uint8_t local_6e;
    uint8_t local_6d;
    uint8_t local_6c;
    uint8_t local_6b;
    uint8_t local_6a;
    uint8_t local_69;
    uint8_t local_68;
    uint8_t local_67;
    uint8_t local_66;
    uint8_t local_65;
    uint8_t local_64;
    uint8_t local_63;
    uint8_t local_62;
    uint8_t local_61;
    uint8_t local_60;
    uint8_t local_5f;
    uint8_t local_5e;
    uint8_t local_5d;
    uint8_t local_5c;
    uint8_t local_5b;
    uint8_t local_5a;
    uint8_t local_59;
    uint8_t local_58;
    uint8_t local_57;
    uint8_t local_56;
    uint8_t local_55;
    uint8_t local_54;
    uint8_t local_53;
    uint8_t local_52;
    uint8_t local_51;
    uint8_t local_50;
    uint8_t local_4f;
    uint8_t local_4e;
    uint8_t local_4d;
    uint8_t local_4c;
    uint8_t local_4b;
    uint8_t local_4a;
    uint8_t local_49;
    uint8_t local_48;
    uint8_t local_47;
    uint8_t local_46;
    uint8_t local_45;
    uint8_t local_44;
    uint8_t local_43;
    uint8_t local_42;
    uint8_t local_41;
    uint8_t local_40;
    uint8_t local_3f;
    uint8_t local_3e;
    uint8_t local_3d;
    uint8_t local_3c;
    uint8_t local_3b;
    uint8_t local_3a;
    uint8_t local_39;

    __chkstk();
    v1 = *(uint8_t *)a2;
    local_77 = v1 >> 4;
    v2 = *(uint8_t *)(a2 + 1);
    local_78 = v1 & 0xf;
    local_75 = v2 >> 4;
    v3 = *(uint8_t *)(a2 + 2);
    local_76 = v2 & 0xf;
    local_73 = v3 >> 4;
    v4 = *(uint8_t *)(a2 + 3);
    local_74 = v3 & 0xf;
    local_71 = v4 >> 4;
    v5 = *(uint8_t *)(a2 + 4);
    local_72 = v4 & 0xf;
    local_6f = v5 >> 4;
    v6 = *(uint8_t *)(a2 + 5);
    local_70 = v5 & 0xf;
    local_6d = v6 >> 4;
    v7 = *(uint8_t *)(a2 + 6);
    local_6e = v6 & 0xf;
    local_6b = v7 >> 4;
    v8 = *(uint8_t *)(a2 + 7);
    local_6c = v7 & 0xf;
    local_69 = v8 >> 4;
    v9 = *(uint8_t *)(a2 + 8);
    local_6a = v8 & 0xf;
    local_67 = v9 >> 4;
    v10 = *(uint8_t *)(a2 + 9);
    local_68 = v9 & 0xf;
    local_65 = v10 >> 4;
    v11 = *(uint8_t *)(a2 + 10);
    local_66 = v10 & 0xf;
    local_63 = v11 >> 4;
    v12 = *(uint8_t *)(a2 + 11);
    local_64 = v11 & 0xf;
    local_61 = v12 >> 4;
    v13 = *(uint8_t *)(a2 + 12);
    local_62 = v12 & 0xf;
    local_5f = v13 >> 4;
    v14 = *(uint8_t *)(a2 + 13);
    local_60 = v13 & 0xf;
    local_5d = v14 >> 4;
    v15 = *(uint8_t *)(a2 + 14);
    local_5e = v14 & 0xf;
    local_5b = v15 >> 4;
    v16 = *(uint8_t *)(a2 + 15);
    local_5c = v15 & 0xf;
    local_59 = v16 >> 4;
    v17 = *(uint8_t *)(a2 + 16);
    local_5a = v16 & 0xf;
    local_57 = v17 >> 4;
    v18 = *(uint8_t *)(a2 + 17);
    local_58 = v17 & 0xf;
    local_55 = v18 >> 4;
    v19 = *(uint8_t *)(a2 + 18);
    local_56 = v18 & 0xf;
    local_53 = v19 >> 4;
    v20 = *(uint8_t *)(a2 + 19);
    local_54 = v19 & 0xf;
    local_51 = v20 >> 4;
    v21 = *(uint8_t *)(a2 + 20);
    local_52 = v20 & 0xf;
    local_4f = v21 >> 4;
    v22 = *(uint8_t *)(a2 + 21);
    local_50 = v21 & 0xf;
    local_4d = v22 >> 4;
    v23 = *(uint8_t *)(a2 + 22);
    local_4e = v22 & 0xf;
    local_4b = v23 >> 4;
    v24 = *(uint8_t *)(a2 + 23);
    local_4c = v23 & 0xf;
    local_49 = v24 >> 4;
    v25 = *(uint8_t *)(a2 + 24);
    local_4a = v24 & 0xf;
    local_47 = v25 >> 4;
    v26 = *(uint8_t *)(a2 + 25);
    local_48 = v25 & 0xf;
    local_45 = v26 >> 4;
    v27 = *(uint8_t *)(a2 + 26);
    local_46 = v26 & 0xf;
    local_44 = v27 & 0xf;
    local_43 = v27 >> 4;
    v28 = *(uint8_t *)(a2 + 27);
    local_41 = v28 >> 4;
    v29 = *(uint8_t *)(a2 + 28);
    local_42 = v28 & 0xf;
    local_3f = v29 >> 4;
    v30 = *(uint8_t *)(a2 + 29);
    local_40 = v29 & 0xf;
    local_3d = v30 >> 4;
    v31 = *(uint8_t *)(a2 + 30);
    local_3e = v30 & 0xf;
    local_3b = v31 >> 4;
    v32 = *(uint8_t *)(a2 + 31);
    local_3c = v31 & 0xf;
    local_3a = v32 & 0xf;
    local_39 = v32 >> 4;
    v33 = ((uint64_t)a2 & 0xffffffffffffff00) | 0;
    v34 = 0;
    do {
        v35 = (uint64_t)local_138 + v34;
        v36 = v35 + 192;
        v37 = (uint8_t)v33 + *(uint8_t *)v36;
        v38 = (int8_t)(((v33 & 0xffffffffffffff00) | v37) + 8) >> 4;
        *(uint8_t *)v36 = v37 - (v38 << 4);
        v39 = v35 + 193;
        v40 = *(uint8_t *)v39 + v38;
        v41 = (int8_t)(v40 + 8) >> 4;
        *(uint8_t *)v39 = v40 - (v41 << 4);
        v42 = v35 + 194;
        v43 = *(uint8_t *)v42 + v41;
        v44 = (uint64_t)v43 + 8;
        v45 = (int8_t)v44 >> 4;
        v46 = v35 + 195;
        v47 = v45 + *(uint8_t *)v46;
        *(uint8_t *)v42 = v43 - (v45 << 4);
        v48 = v35 + 196;
        v49 = (int8_t)(((v44 & 0xffffffffffffff00) | v47) + 8) >> 4;
        v50 = *(uint8_t *)v48 + v49;
        *(uint8_t *)v46 = v47 - (v49 << 4);
        v51 = (uint64_t)v50 + 8;
        v52 = (int8_t)v51 >> 4;
        v53 = v35 + 197;
        v54 = v52 + *(uint8_t *)v53;
        *(uint8_t *)v48 = v50 - (v52 << 4);
        v55 = v35 + 198;
        v56 = (int8_t)(((v51 & 0xffffffffffffff00) | v54) + 8) >> 4;
        v57 = *(uint8_t *)v55 + v56;
        *(uint8_t *)v53 = v54 - (v56 << 4);
        v58 = (uint64_t)v57 + 8;
        v59 = (int8_t)v58 >> 4;
        v60 = v35 + 199;
        v61 = v59 + *(uint8_t *)v60;
        *(uint8_t *)v55 = v57 - (v59 << 4);
        v62 = v35 + 200;
        v63 = (int8_t)(((v58 & 0xffffffffffffff00) | v61) + 8) >> 4;
        v64 = *(uint8_t *)v62 + v63;
        *(uint8_t *)v60 = v61 - (v63 << 4);
        v65 = (uint64_t)v64 + 8;
        v66 = (int8_t)v65 >> 4;
        v67 = v35 + 201;
        v68 = v66 + *(uint8_t *)v67;
        *(uint8_t *)v62 = v64 - (v66 << 4);
        v69 = v35 + 202;
        v70 = (int8_t)(((v65 & 0xffffffffffffff00) | v68) + 8) >> 4;
        v71 = *(uint8_t *)v69 + v70;
        *(uint8_t *)v67 = v68 - (v70 << 4);
        v72 = (uint64_t)v71 + 8;
        v73 = (int8_t)v72 >> 4;
        v74 = v35 + 203;
        v75 = v73 + *(uint8_t *)v74;
        *(uint8_t *)v69 = v71 - (v73 << 4);
        v76 = v35 + 204;
        v77 = (int8_t)(((v72 & 0xffffffffffffff00) | v75) + 8) >> 4;
        v78 = *(uint8_t *)v76 + v77;
        *(uint8_t *)v74 = v75 - (v77 << 4);
        v79 = (uint64_t)v78 + 8;
        v80 = (int8_t)v79 >> 4;
        v81 = v35 + 205;
        v82 = v80 + *(uint8_t *)v81;
        *(uint8_t *)v76 = v78 - (v80 << 4);
        v83 = v35 + 206;
        v84 = (int8_t)(((v79 & 0xffffffffffffff00) | v82) + 8) >> 4;
        v85 = *(uint8_t *)v83 + v84;
        *(uint8_t *)v81 = v82 - (v84 << 4);
        v86 = (uint64_t)v85 + 8;
        v87 = (int8_t)v86 >> 4;
        v88 = v35 + 207;
        v89 = v87 + *(uint8_t *)v88;
        *(uint8_t *)v83 = v85 - (v87 << 4);
        v90 = v35 + 208;
        v91 = (int8_t)(((v86 & 0xffffffffffffff00) | v89) + 8) >> 4;
        v92 = *(uint8_t *)v90 + v91;
        *(uint8_t *)v88 = v89 - (v91 << 4);
        v93 = (uint64_t)v92 + 8;
        v94 = (int8_t)v93 >> 4;
        v95 = v35 + 209;
        v96 = v94 + *(uint8_t *)v95;
        *(uint8_t *)v90 = v92 - (v94 << 4);
        v97 = v35 + 210;
        v98 = (int8_t)(((v93 & 0xffffffffffffff00) | v96) + 8) >> 4;
        v99 = *(uint8_t *)v97 + v98;
        *(uint8_t *)v95 = v96 - (v98 << 4);
        v100 = (int8_t)(v99 + 8) >> 4;
        v101 = v35 + 211;
        *(uint8_t *)v101 = *(uint8_t *)v101 + v100;
        v102 = (int8_t)(*(uint8_t *)v101 + 8) >> 4;
        v103 = v35 + 212;
        *(uint8_t *)v103 = *(uint8_t *)v103 + v102;
        *(uint8_t *)v97 = v99 - (v100 << 4);
        v104 = *(uint8_t *)v103 + 8;
        *(uint8_t *)v101 = *(uint8_t *)v101 - (v102 << 4);
        v105 = v104 >> 4;
        *(uint8_t *)v103 = *(uint8_t *)v103 - (v105 << 4);
        v34 = v34 + 21;
        v33 = v105;
    } while (v34 < 63);
    local_39 = local_39 + v105;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x28_32 = 1;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x50_32 = 1;
    a1->f0x78_64 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    v106 = (uint64_t)&local_77;
    v107 = 1;
    do {
        sub_1412b0e30(local_f8, v107 >> 1, *(uint8_t *)v106);
        sub_1412ad170(local_218, a1, local_f8);
        sub_1412aaa20(a1, local_218, local_1a0);
        sub_1412aaa20((void *)a1 + 40, local_1f0, local_1c8);
        sub_1412aaa20((void *)a1 + 80, local_1c8, local_1a0);
        sub_1412aaa20((void *)a1 + 120, local_218, local_1f0);
        v108 = v107 + 2;
        v106 = v106 + 2;
        v107 = v108;
    } while ((int32_t)v107 < 64);
    memmove(local_178, a1, 40) /* likely */;
    memmove(local_150, (void *)a1 + 40, 40) /* likely */;
    memmove(local_128, (void *)a1 + 80, 40) /* likely */;
    sub_1412ad760(local_218, local_178);
    sub_1412aaa20(local_178, local_218, local_1a0);
    sub_1412aaa20(local_150, local_1f0, local_1c8);
    sub_1412aaa20(local_128, local_1c8, local_1a0);
    sub_1412ad760(local_218, local_178);
    sub_1412aaa20(local_178, local_218, local_1a0);
    sub_1412aaa20(local_150, local_1f0, local_1c8);
    sub_1412aaa20(local_128, local_1c8, local_1a0);
    sub_1412ad760(local_218, local_178);
    sub_1412aaa20(local_178, local_218, local_1a0);
    sub_1412aaa20(local_150, local_1f0, local_1c8);
    sub_1412aaa20(local_128, local_1c8, local_1a0);
    sub_1412ad760(local_218, local_178);
    sub_1412aaa20(a1, local_218, local_1a0);
    sub_1412aaa20((void *)a1 + 40, local_1f0, local_1c8);
    sub_1412aaa20((void *)a1 + 80, local_1c8, local_1a0);
    sub_1412aaa20((void *)a1 + 120, local_218, local_1f0);
    v109 = (uint64_t)&local_78;
    v110 = 0;
    do {
        sub_1412b0e30(local_f8, v110 >> 1, *(uint8_t *)v109);
        sub_1412ad170(local_218, a1, local_f8);
        sub_1412aaa20(a1, local_218, local_1a0);
        sub_1412aaa20((void *)a1 + 40, local_1f0, local_1c8);
        sub_1412aaa20((void *)a1 + 80, local_1c8, local_1a0);
        sub_1412aaa20((void *)a1 + 120, local_218, local_1f0);
        v111 = v110 + 2;
        v109 = v109 + 2;
        v110 = v111;
    } while ((int32_t)v110 < 64);
    sub_14000b700(&local_78, 64);
    return;
}
