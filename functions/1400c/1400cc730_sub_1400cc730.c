/* sub_1400cc730 @ 0x1400cc730
 * 555 bytes, 28 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400cc781 (indirect)
 *   0x1400cc790 (indirect)
 *   0x1400cc7b6 (indirect)
 *   0x1400cc7ef (indirect)
 *   0x1400cc874 free (import)
 *   0x1400cc881 sub_140092130
 *   0x1400cc8b5 (indirect)
 *   0x1400cc8d1 (indirect)
 *   0x1400cc8f3 (indirect)
 *   0x1400cc92d (indirect)
 *   0x1400cc944 (indirect)
 * structure: 15 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc60 g_14251bc60 arg
 * interface:
 *   signature: i64@rax sub_1400cc730(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cc730_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint8_t f0x48_8;
    uint8_t _pad_0x49[15];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cc730_0) == 112, "");

// 0x1400cc730 sub_1400cc730 (555 bytes)
// likely: the result (heuristic)
uint64_t sub_1400cc730(struct s_1400cc730_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;
    void *v3, *v4, *v7, *v11, *v16, *v18, *v22, *v25, *v27;
    uint64_t v5, v6, v8, v9, v10, v12, v13, v14, v15, v17, v19, v20, v21, v23, v24, v26;

    v1 = a5;
    v2 = a1->f0x28_32;
    if (v2 == 0) {
        a1->f0x20_64 = 0;
        v3 = (void *)a1->f0x40_64;
        VCALL(v3, 4)(v3) /* likely */;
        if (a1->f0x48_8 == 0) goto L_b7;
    } else if (v2 != 1) {
        if (v2 == 2) goto L_b21;
        return 0;
    }
    v4 = (void *)VCALL(a1, 42)(a1) /* likely */;
    v5 = VCALL(v4, 35)(v4, &g_14251bc60, a2, a3, 0, v1) /* likely */;
    a1->f0x28_32 = v5 != 0;
    if (v5 != 0) {
        v6 = a3 - a1->f0x20_64;
        return v6 > 1 ? v6 : 1;
    }
L_b7:
    if (a4 == 0) {
        return 0;
    }
    v7 = (void *)a1->f0x38_64;
    v8 = VCALL(v7, 1)(v7) /* likely */;
    v9 = a1->f0x60_64;
    v10 = a1->f0x68_64;
    if (v9 != v8) {
        if (v9 != 0) {
            v11 = (void *)(v10 + v9);
            v12 = v9 & 7;
            if (v12 == 0) {
                v13 = v9;
            } else {
                v14 = 0;
                do {
                    v11 = v11 - 1;
                    *(uint8_t *)v11 = 0;
                    v14 = v14 + 1;
                } while (v12 != v14);
                v13 = v9 - v14;
            }
            if (v9 - 1 >= 7) {
                v15 = 0;
                do {
                    v16 = v11 + v15;
                    *(uint8_t *)(v16 - 1) = 0;
                    *(uint8_t *)(v16 - 2) = 0;
                    *(uint8_t *)(v16 - 3) = 0;
                    *(uint8_t *)(v16 - 4) = 0;
                    *(uint8_t *)(v16 - 5) = 0;
                    *(uint8_t *)(v16 - 6) = 0;
                    *(uint8_t *)(v16 - 7) = 0;
                    *(uint8_t *)(v16 - 8) = 0;
                    v15 = v15 - 8;
                } while (-v13 != v15);
            }
        }
        free(v10) /* likely */;
        if (v8 == 0) {
            v10 = 0;
        } else {
            v10 = sub_140092130(v8) /* likely */;
        }
    }
    a1->f0x68_64 = v10;
    a1->f0x60_64 = v8;
    a1->f0x58_64 = 0xffffffffffffffff;
    v17 = a1->f0x30_64;
    v18 = (void *)a1->f0x38_64;
    v19 = a1->f0x40_64;
    a1->f0x40_64 = 0;
    VCALL(v18, 11)(v18, v17, v19, v10) /* likely */;
L_b21:
    v20 = a1->f0x60_64;
    v21 = a1->f0x68_64;
    v22 = (void *)VCALL(a1, 42)(a1) /* likely */;
    v23 = VCALL(v22, 35)(v22, &g_14251bc60, v21, v20, a4 == 0 ? a4 : a4 - 1, v1) /* likely */;
    a1->f0x28_32 = (uint32_t)(v23 != 0) << 1;
    if (v23 != 0) {
        v24 = a1->f0x60_64 - a1->f0x20_64;
        return v24 > 1 ? v24 : 1;
    }
    v25 = (void *)a1->f0x38_64;
    v26 = VCALL(v25, 9)(v25, a1->f0x30_64) /* likely */;
    v27 = (void *)a1->f0x40_64;
    if (v27 != NULL) {
        VCALL(v27, 0)(v27, 1) /* likely */;
    }
    a1->f0x40_64 = v26;
    return 0;
}
