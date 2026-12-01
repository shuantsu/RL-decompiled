/* sub_1400679cd @ 0x1400679cd
 * 1054 bytes, 12 blocks, 235 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_140068276
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x140067e00: stack pointer at exit not proven balanced
 * globals:
 *   0x14255ce34 g_14255ce34 read 4
 * interface:
 *   signature: void sub_1400679cd(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400679cd_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400679cd_1) == 244, "");

struct s_1400679cd_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400679cd_32) == 60, "");

// 0x1400679cd sub_1400679cd (1054 bytes)
// likely: that there is no result (heuristic)
void sub_1400679cd(void *a1, struct s_1400679cd_1 *a2, uint64_t a3)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    uint128_t xmm15; // = xmm15 at entry
    uint64_t v1, v2, v5, v7, v8, v11, v12, v14, v15, v18, v19, v21, v22, v25, v26, v28, v29, v32, v33,
        v37, v46;
    struct s_1400679cd_32 *v3;
    uint128_t v4, v10, v17, v24, v31, v38, v39, v40, v41, v42, v43, v44, v47, v49, v51, v53, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71;
    int32_t v6, v9, v13, v16, v20, v23, v27, v30, v48, v50, v52, v54;
    void *v34, *v35;
    uint32_t v36, v45, v72;
    uint8_t local_108[48];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    if ((uint32_t)a3 >= 2 && (*(uint32_u *)&g_14255ce34 & 0x10000000) != 0) {
        sub_140068276(); return;
    }
    local_8 = rbx;
    local_10 = rbp;
    local_18 = r12;
    local_20 = r13;
    local_28 = r14;
    local_30 = r15;
    local_d8 = xmm6;
    local_c8 = xmm7;
    local_b8 = xmm8;
    local_a8 = xmm9;
    local_98 = xmm10;
    local_88 = xmm11;
    local_78 = xmm12;
    local_68 = xmm13;
    local_58 = xmm14;
    local_48 = xmm15;
    v1 = (uint64_t)local_108 & 0xffffffffffffffc0;
    v2 = v1 + 16;
    *(ptr_u *)v2 = ret_addr;
    v3 = a1 + 80;
    v4 = *(uint128_u *)a2;
    do {
        v5 = v1 + 24;
        *(uint32_u *)v5 = a3;
        v6 = *(uint32_u *)((void *)v3 - 64);
        v7 = *(uint64_u *)((void *)v3 - 80);
        v8 = *(uint64_u *)((void *)v3 - 72);
        v9 = v6 > 0 ? v6 : 0;
        v10 = *(uint128_u *)((void *)v3 - 56);
        v11 = v1 + 32;
        *(uint32_u *)v11 = v6;
        v12 = v6 < 1 ? v1 : v7;
        v13 = *(uint32_u *)((void *)v3 - 24);
        v14 = *(uint64_u *)((void *)v3 - 40);
        v15 = *(uint64_u *)((void *)v3 - 32);
        v16 = v13 > v9 ? v13 : v9;
        v17 = *(uint128_u *)((void *)v3 - 16);
        v18 = v1 + 36;
        *(uint32_u *)v18 = v13;
        v19 = v13 < 1 ? v1 : v14;
        v20 = v3->f0x10_32;
        v21 = v3->f0x0_64;
        v22 = v3->f0x8_64;
        v23 = v20 > v16 ? v20 : v16;
        v24 = *(uint128_u *)((void *)v3 + 24);
        v25 = v1 + 40;
        *(uint32_u *)v25 = v20;
        v26 = v20 < 1 ? v1 : v21;
        v27 = v3->f0x38_32;
        v28 = v3->f0x28_64;
        v29 = v3->f0x30_64;
        v30 = v27 > v23 ? v27 : v23;
        v31 = *(uint128_u *)((void *)v3 + 64);
        v32 = v1 + 44;
        *(uint32_u *)v32 = v27;
        v33 = v27 < 1 ? v1 : v28;
        if (v30 == 0) break;
        v34 = (void *)a2 + 16;
        v35 = (void *)a2 + 32;
        v36 = a2->f0xf0_32;
        v37 = 0;
        v38 = v10 ^ v4 ^ *(uint128_u *)v12;
        v39 = *(uint128_u *)v34;
        v40 = v17 ^ v4 ^ *(uint128_u *)v19;
        v41 = v24 ^ v4 ^ *(uint128_u *)v26;
        v42 = v31 ^ v4 ^ *(uint128_u *)v33;
        v43 = *(uint128_u *)v35;
        v44 = *(uint128_u *)v11;
        v45 = v30;
        do {
            v37 = v37 + 16;
            v46 = v2 - v37;
            v47 = *(uint128_u *)((void *)a2 + 48);
            v48 = *(uint32_u *)v11;
            v12 = v48 < 2 ? v46 : v12;
            v8 = v48 < 1 ? v46 : v8;
            v49 = *(uint128_u *)((void *)a2 + 64);
            v50 = *(uint32_u *)v18;
            v19 = v50 < 2 ? v46 : v19;
            v15 = v50 < 1 ? v46 : v15;
            v51 = *(uint128_u *)((void *)a2 + 80);
            v52 = *(uint32_u *)v25;
            v26 = v52 < 2 ? v46 : v26;
            v22 = v52 < 1 ? v46 : v22;
            v53 = *(uint128_u *)((void *)a2 + 96);
            v54 = *(uint32_u *)v32;
            v33 = v54 < 2 ? v46 : v33;
            v29 = v54 < 1 ? v46 : v29;
            v55 = *(uint128_u *)((void *)a2 + 112);
            v56 = *(uint128_u *)((void *)a2 + 128);
            v4 = *(uint128_u *)a2;
            v44 = v_add32x4(v44, v_sgt32x4(v44, 0));
            *(uint128_u *)v11 = v44;
            v57 = *(uint128_u *)((void *)a2 + 144);
            v58 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v38, v39), v43), v47), v49), v51), v53), v55), v56);
            v59 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v40, v39), v43), v47), v49), v51), v53), v55), v56);
            v60 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v41, v39), v43), v47), v49), v51), v53), v55), v56);
            v61 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v42, v39), v43), v47), v49), v51), v53), v55), v56);
            v62 = *(uint128_u *)((void *)a2 + 160);
            if (v36 < 11) goto continue_b8;
            v63 = *(uint128_u *)((void *)a2 + 176);
            v58 = aesenc(aesenc(v58, v57), v62);
            v59 = aesenc(aesenc(v59, v57), v62);
            v60 = aesenc(aesenc(v60, v57), v62);
            v61 = aesenc(aesenc(v61, v57), v62);
            v62 = *(uint128_u *)((void *)a2 + 192);
            if (v36 == 11) {
                v57 = v63;
            } else {
                v58 = aesenc(aesenc(v58, v63), v62);
                v57 = *(uint128_u *)((void *)a2 + 208);
                v59 = aesenc(aesenc(v59, v63), v62);
                v60 = aesenc(aesenc(v60, v63), v62);
                v61 = aesenc(aesenc(v61, v63), v62);
                v62 = *(uint128_u *)((void *)a2 + 224);
            }
        continue_b8:
            v39 = *(uint128_u *)v34;
            v64 = aesenclast(aesenc(v58, v57), v62);
            v65 = *(uint128_u *)(v12 + v37) ^ v4;
            v66 = aesenclast(aesenc(v59, v57), v62);
            v67 = *(uint128_u *)(v19 + v37) ^ v4;
            v68 = aesenclast(aesenc(v60, v57), v62);
            v69 = *(uint128_u *)(v26 + v37) ^ v4;
            v70 = aesenclast(aesenc(v61, v57), v62);
            v43 = *(uint128_u *)v35;
            v71 = *(uint128_u *)(v33 + v37) ^ v4;
            *(uint128_u *)(v8 + v37 - 16) = v64;
            *(uint128_u *)(v15 + v37 - 16) = v66;
            *(uint128_u *)(v22 + v37 - 16) = v68;
            *(uint128_u *)(v29 + v37 - 16) = v70;
            v38 = v64 ^ v65;
            v40 = v66 ^ v67;
            v41 = v68 ^ v69;
            v42 = v70 ^ v71;
            v45 = v45 - 1;
        } while (v45 != 0);
        v72 = *(uint32_u *)v5;
        a3 = v72 - 1;
        v3 = (void *)v3 + 160;
    } while (v72 != 1);
    return;
}
