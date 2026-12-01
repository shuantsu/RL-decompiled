/* sub_1417ea8d0 @ 0x1417ea8d0
 * 375 bytes, 33 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ea913 (indirect)
 *   0x1417ea959 sub_1417d4570
 *   0x1417ea9f0 (indirect)
 *   0x1417eaa35 (indirect)
 * tail calls:
 *   sub_1417eaa50
 * structure: 17 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1417ea8d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417ea8d0_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_1417ea8d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ea8d0_0) == 32, "");

// 0x1417ea8d0 sub_1417ea8d0 (375 bytes)
// likely: that there is no result (heuristic)
void sub_1417ea8d0(struct s_1417ea8d0_0 *a1)
{
    void *v1, *v3, *v5, *v11, *v15, *v17, *v23, *v26;
    bool v2, v8;
    uint64_t v4, v6, v7, v10, v14, v18, v19, v22;
    uint32_t v9, v12, v13, v24, v25;
    int32_t v16, v20, v21;

    v1 = (void *)a1->f0x18_64;
    v2 = v1 == NULL;
    if (v2) {
        v3 = NULL;
    } else {
        v4 = 0;
        do {
            v1 = *(ptr_u *)v1;
            v4 = (uint32_t)v4 + 1;
        } while (v1 != NULL);
        if (v2) {
            v3 = NULL;
        } else {
            v5 = *(ptr_u *)&g_1425578d0;
            v3 = (void *)VCALL(v5, 2)(v5, v4 << 3, 1) /* likely */;
        }
    }
    if (a1->f0x18_64 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        do {
            *(uint64_u *)(v3 + (v6 << 3)) = a1->f0x18_64;
            v6 = (uint32_t)v6 + 1;
            v7 = *(uint64_u *)a1->f0x18_64;
            a1->f0x18_64 = v7;
        } while (v7 != 0);
    }
    v8 = v3 == NULL;
    if (!v8) {
        sub_1417d4570(v3, v3 + ((uint64_t)(uint32_t)(v6 - 1) << 3));
    }
    v9 = a1->f0xc_32;
    if ((uint32_t)v6 != v9 * a1->f0x10_32) {
        if (v9 != 0) {
            v10 = 0;
            do {
                v11 = *(ptr_u *)(a1->f0x0_64 + (v10 << 3));
                if (a1->f0x10_32 == 0) goto continue_b26;
                v12 = 0;
                v13 = 0;
                do {
                    v14 = v12 + (uint64_t)v11;
                    if (v8) {
                        v15 = (void *)(v14 + 8);
                        VCALL(v15, 8)(v15, 0) /* likely */;
                    } else {
                        v16 = v6 - 1;
                        if (v16 < 0) {
                            v17 = (void *)(v14 + 8);
                            VCALL(v17, 8)(v17, 0) /* likely */;
                        } else {
                            v18 = (uint32_t)v16;
                            v19 = 0;
                            for (;;) {
                                v20 = v18 + v19;
                                v21 = (v20 - (v20 >> 31)) >> 1;
                                v22 = *(uint64_u *)(v3 + ((int64_t)v21 << 3));
                                if (v22 <= v14) {
                                    if (v22 == v14) break;
                                    v19 = (uint32_t)(v21 + 1);
                                } else {
                                    v18 = (uint32_t)(v21 - 1);
                                }
                                if ((int32_t)v18 < (int32_t)v19) {
                                    v23 = (void *)(v14 + 8);
                                    VCALL(v23, 8)(v23, 0) /* likely */;
                                    break;
                                }
                            }
                        }
                    }
                    v24 = v13 + 1;
                    v12 = v12 + 840;
                    v13 = v24;
                } while (v13 < a1->f0x10_32);
            continue_b26:
                v25 = (uint32_t)v10 + 1;
                v10 = v25;
            } while (v25 < a1->f0xc_32);
        }
    }
    if (!v8) {
        v26 = *(ptr_u *)&g_1425578d0;
        VCALL(v26, 5)(v26, v3) /* likely */;
    }
    sub_1417eaa50(a1); return;
}
