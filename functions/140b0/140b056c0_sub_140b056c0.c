/* sub_140b056c0 @ 0x140b056c0
 * 779 bytes, 55 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b05712 (indirect)
 *   0x140b05734 (indirect)
 *   0x140b05758 sub_140ae1a70
 *   0x140b05767 sub_140ae1a60
 *   0x140b057a4 sub_140afad50
 *   0x140b05803 (indirect)
 *   0x140b05824 (indirect)
 *   0x140b05843 sub_140adc540
 *   0x140b0584d sub_140adc590
 *   0x140b05857 sub_140adc510
 *   0x140b05861 sub_140adc570
 *   0x140b05892 sub_1402d7bd0
 *   0x140b058b4 sub_140324c10
 *   0x140b0591a sub_140af6920
 *   0x140b05941 (indirect)
 *   0x140b05964 (indirect)
 *   0x140b05987 sub_140ae1a70
 *   0x140b05995 sub_140ae1a60
 * structure: 27 ifs, 0 switches, 9 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fbfe0 g_1422fbfe0 addr
 *   0x1422fbff0 g_1422fbff0 addr
 * interface:
 *   signature: void sub_140b056c0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b056c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_140b056c0_35 * */
    uint8_t _pad_0xa8[16];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b056c0_0) == 196, "");

struct s_140b056c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b056c0_32) == 8, "");

struct s_140b056c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b056c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b056c0_33) == 16, "");

struct s_140b056c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b056c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b056c0_34) == 16, "");

struct s_140b056c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b056c0_35) == 28, "");

struct s_140b056c0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b056c0_36) == 16, "");

struct s_140b056c0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b056c0_37) == 8, "");

struct s_140b056c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b056c0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b056c0_38) == 16, "");

struct s_140b056c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b056c0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b056c0_39) == 16, "");

struct s_140b056c0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b056c0_40) == 8, "");

struct s_140b056c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b056c0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b056c0_41) == 16, "");

struct s_140b056c0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b056c0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b056c0_42) == 16, "");

