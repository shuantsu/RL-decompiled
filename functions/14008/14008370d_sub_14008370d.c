/* sub_14008370d @ 0x14008370d
 * 2275 bytes, 7 blocks, 574 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x140083ff8: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14008370d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r12, r13, r14, r15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14008370d_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14008370d_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008370d_0) == 64, "");

struct s_14008370d_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008370d_32) == 24, "");

// 0x14008370d sub_14008370d (2275 bytes)
// likely: that there is no result (heuristic)
void sub_14008370d(struct s_14008370d_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v53, v54, v56,
        v57, v58, v59, v61, v62, v77, v78, v79, v80, v81, v82, v83, v84, v85, v88;
    uint32_t v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v55, v60,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76;
    struct s_14008370d_0 *v86;
    void *v87;
    uint8_t local_d8[168];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    local_8 = rbx;
    local_10 = rbp;
    local_18 = r12;
    local_20 = r13;
    local_28 = r14;
    local_30 = r15;
    v1 = (uint64_t)local_d8 & 0xffffffffffffffc0;
    v2 = v1 + 128;
    *(ptr_u *)v2 = a1;
    v3 = v1 + 136;
    *(ptr_u *)v3 = a2;
    v4 = v1 + 144;
    *(uint64_u *)v4 = a3;
    *(ptr_u *)(v1 + 160) = ret_addr;
    v5 = a1->f0x0_64;
    v6 = a1->f0x8_64;
    v7 = a1->f0x10_64;
    v8 = a1->f0x18_64;
    v9 = a1->f0x20_64;
    v10 = a1->f0x28_64;
    v11 = a1->f0x30_64;
    v12 = a1->f0x38_64;
    for (;;) {
        *(uint64_u *)v1 = v5;
        v13 = v1 + 8;
        *(uint64_u *)v13 = v6;
        v14 = v1 + 16;
        *(uint64_u *)v14 = v7;
        v15 = v1 + 24;
        *(uint64_u *)v15 = v8;
        v16 = v1 + 32;
        *(uint64_u *)v16 = v9;
        v17 = v1 + 40;
        *(uint64_u *)v17 = v10;
        v18 = v1 + 48;
        *(uint64_u *)v18 = v11;
        v19 = v1 + 56;
        *(uint64_u *)v19 = v12;
        v20 = v6 ^ *(uint64_u *)(a2 + 8);
        v21 = v7 ^ *(uint64_u *)(a2 + 16);
        v22 = v8 ^ *(uint64_u *)(a2 + 24);
        v23 = v9 ^ *(uint64_u *)(a2 + 32);
        v24 = v10 ^ *(uint64_u *)(a2 + 40);
        v25 = v11 ^ *(uint64_u *)(a2 + 48);
        v26 = v12 ^ *(uint64_u *)(a2 + 56);
        v27 = v1 + 64;
        *(uint64_u *)v27 = v5 ^ *(uint64_u *)a2;
        v28 = v1 + 72;
        *(uint64_u *)v28 = v20;
        v29 = v1 + 80;
        *(uint64_u *)v29 = v21;
        v30 = v1 + 88;
        *(uint64_u *)v30 = v22;
        v31 = v1 + 96;
        *(uint64_u *)v31 = v23;
        v32 = v1 + 104;
        *(uint64_u *)v32 = v24;
        v33 = v1 + 112;
        *(uint64_u *)v33 = v25;
        v34 = v1 + 120;
        *(uint64_u *)v34 = v26;
        v35 = v1 + 152;
        *(uint64_u *)v35 = 0;
        v36 = 0;
        for (;;) {
            v37 = *(uint32_u *)v1;
            v38 = *(uint32_u *)(v1 + 4);
            v39 = *(uint32_u *)v13;
            v40 = *(uint32_u *)(v1 + 12);
            v41 = *(uint32_u *)v14;
            v42 = *(uint32_u *)(v1 + 20);
            v43 = *(uint32_u *)v15;
            v44 = *(uint32_u *)(v1 + 28);
            v45 = *(uint32_u *)v16;
            v46 = *(uint32_u *)(v1 + 36);
            v47 = *(uint32_u *)v17;
            v48 = *(uint32_u *)(v1 + 44);
            v49 = *(uint32_u *)v18;
            v50 = *(uint32_u *)(v1 + 52);
            v51 = *(uint32_u *)v19;
            v52 = *(uint32_u *)(v1 + 60);
            v53 = *(uint64_u *)(((uint64_t)(uint8_t)(v38 >> 24) << 4) + 0x140084001) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v40 >> 16) << 4) + 0x140084002) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v42 >> 8) << 4) + 0x140084003) ^ *(uint64_u *)(((uint64_t)(uint8_t)v44 << 4) + 0x140084004) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v45 >> 24) << 4) + 0x140084005) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v47 >> 16) << 4) + 0x140084006) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v49 >> 8) << 4) + 0x140084007) ^ *(uint64_u *)(((uint64_t)(uint8_t)v51 << 4) + 0x140084000);
            v54 = *(uint64_u *)((v36 << 3) + 0x140085000) ^ *(uint64_u *)(((uint64_t)(uint8_t)v37 << 4) + 0x140084000) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v40 >> 24) << 4) + 0x140084001) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v42 >> 16) << 4) + 0x140084002) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v44 >> 8) << 4) + 0x140084003) ^ *(uint64_u *)(((uint64_t)(uint8_t)v46 << 4) + 0x140084004) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v47 >> 24) << 4) + 0x140084005) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v49 >> 16) << 4) + 0x140084006) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v51 >> 8) << 4) + 0x140084007);
            v55 = *(uint32_u *)v27;
            v56 = *(uint64_u *)(((uint64_t)(uint8_t)(v37 >> 8) << 4) + 0x140084007) ^ *(uint64_u *)(((uint64_t)(uint8_t)v39 << 4) + 0x140084000) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v42 >> 24) << 4) + 0x140084001) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v44 >> 16) << 4) + 0x140084002) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v46 >> 8) << 4) + 0x140084003) ^ *(uint64_u *)(((uint64_t)(uint8_t)v48 << 4) + 0x140084004) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v49 >> 24) << 4) + 0x140084005) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v51 >> 16) << 4) + 0x140084006);
            v57 = *(uint64_u *)(((uint64_t)(uint8_t)(v37 >> 16) << 4) + 0x140084006) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v39 >> 8) << 4) + 0x140084007) ^ *(uint64_u *)(((uint64_t)(uint8_t)v41 << 4) + 0x140084000) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v44 >> 24) << 4) + 0x140084001) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v46 >> 16) << 4) + 0x140084002) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v48 >> 8) << 4) + 0x140084003) ^ *(uint64_u *)(((uint64_t)(uint8_t)v50 << 4) + 0x140084004) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v51 >> 24) << 4) + 0x140084005);
            v58 = *(uint64_u *)(((uint64_t)(uint8_t)(v37 >> 24) << 4) + 0x140084005) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v39 >> 16) << 4) + 0x140084006) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v41 >> 8) << 4) + 0x140084007) ^ *(uint64_u *)(((uint64_t)(uint8_t)v43 << 4) + 0x140084000) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v46 >> 24) << 4) + 0x140084001) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v48 >> 16) << 4) + 0x140084002) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v50 >> 8) << 4) + 0x140084003) ^ *(uint64_u *)(((uint64_t)(uint8_t)v52 << 4) + 0x140084004);
            v59 = *(uint64_u *)(((uint64_t)(uint8_t)v38 << 4) + 0x140084004) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v39 >> 24) << 4) + 0x140084005) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v41 >> 16) << 4) + 0x140084006) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v43 >> 8) << 4) + 0x140084007) ^ *(uint64_u *)(((uint64_t)(uint8_t)v45 << 4) + 0x140084000) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v48 >> 24) << 4) + 0x140084001) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v50 >> 16) << 4) + 0x140084002) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v52 >> 8) << 4) + 0x140084003);
            v60 = *(uint32_u *)(v1 + 68);
            v61 = *(uint64_u *)(((uint64_t)(uint8_t)(v38 >> 8) << 4) + 0x140084003) ^ *(uint64_u *)(((uint64_t)(uint8_t)v40 << 4) + 0x140084004) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v41 >> 24) << 4) + 0x140084005) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v43 >> 16) << 4) + 0x140084006) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v45 >> 8) << 4) + 0x140084007) ^ *(uint64_u *)(((uint64_t)(uint8_t)v47 << 4) + 0x140084000) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v50 >> 24) << 4) + 0x140084001) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v52 >> 16) << 4) + 0x140084002);
            v62 = *(uint64_u *)(((uint64_t)(uint8_t)(v38 >> 16) << 4) + 0x140084002) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v40 >> 8) << 4) + 0x140084003) ^ *(uint64_u *)(((uint64_t)(uint8_t)v42 << 4) + 0x140084004) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v43 >> 24) << 4) + 0x140084005) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v45 >> 16) << 4) + 0x140084006) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v47 >> 8) << 4) + 0x140084007) ^ *(uint64_u *)(((uint64_t)(uint8_t)v49 << 4) + 0x140084000) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v52 >> 24) << 4) + 0x140084001);
            *(uint64_u *)v1 = v54;
            *(uint64_u *)v13 = v56;
            *(uint64_u *)v14 = v57;
            *(uint64_u *)v15 = v58;
            *(uint64_u *)v16 = v59;
            *(uint64_u *)v17 = v61;
            *(uint64_u *)v18 = v62;
            *(uint64_u *)v19 = v53;
            v63 = *(uint32_u *)v28;
            v64 = *(uint32_u *)(v1 + 76);
            v65 = *(uint32_u *)v29;
            v66 = *(uint32_u *)(v1 + 84);
            v67 = *(uint32_u *)v30;
            v68 = *(uint32_u *)(v1 + 92);
            v69 = *(uint32_u *)v31;
            v70 = *(uint32_u *)(v1 + 100);
            v71 = *(uint32_u *)v32;
            v72 = *(uint32_u *)(v1 + 108);
            v73 = *(uint32_u *)v33;
            v74 = *(uint32_u *)(v1 + 116);
            v75 = *(uint32_u *)v34;
            v76 = *(uint32_u *)(v1 + 124);
            v77 = v53 ^ *(uint64_u *)(((uint64_t)(uint8_t)(v60 >> 24) << 4) + 0x140084001) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v64 >> 16) << 4) + 0x140084002) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v66 >> 8) << 4) + 0x140084003) ^ *(uint64_u *)(((uint64_t)(uint8_t)v68 << 4) + 0x140084004) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v69 >> 24) << 4) + 0x140084005) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v71 >> 16) << 4) + 0x140084006) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v73 >> 8) << 4) + 0x140084007) ^ *(uint64_u *)(((uint64_t)(uint8_t)v75 << 4) + 0x140084000);
            v78 = v54 ^ *(uint64_u *)(((uint64_t)(uint8_t)v55 << 4) + 0x140084000) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v64 >> 24) << 4) + 0x140084001) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v66 >> 16) << 4) + 0x140084002) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v68 >> 8) << 4) + 0x140084003) ^ *(uint64_u *)(((uint64_t)(uint8_t)v70 << 4) + 0x140084004) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v71 >> 24) << 4) + 0x140084005) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v73 >> 16) << 4) + 0x140084006) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v75 >> 8) << 4) + 0x140084007);
            v79 = v56 ^ *(uint64_u *)(((uint64_t)(uint8_t)(v55 >> 8) << 4) + 0x140084007) ^ *(uint64_u *)(((uint64_t)(uint8_t)v63 << 4) + 0x140084000) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v66 >> 24) << 4) + 0x140084001) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v68 >> 16) << 4) + 0x140084002) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v70 >> 8) << 4) + 0x140084003) ^ *(uint64_u *)(((uint64_t)(uint8_t)v72 << 4) + 0x140084004) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v73 >> 24) << 4) + 0x140084005) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v75 >> 16) << 4) + 0x140084006);
            v80 = v57 ^ *(uint64_u *)(((uint64_t)(uint8_t)(v55 >> 16) << 4) + 0x140084006) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v63 >> 8) << 4) + 0x140084007) ^ *(uint64_u *)(((uint64_t)(uint8_t)v65 << 4) + 0x140084000) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v68 >> 24) << 4) + 0x140084001) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v70 >> 16) << 4) + 0x140084002) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v72 >> 8) << 4) + 0x140084003) ^ *(uint64_u *)(((uint64_t)(uint8_t)v74 << 4) + 0x140084004) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v75 >> 24) << 4) + 0x140084005);
            v81 = v58 ^ *(uint64_u *)(((uint64_t)(uint8_t)(v55 >> 24) << 4) + 0x140084005) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v63 >> 16) << 4) + 0x140084006) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v65 >> 8) << 4) + 0x140084007) ^ *(uint64_u *)(((uint64_t)(uint8_t)v67 << 4) + 0x140084000) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v70 >> 24) << 4) + 0x140084001) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v72 >> 16) << 4) + 0x140084002) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v74 >> 8) << 4) + 0x140084003) ^ *(uint64_u *)(((uint64_t)(uint8_t)v76 << 4) + 0x140084004);
            v82 = v59 ^ *(uint64_u *)(((uint64_t)(uint8_t)v60 << 4) + 0x140084004) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v63 >> 24) << 4) + 0x140084005) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v65 >> 16) << 4) + 0x140084006) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v67 >> 8) << 4) + 0x140084007) ^ *(uint64_u *)(((uint64_t)(uint8_t)v69 << 4) + 0x140084000) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v72 >> 24) << 4) + 0x140084001) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v74 >> 16) << 4) + 0x140084002) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v76 >> 8) << 4) + 0x140084003);
            v83 = v61 ^ *(uint64_u *)(((uint64_t)(uint8_t)(v60 >> 8) << 4) + 0x140084003) ^ *(uint64_u *)(((uint64_t)(uint8_t)v64 << 4) + 0x140084004) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v65 >> 24) << 4) + 0x140084005) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v67 >> 16) << 4) + 0x140084006) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v69 >> 8) << 4) + 0x140084007) ^ *(uint64_u *)(((uint64_t)(uint8_t)v71 << 4) + 0x140084000) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v74 >> 24) << 4) + 0x140084001) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v76 >> 16) << 4) + 0x140084002);
            v84 = v62 ^ *(uint64_u *)(((uint64_t)(uint8_t)(v60 >> 16) << 4) + 0x140084002) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v64 >> 8) << 4) + 0x140084003) ^ *(uint64_u *)(((uint64_t)(uint8_t)v66 << 4) + 0x140084004) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v67 >> 24) << 4) + 0x140084005) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v69 >> 16) << 4) + 0x140084006) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v71 >> 8) << 4) + 0x140084007) ^ *(uint64_u *)(((uint64_t)(uint8_t)v73 << 4) + 0x140084000) ^ *(uint64_u *)(((uint64_t)(uint8_t)(v76 >> 24) << 4) + 0x140084001);
            v85 = *(uint64_u *)v35;
            v36 = v85 + 1;
            if (v85 == 9) break;
            *(uint64_u *)v35 = v36;
            *(uint64_u *)v27 = v78;
            *(uint64_u *)v28 = v79;
            *(uint64_u *)v29 = v80;
            *(uint64_u *)v30 = v81;
            *(uint64_u *)v31 = v82;
            *(uint64_u *)v32 = v83;
            *(uint64_u *)v33 = v84;
            *(uint64_u *)v34 = v77;
        }
        v86 = *(ptr_u *)v2;
        v87 = *(ptr_u *)v3;
        v88 = *(uint64_u *)v4;
        v5 = v78 ^ *(uint64_u *)v87 ^ v86->f0x0_64;
        v6 = v79 ^ *(uint64_u *)(v87 + 8) ^ v86->f0x8_64;
        v7 = v80 ^ *(uint64_u *)(v87 + 16) ^ v86->f0x10_64;
        v8 = v81 ^ *(uint64_u *)(v87 + 24) ^ v86->f0x18_64;
        v9 = v82 ^ *(uint64_u *)(v87 + 32) ^ v86->f0x20_64;
        v10 = v83 ^ *(uint64_u *)(v87 + 40) ^ v86->f0x28_64;
        v11 = v84 ^ *(uint64_u *)(v87 + 48) ^ v86->f0x30_64;
        v12 = v77 ^ *(uint64_u *)(v87 + 56) ^ v86->f0x38_64;
        v86->f0x0_64 = v5;
        v86->f0x8_64 = v6;
        v86->f0x10_64 = v7;
        v86->f0x18_64 = v8;
        v86->f0x20_64 = v9;
        v86->f0x28_64 = v10;
        v86->f0x30_64 = v11;
        v86->f0x38_64 = v12;
        a2 = v87 + 64;
        if (v88 == 1) {
            return;
        }
        *(ptr_u *)v3 = a2;
        *(uint64_u *)v4 = v88 - 1;
    }
}
