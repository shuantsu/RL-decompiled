/* BN_mod_exp_mont_word @ 0x1412714b0
 * name: BN_mod_exp_mont_word (string, likely)
 * source (likely, from 2 reporter calls): crypto\bn\bn_exp.c:1156-1164
 * name from strings (likely, unique): "BN_mod_exp_mont_word" in crypto\bn\bn_exp.c:1156-1164
 * 1026 bytes, 62 blocks, 292 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412714d1 __chkstk
 *   0x1412714f0 sub_141214390
 *   0x141271503 sub_141214390
 *   0x141271513 sub_141214410
 *   0x14127151c sub_1411f1920
 *   0x141271534 sub_1411f1a40
 *   0x141271542 sub_1411f1b40
 *   0x14127157a sub_141214820
 *   0x141271591 sub_141213bb0
 *   0x14127159d sub_141214ca0
 *   0x1412715a7 sub_141214b70
 *   0x1412715cc sub_141214ca0
 *   0x1412715e6 sub_14126f3c0
 *   0x1412715ee sub_14126f0e0
 *   0x1412715f9 sub_14126f0e0
 *   0x141271617 sub_141267940
 *   0x141271631 sub_1412679f0
 *   0x14127167e sub_141214b70
 *   0x141271697 sub_141214be0
 *   0x1412716a8 sub_141247900
 *   0x1412716ca BN_div
 *   0x1412716fb sub_141267e60
 *   0x141271714 sub_1412143c0
 *   0x141271746 sub_141214b70
 *   0x14127175f sub_141214be0
 *   0x141271770 sub_141247900
 *   0x141271792 BN_div
 *   0x1412717cd sub_141214b70
 *   0x1412717e2 sub_141214be0
 *   0x1412717fc sub_141267dc0
 *   0x14127180a sub_141247900
 *   0x141271828 BN_div
 *   0x141271845 sub_141214b70
 *   0x14127185c sub_1412678e0
 *   0x141271864 sub_14126efa0
 *   0x141271875 sub_1411f1920
 *   0x14127188d sub_1411f1a40
 *   0x14127189e sub_1411f1b40
 * structure: 37 ifs, 0 switches, 1 loops, 14 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95b68 "crypto\\bn\\bn_exp.c"
 *   0x141f95bc0 "BN_mod_exp_mont_word"
 * interface:
 *   signature: i32@rax BN_mod_exp_mont_word(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1412714b0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412714b0_3) == 12, "");

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412678e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412714b0 BN_mod_exp_mont_word (1026 bytes)
// likely: the result (heuristic)
int32_t BN_mod_exp_mont_word(struct s_141214b70_0 *a1, uint64_t a2, struct s_141214390_0 *a3, struct s_1412714b0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1412678e0_0 *v1, *v7;
    struct s_14126efa0_0 *v2;
    uint64_t v3, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20;
    uint32_t v4, v8, v21, v22;
    struct s_1412141c0_1 *v5, *v6;
    int32_t v9;
    struct s_141214b70_0 *v19;
    uint32_t local_58;

    v1 = (struct s_1412678e0_0 *)a6;
    v2 = (struct s_14126efa0_0 *)a5;
    __chkstk();
    if ((uint32_t)sub_141214390(a3, 4) == 0) {
        if ((uint32_t)sub_141214390(a4, 4) == 0) {
            if ((uint32_t)sub_141214410(a4) == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\bn\\bn_exp.c", 1164, "BN_mod_exp_mont_word");
                sub_1411f1b40(3, 102, 0) /* likely */;
                return 0;
            }
            if (a4->f0x8_32 != 1) {
                v3 = a2;
            } else {
                a2 = a2 % *(uint64_u *)a4->f0x0_64;
                v3 = a2;
            }
            v4 = (uint32_t)sub_141214820(a3);
            if (v4 != 0) {
                if (a2 != 0) {
                    sub_14126f3c0(v2);
                    v5 = (struct s_1412141c0_1 *)sub_14126f0e0(v2);
                    v6 = (struct s_1412141c0_1 *)sub_14126f0e0(v2);
                    if (v6 == NULL) {
                        v7 = NULL;
                        v8 = 0;
                    } else {
                        if (v1 != NULL) {
                            v7 = v1;
                        } else {
                            v7 = (struct s_1412678e0_0 *)sub_141267940();
                            if (v7 == NULL) {
                                v8 = 0;
                                sub_1412678e0(v7);
                                sub_14126efa0(v2);
                                return v8;
                            }
                            if ((uint32_t)sub_1412679f0(v7, a4, v2) == 0) {
                                v8 = 0;
                                sub_1412678e0(v7);
                                sub_14126efa0(v2);
                                return v8;
                            }
                        }
                        v9 = v4 - 2;
                        local_58 = v9;
                        if (v9 < 0) {
                            v10 = 1;
                            v11 = 1;
                        } else {
                            v12 = v3;
                            v11 = 1;
                            v10 = 1;
                            do {
                                v13 = v12 * v12;
                                if (v13 / v12 != v12) {
                                    if ((uint32_t)v11 == 0) {
                                        if ((uint32_t)sub_141247900(v5, v12) == 0) goto L_b55;
                                        if ((uint32_t)BN_div(0, v6, v5, a4, v2) == 0) goto L_b55;
                                        v14 = (uint64_t)v6;
                                        v6 = v5;
                                        v5 = (struct s_1412141c0_1 *)v14;
                                    } else {
                                        if ((uint32_t)sub_141214b70(v5, v12) == 0) goto L_b55;
                                        v15 = sub_141214be0(v5, v5, v7, v2, /*out r12*/ &v10);
                                        if ((uint32_t)v15 == 0) goto L_b55;
                                        v11 = 0;
                                    }
                                    v13 = v10;
                                }
                                if ((uint32_t)v11 == 0) {
                                    v16 = sub_141267e60(v5, v5, v5, v7, v2, /*out r12*/ &v10, /*out rbp*/ &v11);
                                    if ((uint32_t)v16 == 0) goto L_b55;
                                }
                                if ((uint32_t)sub_1412143c0(a3, (uint32_t)v9) == 0) {
                                    v12 = v13;
                                    goto continue_b42;
                                }
                                v12 = v13 * v3;
                                if (v12 / v3 != v13) {
                                    if ((uint32_t)v11 == 0) {
                                        if ((uint32_t)sub_141247900(v5, v13) == 0) goto L_b55;
                                        if ((uint32_t)BN_div(0, v6, v5, a4, v2) == 0) goto L_b55;
                                        v17 = (uint64_t)v6;
                                        v6 = v5;
                                        v5 = (struct s_1412141c0_1 *)v17;
                                    } else {
                                        if ((uint32_t)sub_141214b70(v5, v13) == 0) goto L_b55;
                                        v18 = sub_141214be0(v5, v5, v7, v2, /*out r12*/ &v10);
                                        if ((uint32_t)v18 == 0) goto L_b55;
                                        v11 = 0;
                                    }
                                    v12 = v3;
                                }
                            continue_b42:
                                v9 = v9 - (uint32_t)v10;
                                local_58 = v9;
                            } while (v9 > -1);
                            v3 = v12;
                        }
                        if (v3 == v10) {
                            if ((uint32_t)v11 == 0) {
                                v19 = (struct s_141214b70_0 *)sub_141267dc0(a1, v5, v7, v2);
                            } else {
                                v19 = (struct s_141214b70_0 *)sub_141214b70(a1, v10);
                            }
                        } else if ((uint32_t)v11 == 0) {
                            if ((uint32_t)sub_141247900(v5, v3) == 0) goto L_b55;
                            if ((uint32_t)BN_div(0, v6, v5, a4, v2) == 0) goto L_b55;
                            v19 = (struct s_141214b70_0 *)sub_141267dc0(a1, v6, v7, v2);
                        } else {
                            if ((uint32_t)sub_141214b70(v5, v3) == 0) goto L_b55;
                            v20 = sub_141214be0(v5, v5, v7, v2, /*out r12*/ &v10);
                            if ((uint32_t)v20 == 0) goto L_b55;
                            v19 = (struct s_141214b70_0 *)sub_141267dc0(a1, v5, v7, v2);
                        }
                        if ((uint32_t)(uint64_t)v19 != 0) {
                            v8 = v10;
                            goto L_b56;
                        }
                    L_b55:
                        v8 = 0;
                    }
                L_b56:
                    if (v1 != NULL) {
                        sub_14126efa0(v2);
                        return v8;
                    }
                    sub_1412678e0(v7);
                    sub_14126efa0(v2);
                    return v8;
                }
                sub_141214ca0(a1);
                v21 = a2 + 1;
            } else {
                if ((uint32_t)sub_141213bb0(a4, 1) == 0) {
                    v22 = (uint32_t)sub_141214b70(a1, 1);
                } else {
                    sub_141214ca0(a1);
                    v22 = 1;
                }
                v21 = v22;
            }
            return v21;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\bn\\bn_exp.c", 1156, "BN_mod_exp_mont_word");
    sub_1411f1b40(3, 0xc0101, 0) /* likely */;
    return 0;
}
