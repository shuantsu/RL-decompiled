/* sub_140f22b80 @ 0x140f22b80
 * 864 bytes, 59 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f22bc0 (indirect)
 *   0x140f22bdc (indirect)
 *   0x140f22bff (indirect)
 *   0x140f22c18 (indirect)
 *   0x140f22c3f (indirect)
 *   0x140f22c58 (indirect)
 *   0x140f22c7f (indirect)
 *   0x140f22c98 (indirect)
 *   0x140f22cbf (indirect)
 *   0x140f22cd8 (indirect)
 *   0x140f22cff (indirect)
 *   0x140f22d18 (indirect)
 *   0x140f22d4f (indirect)
 *   0x140f22d6c (indirect)
 *   0x140f22dcf (indirect)
 *   0x140f22de8 (indirect)
 *   0x140f22e0f (indirect)
 *   0x140f22e28 (indirect)
 *   0x140f22e4f (indirect)
 *   0x140f22e68 (indirect)
 *   0x140f22e77 (indirect)
 *   0x140f22e93 (indirect)
 * structure: 25 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423d20c8 g_1423d20c8 read 8
 * interface:
 *   signature: void sub_140f22b80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f22b80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f22b80_1) == 84, "");

struct s_140f22b80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f22b80_0) == 44, "");

struct s_140f22b80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f22b80_32) == 125, "");

// 0x140f22b80 sub_140f22b80 (864 bytes)
// likely: that there is no result (heuristic)
void sub_140f22b80(struct s_140f22b80_0 *a1, struct s_140f22b80_1 *a2)
{
    void *v1, *v4, *v7, *v10, *v13, *v16, *v19, *v20, *v23, *v26, *v29;
    int32_t v2, v3, v5, v6, v8, v9, v11, v12, v14, v15, v17, v18, v21, v22, v24, v25, v27, v28, v30, v31;
    uint64_t v32, v34;
    uint32_t v33;

    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, a1, 4) /* likely */;
    } else {
        v1 = (void *)a1 + 3;
        v2 = 3;
        do {
            VCALL(a2, 1)(a2, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 4, 4) /* likely */;
    } else {
        v4 = (void *)a1 + 7;
        v5 = 3;
        do {
            VCALL(a2, 1)(a2, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 8, 4) /* likely */;
    } else {
        v7 = (void *)a1 + 11;
        v8 = 3;
        do {
            VCALL(a2, 1)(a2, v7, 1) /* likely */;
            v9 = v8 - 1;
            v7 = v7 - 1;
            v8 = v9;
        } while (v8 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 12, 4) /* likely */;
    } else {
        v10 = (void *)a1 + 15;
        v11 = 3;
        do {
            VCALL(a2, 1)(a2, v10, 1) /* likely */;
            v12 = v11 - 1;
            v10 = v10 - 1;
            v11 = v12;
        } while (v11 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 16, 4) /* likely */;
    } else {
        v13 = (void *)a1 + 19;
        v14 = 3;
        do {
            VCALL(a2, 1)(a2, v13, 1) /* likely */;
            v15 = v14 - 1;
            v13 = v13 - 1;
            v14 = v15;
        } while (v14 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 20, 4) /* likely */;
    } else {
        v16 = (void *)a1 + 23;
        v17 = 3;
        do {
            VCALL(a2, 1)(a2, v16, 1) /* likely */;
            v18 = v17 - 1;
            v16 = v16 - 1;
            v17 = v18;
        } while (v17 > -1);
    }
    if ((a2->f0xc_32 & 0x7fffffff) < 2) {
        if (a2->f0x18_32 == 0) {
            v19 = (void *)a2 + 24;
        } else {
            a1->f0x18_32 = 0x3f800000;
            v19 = (void *)a2 + 24;
        }
    } else if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 24, 4) /* likely */;
        v19 = (void *)a2 + 24;
    } else {
        v20 = (void *)a1 + 27;
        v21 = 3;
        do {
            VCALL(a2, 1)(a2, v20, 1) /* likely */;
            v22 = v21 - 1;
            v20 = v20 - 1;
            v21 = v22;
        } while (v21 > -1);
        v19 = (void *)a2 + 24;
    }
    if ((*(uint8_t *)(*(uint64_u *)&g_1423d20c8 + 124) & 8) == 0) {
        return;
    }
    if ((a2->f0xc_32 & 0x7fffffff) < 12) {
        if (*(uint32_u *)v19 != 0) {
            a1->f0x1c_32 = a1->f0x1c_32 & 0xfffffffe;
            a1->f0x1c_32 = a1->f0x1c_32 | 2;
            a1->f0x20_32 = 0x40b9999a;
            a1->f0x24_32 = 0x412ccccd;
            a1->f0x28_32 = 0x40200000;
        }
    } else {
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)a1 + 32, 4) /* likely */;
        } else {
            v23 = (void *)a1 + 35;
            v24 = 3;
            do {
                VCALL(a2, 1)(a2, v23, 1) /* likely */;
                v25 = v24 - 1;
                v23 = v23 - 1;
                v24 = v25;
            } while (v24 > -1);
        }
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)a1 + 36, 4) /* likely */;
        } else {
            v26 = (void *)a1 + 39;
            v27 = 3;
            do {
                VCALL(a2, 1)(a2, v26, 1) /* likely */;
                v28 = v27 - 1;
                v26 = v26 - 1;
                v27 = v28;
            } while (v27 > -1);
        }
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)a1 + 40, 4) /* likely */;
        } else {
            v29 = (void *)a1 + 43;
            v30 = 3;
            do {
                VCALL(a2, 1)(a2, v29, 1) /* likely */;
                v31 = v30 - 1;
                v29 = v29 - 1;
                v30 = v31;
            } while (v30 > -1);
        }
        v32 = VCALL(a2, 2)(a2, a1->f0x1c_32 & 1) /* likely */;
        v33 = ((a1->f0x1c_32 ^ (uint32_t)v32) & 1) ^ a1->f0x1c_32;
        a1->f0x1c_32 = v33;
        v34 = VCALL(a2, 2)(a2, (v33 >> 1) & 1) /* likely */;
        a1->f0x1c_32 = a1->f0x1c_32 ^ ((((uint32_t)v34 << 1) ^ a1->f0x1c_32) & 2);
    }
    return;
}
