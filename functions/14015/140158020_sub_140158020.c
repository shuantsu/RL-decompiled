/* sub_140158020 @ 0x140158020
 * 606 bytes, 37 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14015809d sub_1400c63a0
 *   0x1401580d7 memset (import)
 *   0x1401581b9 sub_1400c63a0
 *   0x140158244 memset (import)
 * structure: 19 ifs, 0 switches, 3 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc60 g_14251bc60 addr|stored
 * interface:
 *   signature: i64@rax sub_140158020(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140158020_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64; /* pointer */
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[28];
            uint64_t f0x68_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint64_t f0x44_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140158020_0) == 112, "");

// 0x140158020 sub_140158020 (606 bytes)
// likely: the result (heuristic)
uint64_t sub_140158020(struct s_140158020_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v16, v25;
    uint32_t v2, v6, v7, v11, v12, v13, v17, v19, v21, v22, v23, v24, v26, v28;
    int32_t v3, v10, v14;
    uint64_t v4, v9, v15, v18, v20, v27, v30, v31, v32;
    void *v5;
    int64_t v8, v29;
    uint32_t local_44;

    v1 = a5;
    v2 = a1->f0x28_32;
    if (v2 != 0) {
        if (v2 == 2) {
            v3 = a1->f0x44_32;
            goto L_b6;
        }
        local_44 = a4;
        if (v2 == 1) goto L_b21;
        return 0;
    }
    local_44 = a4;
    a1->f0x20_64 = 0;
    v4 = 0;
    v5 = (void *)a1 + 32;
L_b9:
    if (v4 >= a3) {
        if (a4 == 0) {
            return 0;
        }
        v6 = a1->f0x44_32;
        if ((int32_t)a1->f0x48_32 < 1) {
            v3 = v6;
        } else {
            v7 = v6 + 1;
            a1->f0x44_32 = v7;
            v3 = v7;
        }
        if (v3 < 1) goto L_b6;
        v8 = 0;
        do {
            v9 = a1->f0x68_64 + v8;
            *(uint8_t *)v9 = *(uint8_t *)(a1->f0x30_64 + *(uint8_t *)v9);
            v8 = v8 + 1;
            v10 = a1->f0x44_32;
        } while (v8 < v10);
        if (v10 < 1) {
            v3 = v10;
            goto L_b6;
        }
        v11 = a1->f0x38_32;
        if (v11 == -1) {
            v3 = v10;
            goto L_b6;
        }
        memset(a1->f0x68_64 + v10, v11, (int32_t)a1->f0x40_32 - (int64_t)v10) /* likely */;
        v12 = a1->f0x40_32;
        a1->f0x44_32 = v12;
        v3 = v12;
        goto L_b6;
    }
    v13 = a1->f0x44_32;
    if (v13 != 0) {
        v14 = v13;
    } else {
        memset(a1->f0x68_64, 0, (int64_t)(int32_t)a1->f0x40_32) /* likely */;
        v14 = a1->f0x44_32;
    }
    v15 = a1->f0x20_64;
    a1->f0x20_64 = v15 + 1;
    v16 = *(uint8_t *)(a2 + v15);
    v17 = a1->f0x3c_32 - a1->f0x48_32;
    v18 = a1->f0x68_64 + v14;
    *(uint8_t *)v18 = *(uint8_t *)v18 | (uint8_t)((uint32_t)v16 >> ((uint8_t)(8 - v17) & 0x1f));
    if (v17 > 8) {
        v19 = 8;
        a1->f0x48_32 = a1->f0x48_32 + v19;
        v20 = a1->f0x44_32;
    } else {
        v21 = 8;
        v22 = v17;
        v23 = v16;
        for (;;) {
            a1->f0x48_32 = 0;
            v20 = (int64_t)(int32_t)a1->f0x44_32 + 1;
            a1->f0x44_32 = v20;
            v24 = v21 - v22;
            if (v21 == v22) break;
            v25 = v23 << ((uint8_t)v22 & 0x1f);
            v26 = a1->f0x3c_32;
            v27 = a1->f0x68_64 + v20;
            *(uint8_t *)v27 = *(uint8_t *)v27 | (uint8_t)((uint32_t)v25 >> ((uint8_t)(8 - v26) & 0x1f));
            if (v24 < v26) {
                v28 = v24;
                a1->f0x48_32 = a1->f0x48_32 + v28;
                v20 = a1->f0x44_32;
                break;
            }
            v21 = v24;
            v22 = v26;
            v23 = v25;
        }
    }
    if ((uint32_t)v20 == a1->f0x40_32) {
        if ((int32_t)v20 >= 1) {
            v29 = 0;
            do {
                v30 = a1->f0x68_64 + v29;
                *(uint8_t *)v30 = *(uint8_t *)(a1->f0x30_64 + *(uint8_t *)v30);
                v29 = v29 + 1;
            } while (v29 < (int32_t)a1->f0x44_32);
        }
    L_b21:
        if (sub_1400c63a0(a1, 1, a1->f0x68_64, (int64_t)(int32_t)a1->f0x40_32, 0, v1, &g_14251bc60) /* likely */ != 0) {
            v31 = (int32_t)a1->f0x40_32;
            v32 = v31 - a1->f0x20_64;
            return v32 > 1 ? v32 : 1;
        }
        a1->f0x44_64 = 0;
        v5 = (void *)a1 + 32;
    }
    v4 = *(uint64_u *)v5;
    goto L_b9;
L_b6:
    if (sub_1400c63a0(a1, 2, a1->f0x68_64, (int64_t)v3, a4, v1, &g_14251bc60) /* likely */ == 0) {
        a1->f0x44_64 = 0;
        return 0;
    }
    v31 = (int32_t)a1->f0x44_32;
    v32 = v31 - a1->f0x20_64;
    return v32 > 1 ? v32 : 1;
}
