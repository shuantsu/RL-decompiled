/* sub_14007890d @ 0x14007890d
 * 956 bytes, 14 blocks, 244 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_14007b15e
 *   sub_14007b53e
 *   sub_140078d1e
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14255ce34 g_14255ce34 read 8
 * interface:
 *   signature: void sub_14007890d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, r8, r9, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rsi, rdi, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14007890d_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007890d_32) == 64, "");

struct s_14007890d_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007890d_33) == 64, "");

// 0x14007890d sub_14007890d (956 bytes)
// likely: that there is no result (heuristic)
void sub_14007890d(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1;
    int64_t v2;
    uint128_t v3, v4, v99, v114;
    uint32_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113;
    uint64_t v84, v100, v101;
    struct s_14007890d_32 *v85;
    struct s_14007890d_33 *v86;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (void *)a5;
    if (a3 == 0) {
        return;
    }
    v2 = *(uint64_u *)&g_14255ce34;
    if (((uint64_t)v2 >> 48) & 1) {
        sub_14007b15e(a4, a3, v1); return;
    }
    if (v2 < 0) {
        sub_14007b53e(a4, a3, v1); return;
    }
    if (((uint32_t)v2 & 0x200) != 0) {
        sub_140078d1e(a4, a3, v1); return;
    }
    v3 = *(uint128_u *)(a4 + 16);
    v4 = *(uint128_u *)v1;
    *(uint128_u *)local_78 = *(uint128_u *)a4;
    *(uint128_u *)local_68 = v3;
    *(uint128_u *)local_58 = v4;
    for (;;) {
        v5 = *(uint32_u *)local_78;
        v6 = *(uint32_u *)&local_78[4];
        v7 = *(uint32_u *)&local_78[8];
        v8 = *(uint32_u *)&local_78[12];
        v9 = *(uint32_u *)&local_58[4];
        v10 = *(uint32_u *)&local_58[8];
        v11 = *(uint32_u *)&local_58[12];
        local_48 = a3;
        local_40 = (uint64_t)a2;
        local_38 = (uint64_t)a1;
        v12 = 0x61707865;
        v13 = v4;
        v14 = 0x3320646e;
        v15 = (uint64_t)v3;
        v16 = (uint64_t)v3 >> 32;
        v17 = 0x79622d32;
        v18 = 0x6b206574;
        v19 = 10;
        do {
            v20 = v12 + v5;
            v21 = rol32(v13 ^ v20, 16);
            v22 = v14 + v6;
            v23 = rol32(v9 ^ v22, 16);
            v24 = v15 + v21;
            v25 = rol32(v5 ^ v24, 12);
            v26 = v16 + v23;
            v27 = rol32(v6 ^ v26, 12);
            v28 = v20 + v25;
            v29 = rol32(v21 ^ v28, 8);
            v30 = v22 + v27;
            v31 = rol32(v23 ^ v30, 8);
            v32 = v24 + v29;
            v33 = rol32(v25 ^ v32, 7);
            v34 = v26 + v31;
            v35 = rol32(v27 ^ v34, 7);
            *(uint32_u *)local_68 = v32;
            *(uint32_u *)&local_68[4] = v34;
            v36 = v17 + v7;
            v37 = rol32(v10 ^ v36, 16);
            v38 = v18 + v8;
            v39 = rol32(v11 ^ v38, 16);
            v40 = *(uint32_u *)&local_68[8] + v37;
            v41 = rol32(v7 ^ v40, 12);
            v42 = *(uint32_u *)&local_68[12] + v39;
            v43 = rol32(v8 ^ v42, 12);
            v44 = v36 + v41;
            v45 = rol32(v37 ^ v44, 8);
            v46 = v38 + v43;
            v47 = rol32(v39 ^ v46, 8);
            v48 = v40 + v45;
            v49 = rol32(v41 ^ v48, 7);
            v50 = v42 + v47;
            v51 = rol32(v43 ^ v50, 7);
            v52 = v28 + v35;
            v53 = rol32(v47 ^ v52, 16);
            v54 = v30 + v49;
            v55 = rol32(v29 ^ v54, 16);
            v56 = v48 + v53;
            v57 = rol32(v35 ^ v56, 12);
            v58 = v50 + v55;
            v59 = rol32(v49 ^ v58, 12);
            v60 = v52 + v57;
            v61 = rol32(v53 ^ v60, 8);
            v62 = v54 + v59;
            v63 = rol32(v55 ^ v62, 8);
            v64 = v56 + v61;
            v65 = rol32(v57 ^ v64, 7);
            v66 = v58 + v63;
            v67 = rol32(v59 ^ v66, 7);
            *(uint32_u *)&local_68[8] = v64;
            *(uint32_u *)&local_68[12] = v66;
            v68 = v44 + v51;
            v69 = rol32(v31 ^ v68, 16);
            v70 = v46 + v33;
            v71 = rol32(v45 ^ v70, 16);
            v72 = *(uint32_u *)local_68 + v69;
            v73 = rol32(v51 ^ v72, 12);
            v74 = *(uint32_u *)&local_68[4] + v71;
            v75 = rol32(v33 ^ v74, 12);
            v76 = v68 + v73;
            v77 = rol32(v69 ^ v76, 8);
            v78 = v70 + v75;
            v79 = rol32(v71 ^ v78, 8);
            v80 = v72 + v77;
            v81 = rol32(v73 ^ v80, 7);
            v82 = v74 + v79;
            v83 = rol32(v75 ^ v82, 7);
            v12 = v60;
            v5 = v83;
            v13 = v63;
            v14 = v62;
            v6 = v65;
            v9 = v77;
            v15 = v80;
            v16 = v82;
            v17 = v76;
            v7 = v67;
            v10 = v79;
            v18 = v78;
            v8 = v81;
            v11 = v61;
            v19 = v19 - 1;
        } while (v19 != 0);
        *(uint32_u *)&local_68[4] = v82;
        *(uint32_u *)local_68 = v80;
        v84 = local_48;
        v85 = (struct s_14007890d_32 *)local_40;
        v4 = v_add32x4(v4, 1);
        v86 = (struct s_14007890d_33 *)local_38;
        v87 = v60 + 0x61707865;
        v88 = v62 + 0x3320646e;
        v89 = v76 + 0x79622d32;
        v90 = v78 + 0x6b206574;
        v91 = v83 + *(uint32_u *)local_78;
        v92 = v65 + *(uint32_u *)&local_78[4];
        v93 = v67 + *(uint32_u *)&local_78[8];
        v94 = v81 + *(uint32_u *)&local_78[12];
        v95 = v63 + *(uint32_u *)local_58;
        v96 = v77 + *(uint32_u *)&local_58[4];
        v97 = v79 + *(uint32_u *)&local_58[8];
        v98 = v61 + *(uint32_u *)&local_58[12];
        v99 = v_add32x4(v3, *(uint128_u *)local_68);
        if (v84 >= 64) goto continue_140078bd6;
        local_88 = v87;
        local_84 = v88;
        local_80 = v89;
        local_7c = v90;
        *(uint32_u *)local_78 = v91;
        *(uint32_u *)&local_78[4] = v92;
        *(uint32_u *)&local_78[8] = v93;
        *(uint32_u *)&local_78[12] = v94;
        *(uint128_u *)local_68 = v99;
        *(uint32_u *)local_58 = v95;
        *(uint32_u *)&local_58[4] = v96;
        *(uint32_u *)&local_58[8] = v97;
        *(uint32_u *)&local_58[12] = v98;
        v100 = 0;
        for (;;) {
            v101 = v100 + 1;
            *(uint8_t *)((void *)v86 + v101 - 1) = *(uint8_t *)((void *)v85 + v100) ^ (uint32_t)*(uint8_t *)((void *)&local_88 + v100);
            if (v84 == 1) {
                return;
            }
            v100 = v101;
            v84 = v84 - 1;
        }
    continue_140078bd6:
        v102 = v87 ^ v85->f0x0_32;
        v103 = v88 ^ v85->f0x4_32;
        v104 = v89 ^ v85->f0x8_32;
        v105 = v90 ^ v85->f0xc_32;
        v106 = v91 ^ v85->f0x10_32;
        v107 = v92 ^ v85->f0x14_32;
        v108 = v93 ^ v85->f0x18_32;
        v109 = v94 ^ v85->f0x1c_32;
        v110 = v95 ^ v85->f0x30_32;
        v111 = v96 ^ v85->f0x34_32;
        v112 = v97 ^ v85->f0x38_32;
        v113 = v98 ^ v85->f0x3c_32;
        v114 = *(uint128_u *)((void *)v85 + 32) ^ v99;
        *(uint128_u *)local_68 = v3;
        *(uint32_u *)local_58 = v4;
        v86->f0x0_32 = v102;
        v86->f0x4_32 = v103;
        v86->f0x8_32 = v104;
        v86->f0xc_32 = v105;
        v86->f0x10_32 = v106;
        v86->f0x14_32 = v107;
        v86->f0x18_32 = v108;
        v86->f0x1c_32 = v109;
        *(uint128_u *)((void *)v86 + 32) = v114;
        v86->f0x30_32 = v110;
        v86->f0x34_32 = v111;
        v86->f0x38_32 = v112;
        v86->f0x3c_32 = v113;
        if (v84 == 64) break;
        a3 = v84 - 64;
        a2 = (void *)v85 + 64;
        a1 = (void *)v86 + 64;
    }
    return;
}