// 0x140b056c0 sub_140b056c0 (779 bytes)
// likely: that there is no result (heuristic)
void sub_140b056c0(struct s_140b056c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v8, v10, v21, v22, v25, v26;
    int32_t v2, v6, v9, v18, v19, v20, v23, v27, v32;
    struct s_140b056c0_32 *v3;
    struct s_140b056c0_33 *v4;
    struct s_140b056c0_34 *v5;
    struct s_140b056c0_36 *v7;
    struct s_140b056c0_37 *v11;
    struct s_140b056c0_38 *v12;
    uint32_t v13, v15;
    uint128_t v14, v17;
    struct s_140b056c0_39 *v16;
    struct s_140b056c0_35 *v24;
    void *v28;
    struct s_140b056c0_40 *v29;
    struct s_140b056c0_41 *v30;
    struct s_140b056c0_42 *v31;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a2 == 0x7fffffff) {
        if ((int32_t)a1->f0xc0_32 < 1) {
            return;
        }
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0xb8_64);
            v4 = (struct s_140b056c0_33 *)VCALL(v3, 1)(v3) /* likely */;
            while (v4 != NULL) {
                if ((void *)v4 == &g_1422fbff0) {
                    sub_140ae1a70(v3, 0x7fffffff);
                    goto continue_b14;
                }
                v4 = (struct s_140b056c0_33 *)v4->f0x8_64;
            }
            v5 = (struct s_140b056c0_34 *)VCALL(v3, 1)(v3) /* likely */;
            if (v5 == NULL) goto continue_b14;
            while ((void *)v5 != &g_1422fbfe0) {
                v5 = (struct s_140b056c0_34 *)v5->f0x8_64;
                if (v5 == NULL) goto continue_b14;
            }
            sub_140ae1a60(v3, 0x7fffffff);
        continue_b14:
            v6 = v2 + 1;
            v1 = v1 + 8;
            v2 = v6;
        } while (v2 < (int32_t)a1->f0xc0_32);
        return;
    }
    v7 = (struct s_140b056c0_36 *)sub_140afad50(a1->f0xa0_64, a1->f0xc0_32);
    if ((int32_t)a1->f0xc0_32 >= 1) {
        v8 = 0;
        v9 = 0;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v8 + a1->f0xb8_64);
            v12 = (struct s_140b056c0_38 *)VCALL(v11, 1)(v11) /* likely */;
            while (v12 != NULL) {
                if ((void *)v12 != &g_1422fbff0) goto continue_140b05815;
                v13 = (uint32_t)sub_140adc540(v11);
                sub_140adc590(v11, /*out xmm0*/ &v14);
                v15 = v14;
                goto L_b30;
            continue_140b05815:
                v12 = (struct s_140b056c0_38 *)v12->f0x8_64;
            }
            v16 = (struct s_140b056c0_39 *)VCALL(v11, 1)(v11) /* likely */;
            if (v16 == NULL) {
                v15 = 0;
                v13 = 0;
            } else {
                while ((void *)v16 != &g_1422fbfe0) {
                    v16 = (struct s_140b056c0_39 *)v16->f0x8_64;
                    if (v16 == NULL) {
                        v15 = 0;
                        v13 = 0;
                        goto L_b30;
                    }
                }
                v13 = (uint32_t)sub_140adc510(v11);
                sub_140adc570(v11, /*out xmm0*/ &v17);
                v15 = v17;
            }
        L_b30:
            v18 = v7->f0x8_32;
            v19 = v7->f0xc_32;
            *(uint32_u *)&shadow_2[4] = v15;
            *(uint32_u *)shadow_2 = v13;
            v20 = v18 + 1;
            v7->f0x8_32 = v20;
            if (v20 <= v19) goto continue_b34;
            v21 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v19, 8);
            v7->f0xc_32 = v21;
            v22 = v7->f0x0_64;
            if (v22 != 0 || (int32_t)v21 >= 1) {
                v7->f0x0_64 = sub_140324c10(v22, (uint32_t)(v21 << 3), 8) /* likely */;
            }
        continue_b34:
            v23 = v9 + 1;
            *(uint64_u *)(v7->f0x0_64 + ((int64_t)v18 << 3)) = *(uint64_u *)shadow_2;
            v8 = v10 + 8;
            v9 = v23;
            v10 = v8;
        } while (v9 < (int32_t)a1->f0xc0_32);
    }
    v24 = (struct s_140b056c0_35 *)a1->f0xa0_64;
    sub_140af6920(v24, a2);
    if ((int32_t)v24->f0x18_32 < 1) {
        return;
    }
    v25 = 0;
    v26 = 0;
    v27 = 0;
    do {
        v28 = (void *)v24->f0x10_64;
        v29 = *(ptr_u *)(v25 + a1->f0xb8_64);
        v30 = (struct s_140b056c0_41 *)VCALL(v29, 1)(v29) /* likely */;
        while (v30 != NULL) {
            if ((void *)v30 == &g_1422fbff0) {
                sub_140ae1a70(v29, *(uint32_u *)(v28 + v26));
                goto continue_b50;
            }
            v30 = (struct s_140b056c0_41 *)v30->f0x8_64;
        }
        v31 = (struct s_140b056c0_42 *)VCALL(v29, 1)(v29) /* likely */;
        if (v31 == NULL) goto continue_b50;
        while ((void *)v31 != &g_1422fbfe0) {
            v31 = (struct s_140b056c0_42 *)v31->f0x8_64;
            if (v31 == NULL) goto continue_b50;
        }
        sub_140ae1a60(v29, *(uint32_u *)(v28 + v26));
    continue_b50:
        v32 = v27 + 1;
        v25 = v25 + 8;
        v26 = v26 + 4;
        v27 = v32;
    } while (v27 < (int32_t)v24->f0x18_32);
    return;
}
