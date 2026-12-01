/* sub_14074bc10 @ 0x14074bc10
 * 1077 bytes, 47 blocks, 264 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14074bc49 sub_140747cf0
 *   0x14074bc9e sub_140747e90
 *   0x14074bca8 sub_140747e90
 *   0x14074bd1a sub_140747e90
 *   0x14074bd24 sub_140747e90
 *   0x14074bdb4 sub_140747e90
 *   0x14074bdbe sub_140747e90
 *   0x14074be7f sub_140324960
 *   0x14074bf03 sub_140324960
 *   0x14074bfe7 __security_check_cookie
 *   0x14074c015 sub_14074c540
 *   0x14074c023 sub_14074c540
 *   0x14074c031 sub_14074c540
 *   0x14074c03f sub_14074c540
 * structure: 25 ifs, 0 switches, 6 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14074bc10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_14074bc10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* struct s_14074bc10_32 * */
    uint8_t _pad_0x108[9196];
    uint32_t f0x24f4_32;
    uint32_t f0x24f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074bc10_0) == 9468, "");

struct s_14074bc10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14074bc10_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074bc10_32) == 24, "");

struct s_14074bc10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074bc10_33) == 17, "");

// 0x14074bc10 sub_14074bc10 (1077 bytes)
// likely: that there is no result (heuristic)
void sub_14074bc10(struct s_14074bc10_0 *a1)
{
    uint32_t v1, v2, v3, v4, v6, v10, v12, v13, v15, v18, v19, v20, v24, v27, v28, v29, v30;
    int32_t v5, v14, v21, v23;
    uint64_t v7, v8, v9, v16, v17, v25, v26, v31, v35, v36, v41, v42, v49, v50;
    int64_t v11, v22;
    void *v32, *v33, *v37, *v39, *v43, *v48;
    struct s_14074bc10_32 *v34, *v38, *v40, *v44;
    uint8_t v45;
    uint128_t v46, v51, v52, v53, v54, v55, v56, v57;
    struct s_14074bc10_33 *v47;
    uint8_t local_178[32];
    uint8_t local_158[16];
    uint8_t local_148;
    uint8_t local_138[256];

    v1 = (uint32_t)sub_140747cf0(a1, 16);
    if (v1 < 2) {
        sub_14074c540(a1, 0xffffff02);
        __trap("bp");
    }
    if (v1 == 2) {
        return;
    }
    v2 = v1 - 2;
    for (;;) {
        v3 = a1->f0x24f4_32;
        v4 = a1->f0x24f8_32;
        v5 = v3 - 8;
        a1->f0x24f4_32 = v5;
        if (v5 > 0) {
            v6 = v4 << 8;
            v7 = (uint32_t)v5;
        } else {
            a1->f0x24f8_32 = v4 << ((uint8_t)v3 & 0x1f);
            v8 = sub_140747e90(a1);
            v9 = sub_140747e90(a1);
            v10 = a1->f0x24f4_32;
            v6 = (((uint32_t)v8 << 8) | (a1->f0x24f8_32 & 0xffff0000) | (uint32_t)v9) << ((uint8_t)-v10 & 0x1f);
            v7 = v10 + 16;
        }
        a1->f0x24f8_32 = v6;
        *(uint8_t *)local_158 = 0;
        v11 = 1;
        v12 = 0;
        do {
            v13 = a1->f0x24f8_32;
            v14 = v7 - 8;
            a1->f0x24f4_32 = v14;
            if (v14 > 0) {
                v15 = v13 << 8;
                v7 = (uint32_t)v14;
            } else {
                a1->f0x24f8_32 = v13 << ((uint8_t)v7 & 0x1f);
                v16 = sub_140747e90(a1);
                v17 = sub_140747e90(a1);
                v18 = a1->f0x24f4_32;
                v19 = v18 + 16;
                v20 = ((uint32_t)v16 << 8) | (a1->f0x24f8_32 & 0xffff0000) | (uint32_t)v17;
                a1->f0x24f4_32 = v19;
                v15 = v20 << ((uint8_t)-v18 & 0x1f);
                v7 = v19;
            }
            *(uint8_t *)(local_178 + v11 + 32) = (uint8_t)(v13 >> 24);
            v21 = v12 + (v13 >> 24);
            v11 = v11 + 1;
            a1->f0x24f8_32 = v15;
            v12 = v21;
        } while (v11 < 17);
        if (v21 > 255) {
            sub_14074c540(a1, 0xffffff00);
            __trap("bp");
        }
        if (v21 >= 1) {
            v22 = 0;
            do {
                v23 = v7 - 8;
                a1->f0x24f4_32 = v23;
                if (v23 > 0) {
                    v24 = v15 << 8;
                    v7 = (uint32_t)v23;
                } else {
                    a1->f0x24f8_32 = v15 << ((uint8_t)v7 & 0x1f);
                    v25 = sub_140747e90(a1);
                    v26 = sub_140747e90(a1);
                    v27 = a1->f0x24f4_32;
                    v28 = v27 + 16;
                    v29 = ((uint32_t)v25 << 8) | (a1->f0x24f8_32 & 0xffff0000) | (uint32_t)v26;
                    a1->f0x24f4_32 = v28;
                    v24 = v29 << ((uint8_t)-v27 & 0x1f);
                    v7 = v28;
                }
                *(uint8_t *)(local_178 + v22 + 64) = (uint8_t)(v15 >> 24);
                v22 = v22 + 1;
                a1->f0x24f8_32 = v24;
                v15 = v24;
            } while (v22 < v21);
        }
        v30 = v21 + 17;
        if (v2 < v30) {
            sub_14074c540(a1, 0xffffff02);
            __trap("bp");
        }
        v31 = ((v4 >> 24) & 0xf) + ((uint64_t)((v4 >> 28) & 1) << 2);
        if ((uint32_t)v31 > 7) {
            sub_14074c540(a1, 0xffffff01);
            __trap("bp");
        }
        v32 = (void *)a1 + (v31 << 3);
        v33 = v32 + 296;
        if (*(uint64_u *)v33 == 0) {
            v34 = (struct s_14074bc10_32 *)a1->f0x100_64;
            if (v34 != NULL) {
                for (;;) {
                    v35 = v34->f0x8_64;
                    v36 = v35 + 20;
                    if (v36 <= v34->f0x10_64) break;
                    v34 = (struct s_14074bc10_32 *)v34->f0x0_64;
                    if (v34 == NULL) goto L_b27;
                }
                v34->f0x8_64 = v36;
                v37 = (void *)v34 + 24 + v35;
                if (v37 != NULL) goto L_b29;
            }
        L_b27:
            v38 = (struct s_14074bc10_32 *)sub_140324960(0x7f20, 8) /* likely */;
            if (v38 == NULL) break;
            v38->f0x0_64 = a1->f0x100_64;
            a1->f0x100_64 = (uint64_t)v38;
            v38->f0x8_64 = 20;
            v38->f0x10_64 = 0x7f00;
            v37 = (void *)v38 + 24;
        L_b29:
            *(ptr_u *)v33 = v37;
        }
        v39 = v32 + 360;
        if (*(uint64_u *)v39 == 0) {
            v40 = (struct s_14074bc10_32 *)a1->f0x100_64;
            if (v40 != NULL) {
                for (;;) {
                    v41 = v40->f0x8_64;
                    v42 = v41 + 256;
                    if (v42 <= v40->f0x10_64) break;
                    v40 = (struct s_14074bc10_32 *)v40->f0x0_64;
                    if (v40 == NULL) goto L_b36;
                }
                v40->f0x8_64 = v42;
                v43 = (void *)v40 + 24 + v41;
                if (v43 != NULL) goto L_b38;
            }
        L_b36:
            v44 = (struct s_14074bc10_32 *)sub_140324960(0x7f20, 8) /* likely */;
            if (v44 == NULL) break;
            v44->f0x0_64 = a1->f0x100_64;
            a1->f0x100_64 = (uint64_t)v44;
            v44->f0x8_64 = 256;
            v44->f0x10_64 = 0x7f00;
            v43 = (void *)v44 + 24;
        L_b38:
            *(ptr_u *)v39 = v43;
        }
        v45 = local_148;
        v46 = *(uint128_u *)local_158;
        *(uint8_t *)((void *)a1 + v31 + 284) = (uint8_t)(v31 >> 4);
        v47 = *(ptr_u *)v33;
        *(uint128_u *)v47 = v46;
        v47->f0x10_8 = v45;
        v48 = *(ptr_u *)v39;
        v49 = (uint64_t)local_138;
        v50 = 2;
        do {
            v51 = *(uint128_u *)(v49 + 16);
            *(uint128_u *)v48 = *(uint128_u *)v49;
            v52 = *(uint128_u *)(v49 + 32);
            *(uint128_u *)(v48 + 16) = v51;
            v53 = *(uint128_u *)(v49 + 48);
            *(uint128_u *)(v48 + 32) = v52;
            v54 = *(uint128_u *)(v49 + 64);
            *(uint128_u *)(v48 + 48) = v53;
            v55 = *(uint128_u *)(v49 + 80);
            *(uint128_u *)(v48 + 64) = v54;
            v56 = *(uint128_u *)(v49 + 96);
            *(uint128_u *)(v48 + 80) = v55;
            v57 = *(uint128_u *)(v49 + 112);
            *(uint128_u *)(v48 + 96) = v56;
            *(uint128_u *)(v48 + 112) = v57;
            v48 = v48 + 128;
            v49 = v49 + 128;
            v50 = v50 - 1;
        } while (v50 != 0);
        if (v2 == v30) {
            return;
        }
        v2 = v2 - v30;
    }
    sub_14074c540(a1, 0xffffff20);
    __trap("bp");
}
