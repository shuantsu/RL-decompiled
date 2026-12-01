/* sub_14104a890 @ 0x14104a890
 * 867 bytes, 38 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104a8e2 __chkstk
 *   0x14104a90e __chkstk
 *   0x14104a93c sub_140fab840
 *   0x14104a94c sub_141010220
 *   0x14104a970 sub_140fa9470
 *   0x14104a97c sub_140fabcc0
 *   0x14104a98e sub_140fabcc0
 *   0x14104a9c8 __chkstk
 *   0x14104aa1b sub_1410473a0
 *   0x14104aa43 sub_141060990
 *   0x14104aa51 sub_1410608d0
 *   0x14104aa7e memset (import)
 *   0x14104aa8c memset (import)
 *   0x14104aabc sub_14104ac00
 *   0x14104ab04 sub_140fa8740
 *   0x14104ab54 sub_140faa400
 *   0x14104ab68 sub_140fa8530
 *   0x14104abaf memcpy (import)
 * structure: 21 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14104a890(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa8530_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14104a890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* pointer */
    uint32_t f0x130_32;
    uint8_t _pad_0x134[76];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[8];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint8_t _pad_0x198[12];
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104a890_0) == 424, "");

struct s_14104a890_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104a890_2) == 404, "");

struct s_14104a890_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104a890_1) == 48, "");

struct s_14104a890_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104a890_32) == 40, "");

