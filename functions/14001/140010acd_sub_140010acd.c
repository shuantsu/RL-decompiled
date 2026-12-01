/* sub_140010acd @ 0x140010acd
 * 1596 bytes, 18 blocks, 349 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_140011167
 * structure: 8 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * diagnostics:
 *   warning[unproven-stack] at 0x14001112c: stack pointer at exit not proven balanced
 * globals:
 *   0x14255ce38 g_14255ce38 read 4
 * interface:
 *   signature: void sub_140010acd(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r9, r12, r13, r14, r15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140010acd_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140010acd_3) == 8, "");

struct s_140010acd_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140010acd_32) == 24, "");

// 0x140010acd sub_140010acd (1596 bytes)
// likely: that there is no result (heuristic)
void sub_140010acd(void *a1, void *a2, void *a3, struct s_140010acd_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    void *v1, *v36, *v52, *v91;
    uint32_t v2, v4;
    uint64_t v3, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v30, v31,
        v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v53, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84, v85, v86, v88, v89, v90, v92, v93, v94;
    uint128_t v9, v21, v23, v24, v25, v26, v27, v28, v29, v55;
    bool v83, v87;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t ret_addr[40]; // in the caller's frame: entry sp + 0

    v1 = (void *)a5;
    v2 = a6;
    v3 = v2;
    if ((v2 & 7) == 0) {
        sub_140011167(a4, a3, v1, v2); return;
    }
    v4 = a7;
    local_8 = rbx;
    local_10 = rbp;
    local_18 = r12;
    local_20 = r13;
    local_28 = r14;
    local_30 = r15;
    v5 = ((uint64_t)&local_30 + (-v3 << 3) - 280) & 0xfffffffffffffc00;
    v6 = v5 + (((uint64_t)&local_30 - v5) & 0xfffffffffffff000);
    if (v6 > v5) {
        do {
            v6 = v6 - 4096;
        } while (v6 > v5);
    }
    v7 = v6 + (v3 << 3);
    *(ptr_u *)(v7 + 8) = ret_addr;
    v8 = (v7 - 88) & 0xfffffffffffffff0;
    v9 = ((uint128_t)v4 << 96) | (((uint128_t)v4 << 64) | (((uint64_t)v4 << 32) | v4));
    v10 = v8 + 112;
    *(uint128_u *)v10 = v_eq32x4(v9, u128(0x100000001, 0x0));
    v11 = v8 + 128;
    *(uint128_u *)v11 = v_eq32x4(v9, u128(0x300000003, 0x200000002));
    v12 = v8 + 144;
    *(uint128_u *)v12 = v_eq32x4(v9, u128(0x500000005, 0x400000004));
    v13 = v8 + 160;
    *(uint128_u *)v13 = v_eq32x4(v9, u128(0x700000007, 0x600000006));
    v14 = v8 + 176;
    *(uint128_u *)v14 = v_eq32x4(v9, u128(0x900000009, 0x800000008));
    v15 = v8 + 192;
    *(uint128_u *)v15 = v_eq32x4(v9, u128(0xb0000000b, 0xa0000000a));
    v16 = v8 + 208;
    *(uint128_u *)v16 = v_eq32x4(v9, u128(0xd0000000d, 0xc0000000c));
    v17 = v8 + 224;
    *(uint128_u *)v17 = v_eq32x4(v9, u128(0xf0000000f, 0xe0000000e));
    v18 = v8 + 240;
    *(uint128_u *)v18 = v_eq32x4(v9, u128(0x1100000011, 0x1000000010));
    v19 = v8 + 256;
    *(uint128_u *)v19 = v_eq32x4(v9, u128(0x1300000013, 0x1200000012));
    v20 = v8 + 272;
    *(uint128_u *)v20 = v_eq32x4(v9, u128(0x1500000015, 0x1400000014));
    v21 = v_eq32x4(v9, u128(0x1900000019, 0x1800000018));
    v22 = v8 + 288;
    *(uint128_u *)v22 = v_eq32x4(v9, u128(0x1700000017, 0x1600000016));
    v23 = v_eq32x4(v9, u128(0x1b0000001b, 0x1a0000001a));
    *(uint128_u *)(v8 + 304) = v21;
    v24 = v_eq32x4(v9, u128(0x1d0000001d, 0x1c0000001c));
    *(uint128_u *)(v8 + 320) = v23;
    v25 = v_eq32x4(v9, u128(0x1f0000001f, 0x1e0000001e));
    *(uint128_u *)(v8 + 336) = v24;
    v26 = v21 & *(uint128_u *)(a3 + 192);
    v27 = v23 & *(uint128_u *)(a3 + 208);
    v28 = v24 & *(uint128_u *)(a3 + 224);
    *(uint128_u *)(v8 + 352) = v25;
    v29 = v26 | v28 | (*(uint128_u *)a3 & *(uint128_u *)v10) | (*(uint128_u *)(a3 + 32) & *(uint128_u *)v12) | (*(uint128_u *)(a3 + 64) & *(uint128_u *)v14) | (*(uint128_u *)(a3 + 96) & *(uint128_u *)v16) | (*(uint128_u *)(a3 + 128) & *(uint128_u *)v18) | (*(uint128_u *)(a3 + 160) & *(uint128_u *)v20) | (v27 | (v25 & *(uint128_u *)(a3 + 240)) | (*(uint128_u *)(a3 + 16) & *(uint128_u *)v11) | (*(uint128_u *)(a3 + 48) & *(uint128_u *)v13) | (*(uint128_u *)(a3 + 80) & *(uint128_u *)v15) | (*(uint128_u *)(a3 + 112) & *(uint128_u *)v17) | (*(uint128_u *)(a3 + 144) & *(uint128_u *)v19) | (*(uint128_u *)(a3 + 176) & *(uint128_u *)v22));
    v30 = (uint64_t)v29 | (uint64_t)v_shuffle32x4(v29, v29, 2, 3, 0, 1);
    v31 = *(uint64_u *)v1;
    v32 = *(uint64_u *)a2;
    v33 = v32 * v30;
    v34 = a4->f0x0_64;
    v35 = v31 * v33;
    v36 = a2 + 8;
    v37 = *(uint64_u *)v36;
    v38 = mulhi_u64(v32, v30);
    v39 = 1;
    v40 = mulhi_u64(v34, v35) + add_carry_u64(v33, v34 * v35);
    for (;;) {
        v41 = v37 * v30;
        v42 = v38 + v41;
        v43 = *(uint64_u *)((void *)a4 + (v39 << 3));
        v38 = mulhi_u64(v37, v30) + add_carry_u64(v38, v41);
        v39 = v39 + 1;
        v44 = v43 * v35;
        v45 = mulhi_u64(v43, v35);
        if (v39 == v3) break;
        v46 = v40 + v44;
        v47 = v39 << 3;
        v37 = *(uint64_u *)(a2 + v47);
        *(uint64_u *)(v6 + v47 - 16) = v46 + v42;
        v40 = v45 + add_carry_u64(v40, v44) + add_carry_u64(v46, v42);
    }
    v48 = v40 + v44;
    v49 = v45 + add_carry_u64(v40, v44) + add_carry_u64(v48, v42);
    v50 = v7 - 16;
    *(uint64_u *)v50 = v48 + v42;
    v51 = v7 - 8;
    *(uint64_u *)v51 = v49 + v38;
    *(uint64_u *)v7 = add_carry_u64(v49, v38);
    v52 = a3 + 384;
    v53 = 1;
    do {
        v54 = (v7 + 152) & 0xfffffffffffffff0;
        v55 = (*(uint128_u *)(v52 - 128) & *(uint128_u *)(v54 - 128)) | (*(uint128_u *)(v52 - 96) & *(uint128_u *)(v54 - 96)) | (*(uint128_u *)(v52 - 64) & *(uint128_u *)(v54 - 64)) | (*(uint128_u *)(v52 - 32) & *(uint128_u *)(v54 - 32)) | (*(uint128_u *)v52 & *(uint128_u *)v54) | (*(uint128_u *)(v52 + 32) & *(uint128_u *)(v54 + 32)) | (*(uint128_u *)(v52 + 64) & *(uint128_u *)(v54 + 64)) | (*(uint128_u *)(v52 + 96) & *(uint128_u *)(v54 + 96)) | ((*(uint128_u *)(v52 - 112) & *(uint128_u *)(v54 - 112)) | (*(uint128_u *)(v52 - 80) & *(uint128_u *)(v54 - 80)) | (*(uint128_u *)(v52 - 48) & *(uint128_u *)(v54 - 48)) | (*(uint128_u *)(v52 - 16) & *(uint128_u *)(v54 - 16)) | (*(uint128_u *)(v52 + 16) & *(uint128_u *)(v54 + 16)) | (*(uint128_u *)(v52 + 48) & *(uint128_u *)(v54 + 48)) | (*(uint128_u *)(v52 + 80) & *(uint128_u *)(v54 + 80)) | (*(uint128_u *)(v52 + 112) & *(uint128_u *)(v54 + 112)));
        v56 = *(uint64_u *)a2;
        v57 = v_shuffle32x4(v55, v55, 2, 3, 0, 1) | v55;
        v58 = *(uint64_u *)v6;
        v59 = v56 * v57;
        v60 = v58 + v59;
        v61 = a4->f0x0_64;
        v62 = v31 * v60;
        v63 = *(uint64_u *)v36;
        v64 = mulhi_u64(v56, v57) + add_carry_u64(v58, v59);
        v65 = 1;
        v66 = *(uint64_u *)(v6 + 8);
        v67 = mulhi_u64(v61, v62) + add_carry_u64(v60, v61 * v62);
        for (;;) {
            v68 = v63 * v57;
            v69 = v64 + v68;
            v70 = *(uint64_u *)((void *)a4 + (v65 << 3));
            v71 = v66 + v69;
            v64 = mulhi_u64(v63, v57) + add_carry_u64(v64, v68) + add_carry_u64(v66, v69);
            v65 = v65 + 1;
            v72 = v70 * v62;
            v73 = mulhi_u64(v70, v62);
            if (v65 == v3) break;
            v74 = v67 + v72;
            v75 = v65 << 3;
            v63 = *(uint64_u *)(a2 + v75);
            v76 = v6 + v75;
            v66 = *(uint64_u *)v76;
            *(uint64_u *)(v76 - 16) = v74 + v71;
            v67 = v73 + add_carry_u64(v67, v72) + add_carry_u64(v74, v71);
        }
        v77 = v67 + v72;
        v78 = *(uint64_u *)v7;
        v79 = v73 + add_carry_u64(v67, v72) + add_carry_u64(v77, v71);
        *(uint64_u *)v50 = v77 + v71;
        v80 = v79 + v64;
        *(uint64_u *)v51 = v80 + v78;
        *(uint64_u *)v7 = add_carry_u64(v79, v64) + (uint64_t)add_carry_u64(v80, v78);
        v53 = v53 + 1;
        v52 = v52 + 256;
    } while (v53 < v3);
    v81 = *(uint64_u *)v6;
    v82 = 0;
    v83 = 0;
    v84 = v3;
    do {
        v85 = v82 << 3;
        v86 = *(uint64_u *)((void *)a4 + v85);
        v87 = sbb_borrow_u64(v81, v86, v83);
        *(uint64_u *)(a1 + v85) = v81 - v86 - v83;
        v81 = *(uint64_u *)(v6 + v85 + 8);
        v82 = v82 + 1;
        v83 = v87;
        v84 = v84 - 1;
    } while (v84 != 0);
    v88 = v81 - v87;
    v89 = 0;
    do {
        v90 = v89 << 3;
        v91 = a1 + v90;
        v92 = v6 + v90;
        v93 = *(uint64_u *)v91 & ~v88;
        v94 = *(uint64_u *)v92 & v88;
        *(uint64_u *)v92 = v89;
        *(uint64_u *)v91 = v94 | v93;
        v89 = v89 + 1;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
