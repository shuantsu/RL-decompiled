/* sub_1416c2e20 @ 0x1416c2e20
 * 642 bytes, 60 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c2f9a (indirect)
 *   0x1416c2fbc (indirect)
 *   0x1416c2fd6 (indirect)
 *   0x1416c2fe5 (indirect)
 *   0x1416c3003 memcpy (import)
 *   0x1416c3082 (indirect)
 * structure: 25 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205d0c8 "http://www.w3.org/XML/1998/namespace"
 *   0x14205d0f0 "http://www.w3.org/2000/xmlns/"
 * interface:
 *   signature: i32@rax sub_1416c2e20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1416c2e20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1416c2e20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c2e20_1) == 16, "");

struct s_1416c2e20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416c2e20_1 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c2e20_32) == 48, "");

// 0x1416c2e20 sub_1416c2e20 (642 bytes)
// likely: the result; the types of 1 variable (heuristic)
int32_t sub_1416c2e20(int64_t a1, struct s_1416c2e20_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *rax; // = rax at entry
    void *v1, *v9;
    uint8_t v2, v4, v6, v8, v10, v11, v12, v13, v24;
    uint64_t v3, v7, v14, v15, v18, v20, v22, v23, v25;
    int64_t v5;
    struct s_1416c2e20_32 *v16;
    int32_t v17, v19, v21;
    uint32_t v26;

    v1 = (void *)a5;
    v2 = 1;
    v3 = ((uint64_t)a4 & 0xffffffffffffff00) | 0;
    v4 = *(uint8_t *)a4;
    if (v4 != 0) {
        rax = (void *)a2->f0x0_64;
        if (rax == NULL || *(uint8_t *)rax != 120 || *(uint8_t *)(rax + 1) != 109 || *(uint8_t *)(rax + 2) != 108) {
            v5 = a1;
        } else {
            v6 = *(uint8_t *)(rax + 3);
            if (v6 == 110 && *(uint8_t *)(rax + 4) == 115 && *(uint8_t *)(rax + 5) == 0) {
                return 39;
            }
            v3 = v6 == 0;
            v5 = v6;
        }
    } else {
        if (a2->f0x0_64 != 0) {
            return 28;
        }
        v5 = a1;
    }
    if (v4 == 0) {
        v7 = 0;
        v8 = 1;
        v9 = a3;
    } else {
        v5 = 0;
        v8 = 1;
        v7 = 0;
        do {
            if (v2 != 0) {
                if (v5 > 36) {
                    v2 = 0;
                } else {
                    v10 = *(uint8_t *)("http://www.w3.org/XML/1998/namespace" + v5);
                    if (*(uint8_t *)(a4 + v5) == v10) {
                        rax = (void *)(uint64_t)v10;
                    } else {
                        rax = (void *)(uint64_t)v10;
                        v2 = 0;
                    }
                }
            }
            if ((uint8_t)v3 != 0 || v8 == 0) goto continue_b23;
            if (v5 <= 29) {
                v11 = *(uint8_t *)("http://www.w3.org/2000/xmlns/" + v5);
                if (*(uint8_t *)(a4 + v5) == v11) {
                    rax = (void *)(uint64_t)v11;
                    goto continue_b23;
                }
                rax = (void *)(uint64_t)v11;
            }
            v8 = 0;
        continue_b23:
            v5 = v5 + 1;
            v7 = (uint32_t)v7 + 1;
        } while (*(uint8_t *)(a4 + v5) != 0);
        v9 = (void *)0x140000000;
    }
    if (v2 == 0 || (uint32_t)v7 != 36) {
        v12 = 0;
    } else {
        v12 = 1;
    }
    if (v8 == 0 || (uint32_t)v7 != 29) {
        v13 = 0;
    } else {
        v13 = 1;
    }
    if ((uint8_t)v3 == v12) {
        if (v13 == 0) {
            v14 = a1 + 884;
            v15 = a1 + 720;
            v16 = *(ptr_u *)v15;
            v17 = *(uint8_t *)v14 == 0 ? (uint32_t)v7 : (uint32_t)(v7 + 1);
            if (v16 == NULL) {
                v18 = a1 + 24;
                v16 = (struct s_1416c2e20_32 *)((fn_t)*(uint64_u *)v18)(48, v7, v9, v3) /* likely */;
                if (v16 == NULL) {
                    return 1;
                }
                v19 = v17 + 24;
                v20 = ((fn_t)*(uint64_u *)v18)((int64_t)v19) /* likely */;
                v16->f0x20_64 = v20;
                if (v20 == 0) {
                    ((fn_t)*(uint64_u *)(a1 + 40))(v16) /* likely */;
                    return 1;
                }
                v16->f0x2c_32 = v19;
            } else {
                if (v17 > (int32_t)v16->f0x2c_32) {
                    v21 = v17 + 24;
                    v22 = ((fn_t)*(uint64_u *)(a1 + 32))(v16->f0x20_64, (int64_t)v21, v9, v3) /* likely */;
                    if (v22 == 0) {
                        return 1;
                    }
                    v16->f0x20_64 = v22;
                    v16->f0x2c_32 = v21;
                }
                *(uint64_u *)v15 = v16->f0x8_64;
            }
            v23 = v16->f0x20_64;
            v16->f0x28_32 = v17;
            memcpy(v23, a4, (int64_t)v17) /* likely */;
            v24 = *(uint8_t *)v14;
            if (v24 != 0) {
                *(uint8_t *)(v17 - 1 + v16->f0x20_64) = v24;
            }
            v16->f0x0_64 = (uint64_t)a2;
            v16->f0x18_64 = (uint64_t)a3;
            v16->f0x10_64 = a2->f0x8_64;
            if (*(uint8_t *)a4 != 0 || (uint64_t)a2 != *(uint64_u *)(a1 + 680) + 304) {
                a2->f0x8_64 = (uint64_t)v16;
            } else {
                a2->f0x8_64 = 0;
            }
            v16->f0x8_64 = *(uint64_u *)v1;
            *(ptr_u *)v1 = v16;
            if (a3 != NULL) {
                v25 = *(uint64_u *)(a1 + 200);
                if (v25 != 0) {
                    ((fn_t)v25)(*(uint64_u *)(a1 + 8), a2->f0x0_64, a2->f0x8_64 != 0 ? (uint64_t)a4 : 0) /* likely */;
                }
            }
            return 0;
        }
        v26 = 40;
    } else {
        v26 = (uint8_t)v3 != 0 ? (uint32_t)38 : 40;
    }
    return v26;
}