// 0x14104a890 sub_14104a890 (867 bytes)
// likely: that there is no result (heuristic)
void sub_14104a890(struct s_14104a890_0 *a1, struct s_14104a890_1 *a2, struct s_14104a890_2 *a3, void *a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v29,
        v31, v33, v34, v38, v39, v40, v41, v42, v43, v44, v46, v50, v51, v52, v53;
    uint32_t v8, v16, v24, v27, v30, v48, v55, v57;
    uint128_t v15;
    struct s_14104a890_32 *v23;
    uint8_t v25, v28, v36, v45, v47, v49, v56;
    void *v26, *v32, *v35, *v37, *v54;
    uint8_t local_98[80];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    shadow_1 = rbx;
    v1 = a3->f0x190_32;
    v2 = v1 << 3;
    v3 = v2 + 15;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v4 = (uint64_t)local_98 - (v3 & 0xfffffffffffffff0);
    v5 = v1 << 2;
    v6 = v5 + 15;
    v7 = v4 + 80;
    local_48 = v7;
    if (v6 <= v5) {
        v6 = 0xffffffffffffff0;
    }
    __chkstk();
    v8 = a1->f0x1a4_32;
    v9 = v4 - (v6 & 0xfffffffffffffff0);
    v10 = a1->f0x180_64;
    v11 = v9 + 80;
    local_40 = v11;
    v12 = v9 + 32;
    *(uint64_u *)v12 = v11;
    v13 = sub_140fab840((void *)a3 + 392, v10, v8, v7, v11);
    v14 = (uint32_t)v13;
    if ((uint32_t)v13 >= 2) {
        if ((uint8_t)sub_141010220(a3) != 0) {
            v15 = a1->f0x194_32;
            v16 = a1->f0x190_32;
            *(uint64_u *)v12 = v11;
            sub_140fa9470((uint32_t)v13, v16, v15, v7, v11);
            v17 = sub_140fabcc0(a1->f0x180_64);
            shadow_0 = v17;
            goto L_b8;
        }
    }
    v17 = sub_140fabcc0(a1->f0x180_64);
    shadow_0 = v17;
    if ((uint32_t)v13 == 0) {
        return;
    }
L_b8:
    if (v17 == 0) {
        return;
    }
    v18 = v14 * 48;
    v19 = v18 + 15;
    if (v19 <= v18) {
        v19 = 0xffffffffffffff0;
    }
    __chkstk();
    v20 = v9 - (v19 & 0xfffffffffffffff0);
    v21 = (uint64_t)a1->f0x130_32 * 264;
    shadow_2 = v20 + 80;
    v22 = a1->f0x128_64;
    if (v22 == v21 + v22) {
        return;
    }
    v23 = (struct s_14104a890_32 *)(v22 + 224);
    for (;;) {
        v24 = v23->f0x24_32;
        v25 = 0;
        v26 = (void *)v23 - 40;
        if ((uint8_t)v24 != *(uint8_t *)v26) {
            if ((uint32_t)sub_1410473a0(v26, v24) != 1) {
                r14 = v25;
                goto continue_b36;
            }
            v27 = *(uint32_u *)((void *)v23 - 48);
            if ((v27 & 0xf00) != 768) {
                v28 = v27;
            } else {
                v28 = *(uint32_u *)v26;
            }
            v29 = v28;
            sub_141060990(v23);
            if ((uint32_t)sub_1410608d0(v23, (uint8_t)v24, v29) != 1) {
                r14 = v25;
                goto continue_b36;
            }
            v30 = ((uint32_t)(v29 + 7) & 0xfffffff8) * (uint8_t)v24;
            if (v30 != 0) {
                v31 = (uint64_t)v30 << 2;
                memset(v23->f0x18_64, 0, v31) /* likely */;
                memset(v23->f0x10_64, 0, v31) /* likely */;
            }
            v25 = 1;
        }
        if (v23->f0x0_64 == 0) {
            r14 = v25;
            goto continue_b36;
        }
        v32 = (void *)v23 - 224;
        v33 = v23->f0x18_64;
        v23->f0x18_64 = v23->f0x10_64;
        v23->f0x10_64 = v33;
        sub_14104ac00(v32, (void *)a2 + 4);
        v34 = shadow_2;
        v35 = (void *)v23 - 116;
        v36 = *(uint8_t *)v35;
        v37 = (void *)local_48;
        v38 = v20 + 64;
        *(uint64_u *)v38 = v34;
        v39 = a2->f0x28_64;
        v40 = v20 + 56;
        *(uint64_u *)v40 = v39;
        v41 = a2->f0x20_64;
        v42 = v20 + 48;
        *(uint64_u *)v42 = v41;
        v43 = shadow_0;
        v44 = v20 + 40;
        *(uint64_u *)v44 = v43;
        v45 = a2->f0x18_8;
        v46 = v20 + 32;
        *(uint8_t *)v46 = v45;
        sub_140fa8740((void *)v23 - 184, (uint32_t)v13, v37, v36, v45, v43, v41, v39, v34);
        v47 = a2->f0x18_8;
        if (v47 > v36) {
            *(uint8_t *)v35 = v47;
        }
        v48 = *(uint32_u *)v26;
        if (a2->f0x1c_8 != 0 || v25 != 0) {
            v49 = 1;
        } else {
            v49 = 0;
        }
        v50 = local_40;
        v51 = local_48;
        *(ptr_u *)v38 = v32;
        *(ptr_u *)v40 = a1;
        *(uint32_u *)v42 = v48;
        v52 = shadow_2;
        *(uint8_t *)v44 = v49;
        v53 = shadow_0;
        *(uint64_u *)v46 = v52;
        sub_140faa400(v53, (uint32_t)v13, v51, v50, v52, v49, v48, a1, v32);
        v54 = (void *)shadow_3;
        if (v54 != NULL) {
            sub_140fa8530(v54, a1);
        }
        if (v25 == 0 || v23->f0x20_8 == 0) {
            r14 = v25;
            goto continue_b36;
        }
        v55 = *(uint32_u *)((void *)v23 - 48);
        if ((v55 & 0xf00) != 768) {
            v56 = v55;
        } else {
            v56 = *(uint32_u *)v26;
        }
        v57 = (((uint32_t)v56 + 7) & 0xfffffff8) * *(uint8_t *)v26;
        if (v57 == 0) {
            r14 = v25;
        } else {
            memcpy(v23->f0x18_64, v23->f0x10_64, (uint64_t)v57 << 2) /* likely */;
            r14 = v25;
        }
    continue_b36:
        if ((uint64_t)v23 + 40 == (uint64_t)a1->f0x130_32 * 264 + a1->f0x128_64) {
            return;
        }
        v23 = (void *)v23 + 264;
    }
}
