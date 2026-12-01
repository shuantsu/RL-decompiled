/* sub_14000ca4d @ 0x14000ca4d
 * 659 bytes, 21 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_14000cd29
 *   sub_14000d2a6
 *   sub_14000cd29
 * structure: 10 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x14000ccfc: stack pointer at exit not proven balanced
 * globals:
 *   0x14255ce38 g_14255ce38 read 4
 * interface:
 *   signature: i32@rax sub_14000ca4d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r9, r12, r13, r14, r15, xmm5}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14000ca4d_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000ca4d_3) == 8, "");

struct s_14000ca4d_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000ca4d_32) == 24, "");

// 0x14000ca4d sub_14000ca4d (659 bytes)
// likely: the result (heuristic)
int32_t sub_14000ca4d(void *a1, void *a2, void *a3, struct s_14000ca4d_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    void *v1, *v13, *v66;
    uint32_t v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v62, v63,
        v64, v65, v67, v68, v69;
    bool v57, v61;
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
    if ((v2 & 3) == 0 && v2 >= 8) {
        if (a3 != a2) {
            return sub_14000cd29(a4, a3, v1, v3);
        }
        if ((v2 & 7) == 0) {
            return sub_14000d2a6(a4, __noarg, v1, v2);
        }
        return sub_14000cd29(a4, a3, v1, v3);
    }
    local_8 = rbx;
    local_10 = rbp;
    local_18 = r12;
    local_20 = r13;
    local_28 = r14;
    local_30 = r15;
    v4 = ((uint64_t)&local_30 + (-v3 << 3) - 16) & 0xfffffffffffffc00;
    v5 = v4 + (((uint64_t)&local_30 - v4) & 0xfffffffffffff000);
    if (v5 > v4) {
        do {
            v5 = v5 - 4096;
        } while (v5 > v4);
    }
    v6 = v5 + (v3 << 3);
    *(ptr_u *)(v6 + 8) = ret_addr;
    v7 = *(uint64_u *)v1;
    v8 = *(uint64_u *)a3;
    v9 = *(uint64_u *)a2;
    v10 = v9 * v8;
    v11 = a4->f0x0_64;
    v12 = v7 * v10;
    v13 = a2 + 8;
    v14 = *(uint64_u *)v13;
    v15 = mulhi_u64(v9, v8);
    v16 = 1;
    v17 = mulhi_u64(v11, v12) + add_carry_u64(v10, v11 * v12);
    for (;;) {
        v18 = v14 * v8;
        v19 = v15 + v18;
        v20 = *(uint64_u *)((void *)a4 + (v16 << 3));
        v15 = mulhi_u64(v14, v8) + add_carry_u64(v15, v18);
        v16 = v16 + 1;
        v21 = v20 * v12;
        v22 = mulhi_u64(v20, v12);
        if (v16 == v3) break;
        v23 = v17 + v21;
        v24 = v16 << 3;
        v14 = *(uint64_u *)(a2 + v24);
        *(uint64_u *)(v5 + v24 - 16) = v23 + v19;
        v17 = v22 + add_carry_u64(v17, v21) + add_carry_u64(v23, v19);
    }
    v25 = v17 + v21;
    v26 = *(uint64_u *)a2;
    v27 = v22 + add_carry_u64(v17, v21) + add_carry_u64(v25, v19);
    *(uint64_u *)(v5 + (v16 << 3) - 16) = v25 + v19;
    v28 = v6 - 8;
    *(uint64_u *)v28 = v27 + v15;
    *(uint64_u *)v6 = add_carry_u64(v27, v15);
    v29 = 1;
    do {
        v30 = *(uint64_u *)(a3 + (v29 << 3));
        v31 = *(uint64_u *)v5;
        v32 = v26 * v30;
        v33 = v31 + v32;
        v34 = a4->f0x0_64;
        v35 = v7 * v33;
        v36 = *(uint64_u *)v13;
        v37 = mulhi_u64(v26, v30) + add_carry_u64(v31, v32);
        v38 = 1;
        v39 = *(uint64_u *)(v5 + 8);
        v40 = mulhi_u64(v34, v35) + add_carry_u64(v33, v34 * v35);
        for (;;) {
            v41 = v36 * v30;
            v42 = v37 + v41;
            v43 = *(uint64_u *)((void *)a4 + (v38 << 3));
            v44 = v39 + v42;
            v37 = mulhi_u64(v36, v30) + add_carry_u64(v37, v41) + add_carry_u64(v39, v42);
            v38 = v38 + 1;
            v45 = v43 * v35;
            v46 = mulhi_u64(v43, v35);
            if (v38 == v3) break;
            v47 = v40 + v45;
            v48 = v38 << 3;
            v36 = *(uint64_u *)(a2 + v48);
            v49 = v5 + v48;
            v39 = *(uint64_u *)v49;
            *(uint64_u *)(v49 - 16) = v47 + v44;
            v40 = v46 + add_carry_u64(v40, v45) + add_carry_u64(v47, v44);
        }
        v50 = v40 + v45;
        v26 = *(uint64_u *)a2;
        v51 = v5 + (v38 << 3);
        v52 = *(uint64_u *)v51;
        v53 = v46 + add_carry_u64(v40, v45) + add_carry_u64(v50, v44);
        *(uint64_u *)(v51 - 16) = v50 + v44;
        v54 = v53 + v37;
        *(uint64_u *)v28 = v54 + v52;
        *(uint64_u *)v6 = add_carry_u64(v53, v37) + (uint64_t)add_carry_u64(v54, v52);
        v29 = v29 + 1;
    } while (v29 < v3);
    v55 = *(uint64_u *)v5;
    v56 = 0;
    v57 = 0;
    v58 = v3;
    do {
        v59 = v56 << 3;
        v60 = *(uint64_u *)((void *)a4 + v59);
        v61 = sbb_borrow_u64(v55, v60, v57);
        *(uint64_u *)(a1 + v59) = v55 - v60 - v57;
        v55 = *(uint64_u *)(v5 + v59 + 8);
        v56 = v56 + 1;
        v57 = v61;
        v58 = v58 - 1;
    } while (v58 != 0);
    v62 = v55 - v61;
    v63 = 0;
    v64 = v3;
    do {
        v65 = v63 << 3;
        v66 = a1 + v65;
        v67 = v5 + v65;
        v68 = *(uint64_u *)v66 & ~v62;
        v69 = *(uint64_u *)v67 & v62;
        *(uint64_u *)v67 = v3;
        *(uint64_u *)v66 = v69 | v68;
        v63 = v63 + 1;
        v64 = v64 - 1;
    } while (v64 != 0);
    return 1;
}
