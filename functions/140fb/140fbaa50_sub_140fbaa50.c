/* sub_140fbaa50 @ 0x140fbaa50
 * 585 bytes, 38 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbaa9b sub_140fbc620
 *   0x140fbab85 sub_140fbc620
 *   0x140fbabbe memmove (import)
 *   0x140fbac01 sub_140fbc620
 * structure: 22 ifs, 0 switches, 2 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fbaa50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fbaa50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbaa50_1) == 116, "");

struct s_140fbaa50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbaa50_0) == 120, "");

struct s_140fbaa50_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbaa50_32) == 16, "");

struct s_140fbaa50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[163];
    uint8_t f0xa3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbaa50_33) == 164, "");

// 0x140fbaa50 sub_140fbaa50 (585 bytes)
// likely: the result (heuristic)
uint64_t sub_140fbaa50(struct s_140fbaa50_0 *a1, struct s_140fbaa50_1 *a2)
{
    uint32_t v1, v2, v3, v6, v8, v9, v10, v11, v16, v17, v18, v23, v24, v25, v27, v28;
    uint64_t v4, v13, v29, v31;
    void *v5, *v7, *v12, *v30;
    int32_t v14;
    struct s_140fbaa50_32 *v15, *v26;
    bool v19, v20, v21, v22;
    struct s_140fbaa50_33 *v32;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = a2->f0x70_32;
    if (v1 == 0) {
        return (uint64_t)ret_addr;
    }
    v2 = a1->f0x70_32 + v1;
    v3 = a1->f0x74_32;
    if (v2 > v3) {
        sub_140fbc620((void *)a1 + 104, v2 - v3, a2) /* likely */;
        a2 = (struct s_140fbaa50_1 *)shadow_1;
    }
    shadow_2 = v1;
    v4 = 0;
    do {
        v5 = (void *)a2->f0x68_64;
        v6 = a1->f0x70_32;
        shadow_3 = (uint64_t)v5;
        v7 = v5 + v4;
        v8 = *(uint32_u *)v7;
        v9 = *(uint32_u *)(v7 + 4);
        v10 = *(uint32_u *)(v7 + 8);
        if (v6 == 0) {
            v11 = 0;
        } else {
            v12 = (void *)a1->f0x68_64;
            v13 = v6;
            v11 = 0;
            do {
                v14 = ((uint32_t)v13 >> 1) + v11;
                v15 = v12 + ((int64_t)v14 << 4);
                v16 = v15->f0x0_32;
                v17 = v15->f0x4_32;
                v18 = v15->f0x8_32;
                v19 = v16 < v8;
                v20 = v16 != v8;
                if (v20) goto continue_b12;
                v21 = v17 < v9;
                v22 = v17 != v9;
                if (v22) {
                    v19 = v21;
                    goto continue_b12;
                }
                if (v18 == v10) {
                    if (v15 == NULL) goto continue_b34;
                    v15->f0xc_32 = *(uint32_u *)(v5 + v4 + 12);
                    goto continue_b34;
                }
                if (v20) goto continue_b12;
                if (v22) {
                    v19 = v21;
                } else {
                    v19 = v18 < v10;
                }
            continue_b12:
                v11 = v19 ? (uint32_t)(v14 + 1) : v11;
                v23 = (v19 ? (uint32_t)(v13 - 1) : (uint32_t)v13) >> 1;
                v13 = v23;
            } while (v23 != 0);
        }
        v24 = a1->f0x70_32;
        v25 = a1->f0x74_32;
        if (a1->f0x68_64 + ((int64_t)(int32_t)v11 << 4) == 0) {
            if (v24 >= v25) {
                if ((uint8_t)sub_140fbc620((void *)a1 + 104, v25 == 0 ? 1 : (v25 >> 1) + v25, v25) /* likely */ == 0) {
                    v26 = NULL;
                    goto L_b31;
                }
            }
            if (v24 >= a1->f0x74_32) {
                v26 = NULL;
            } else {
                v27 = a1->f0x70_32;
                a1->f0x70_32 = v27 + 1;
                v26 = (struct s_140fbaa50_32 *)(((uint64_t)v27 << 4) + a1->f0x68_64);
                if (v26 != NULL) {
                    *(uint64_u *)v26 = 0;
                    v26->f0x8_32 = 0;
                }
            }
        } else {
            if (v24 >= v25) {
                if ((uint8_t)sub_140fbc620((void *)a1 + 104, v25 == 0 ? 1 : (v25 >> 1) + v25, v25) /* likely */ == 0) {
                    v26 = NULL;
                    goto L_b31;
                }
            }
            if (v24 >= a1->f0x74_32) {
                v26 = NULL;
            } else {
                v28 = a1->f0x70_32;
                v29 = (uint64_t)v11 << 4;
                v30 = (void *)(a1->f0x68_64 + v29);
                if (v11 < v28) {
                    memmove(v30 + 16, v30, (v28 - v11) << 4) /* likely */;
                }
                if (v30 != NULL) {
                    *(uint64_u *)v30 = 0;
                    *(uint32_u *)(v30 + 8) = 0;
                }
                a1->f0x70_32 = a1->f0x70_32 + 1;
                v26 = (struct s_140fbaa50_32 *)(a1->f0x68_64 + v29);
                v5 = (void *)shadow_3;
            }
        }
    L_b31:
        if (v26 == NULL) goto continue_b34;
        v26->f0x0_32 = v8;
        v26->f0x4_32 = v9;
        v26->f0x8_32 = v10;
        v26->f0xc_32 = *(uint32_u *)(v5 + v4 + 12);
    continue_b34:
        a2 = (struct s_140fbaa50_1 *)shadow_1;
        v31 = shadow_2;
        shadow_2 = v31 - 1;
        v4 = v4 + 16;
    } while (v31 != 1);
    v32 = (struct s_140fbaa50_33 *)shadow_0;
    v32->f0xa3_8 = v32->f0xa3_8 | 4;
    return (uint64_t)v32;
}
