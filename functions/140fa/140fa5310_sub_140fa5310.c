/* sub_140fa5310 @ 0x140fa5310
 * 405 bytes, 38 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa5328 sub_140fa5570
 *   0x140fa53c5 (indirect)
 *   0x140fa53e2 LeaveCriticalSection (import)
 *   0x140fa53f2 sub_140fa5570
 *   0x140fa5472 (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 24 ifs, 0 switches, 6 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fa5310(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa5310_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fa5310_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[716];
    uint32_t f0x318_32;
    uint32_t f0x31c_32;
    uint8_t _pad_0x320[56];
    uint64_t f0x358_64; /* pointer */
    uint32_t f0x360_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa5310_0) == 868, "");

struct s_140fa5310_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fa5310_32 * */
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa5310_32) == 24, "");

struct s_140fa5310_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fa5310_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa5310_33) == 24, "");

// 0x140fa5310 sub_140fa5310 (405 bytes)
// likely: that there is no result (heuristic)
void sub_140fa5310(struct s_140fa5310_0 *a1)
{
    uint32_t v1, v4, v5, v6, v9, v10, v13, v14, v15, v18, v19, v20, v22, v23, v24, v25;
    void *v2, *v16;
    struct s_140fa5310_32 *v3, *v8, *v12;
    uint64_t v7;
    bool v11;
    struct s_140fa5310_33 *v17, *v21;

    sub_140fa5570(a1);
    v1 = a1->f0x48_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x40_64;
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            v4 = 0;
        } else {
            v5 = 0;
            for (;;) {
                v6 = v5 + 1;
                if (v6 >= v1) break;
                v3 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3));
                if (v3 != NULL) {
                    v4 = v6;
                    goto L_b6;
                }
                v5 = v6;
            }
            if (v3 == NULL) goto L_b16;
            v4 = v6;
        }
    L_b6:
        v7 = v1;
        do {
            v8 = (struct s_140fa5310_32 *)v3->f0x8_64;
            if (v8 == NULL) {
                v9 = a1->f0x48_32;
                for (;;) {
                    v10 = v4 + 1;
                    if (v10 >= v9) {
                        v7 = v9;
                        v4 = v10;
                        break;
                    }
                    v8 = *(ptr_u *)(a1->f0x40_64 + ((uint64_t)v10 << 3));
                    if (v8 != NULL) {
                        v7 = v9;
                        v4 = v10;
                        break;
                    }
                    v4 = v10;
                }
            }
            v11 = v3 == NULL;
            if (*(int32_u *)(v11 ? 32 : (uint64_t)v3 + 16) > -1) goto continue_b14;
            v12 = (struct s_140fa5310_32 *)(v11 ? 16 : (uint64_t)v3);
            v13 = v12->f0x14_32;
            v12->f0x14_32 = v13 - 1;
            if (v13 == 1) {
                VCALL(v12, 3)(v12, v7, v12, v3) /* likely */;
                v7 = __clobbered_rdx;
            }
        continue_b14:
            v3 = v8;
        } while (v3 != NULL);
    }
L_b16:
    v14 = a1->f0x0_32;
    a1->f0x0_32 = v14 + 1;
    if (v14 == -1) {
        a1->f0x4_32 = 0;
    }
    LeaveCriticalSection((void *)a1 + 8) /* likely */;
    sub_140fa5570((void *)a1 + 792);
    v15 = a1->f0x360_32;
    if (v15 != 0) {
        v16 = (void *)a1->f0x358_64;
        v17 = *(ptr_u *)v16;
        if (v17 != NULL) {
            v18 = 0;
        } else {
            v19 = 0;
            for (;;) {
                v20 = v19 + 1;
                if (v20 >= v15) break;
                v17 = *(ptr_u *)(v16 + ((uint64_t)v20 << 3));
                if (v17 != NULL) {
                    v18 = v20;
                    goto L_b26;
                }
                v19 = v20;
            }
            if (v17 == NULL) goto L_b34;
            v18 = v20;
        }
        do {
        L_b26:
            v21 = (struct s_140fa5310_33 *)v17->f0x8_64;
            if (v21 == NULL) {
                v22 = a1->f0x360_32;
                for (;;) {
                    v23 = v18 + 1;
                    if (v23 >= v22) {
                        v18 = v23;
                        break;
                    }
                    v21 = *(ptr_u *)(a1->f0x358_64 + ((uint64_t)v23 << 3));
                    if (v21 != NULL) {
                        v18 = v23;
                        break;
                    }
                    v18 = v23;
                }
            }
            if ((int32_t)v17->f0x10_32 > -1) goto continue_b33;
            v24 = v17->f0x14_32;
            v17->f0x14_32 = v24 - 1;
            if (v24 == 1) {
                VCALL(v17, 3)(v17) /* likely */;
            }
        continue_b33:
            v17 = v21;
        } while (v17 != NULL);
    }
L_b34:
    v25 = a1->f0x318_32;
    a1->f0x318_32 = v25 + 1;
    if (v25 == -1) {
        a1->f0x31c_32 = 0;
    }
    LeaveCriticalSection((void *)a1 + 800) /* likely */; return;
}
