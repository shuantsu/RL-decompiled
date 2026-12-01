/* sub_141809250 @ 0x141809250
 * 369 bytes, 33 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141809293 (indirect)
 *   0x1418092d9 sub_1417d4570
 *   0x14180936e (indirect)
 *   0x1418093af (indirect)
 * tail calls:
 *   sub_1417eaa50
 * structure: 17 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_141809250(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417ea8d0_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_141809250_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809250_0) == 32, "");

// 0x141809250 sub_141809250 (369 bytes)
// likely: that there is no result (heuristic)
void sub_141809250(struct s_141809250_0 *a1)
{
    void *v1, *v3, *v5, *v11, *v14, *v23;
    bool v2, v8;
    uint64_t v4, v6, v7, v10, v16, v17, v20;
    uint32_t v9, v12, v13, v21, v22;
    int32_t v15, v18, v19;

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
                    v14 = v11 + v12;
                    if (v8) {
                        VCALL(v14, 0)(v14, 0) /* likely */;
                    } else {
                        v15 = v6 - 1;
                        if (v15 < 0) {
                            VCALL(v14, 0)(v14, 0) /* likely */;
                        } else {
                            v16 = (uint32_t)v15;
                            v17 = 0;
                            for (;;) {
                                v18 = v16 + v17;
                                v19 = (v18 - (v18 >> 31)) >> 1;
                                v20 = *(uint64_u *)(v3 + ((int64_t)v19 << 3));
                                if (v20 <= (uint64_t)v14) {
                                    if (v20 == (uint64_t)v14) break;
                                    v17 = (uint32_t)(v19 + 1);
                                } else {
                                    v16 = (uint32_t)(v19 - 1);
                                }
                                if ((int32_t)v16 < (int32_t)v17) {
                                    VCALL(v14, 0)(v14, 0) /* likely */;
                                    break;
                                }
                            }
                        }
                    }
                    v21 = v13 + 1;
                    v12 = v12 + 128;
                    v13 = v21;
                } while (v13 < a1->f0x10_32);
            continue_b26:
                v22 = (uint32_t)v10 + 1;
                v10 = v22;
            } while (v22 < a1->f0xc_32);
        }
    }
    if (!v8) {
        v23 = *(ptr_u *)&g_1425578d0;
        VCALL(v23, 5)(v23, v3) /* likely */;
    }
    sub_1417eaa50(a1); return;
}
