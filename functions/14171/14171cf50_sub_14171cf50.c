/* sub_14171cf50 @ 0x14171cf50
 * 700 bytes, 38 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171cff4 memcpy (import)
 * structure: 18 ifs, 0 switches, 4 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206e100 g_14206e100 read|addr|indexed 1
 *   0x14206e108 g_14206e108 read|addr|indexed 1
 * interface:
 *   signature: void sub_14171cf50(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14171cf50_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3];
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171cf50_0) == 20, "");

// 0x14171cf50 sub_14171cf50 (700 bytes)
// likely: that there is no result (heuristic)
void sub_14171cf50(struct s_14171cf50_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v22;
    uint8_t v2, v4, v5, v14, v15, v21, v23, v29, v30, v37;
    uint32_t v3, v6, v7, v8, v10, v11, v13, v16, v17, v18, v19, v20, v24, v27, v28, v31, v32, v33, v34,
        v35, v36;
    void *v9, *v25, *v26;
    bool v12;

    v1 = a3;
    if (a3 > 5) {
        return;
    }
    v2 = a1->f0x13_8;
    if (v2 == 1) {
        v3 = a1->f0x0_32;
        v4 = *(uint8_t *)(g_14206e100 + v1);
        if (v4 >= v3) goto L_b33;
        v5 = *(uint8_t *)(g_14206e108 + v1);
        v6 = v4;
        v7 = 7;
        v8 = 0;
        v9 = a2;
        do {
            v10 = v8 | ((lshr32((uint32_t)*(uint8_t *)(a2 + ((uint64_t)v6 >> 3)), (uint8_t)(7 - ((uint8_t)v6 & 7))) & 1) << ((uint8_t)v7 & 0x1f));
            if (v7 != 0) {
                v7 = v7 - 1;
                v8 = v10;
            } else {
                *(uint8_t *)v9 = v10;
                v7 = v7 + 7;
                v8 = 0;
                v9 = v9 + 1;
            }
            v11 = v6 + v5;
            v6 = v11;
        } while (v6 < v3);
        v12 = v7 == 7;
    } else if (v2 == 2) {
        v13 = a1->f0x0_32;
        v14 = *(uint8_t *)(g_14206e100 + v1);
        if (v14 >= v13) goto L_b33;
        v15 = *(uint8_t *)(g_14206e108 + v1);
        v16 = v14;
        v17 = 6;
        v8 = 0;
        v9 = a2;
        do {
            v18 = v8 | ((lshr32((uint32_t)*(uint8_t *)(a2 + ((uint64_t)v16 >> 2)), (uint8_t)((3 - ((uint8_t)v16 & 3)) << 1)) & 3) << ((uint8_t)v17 & 0x1f));
            if (v17 != 0) {
                v17 = v17 - 2;
                v8 = v18;
            } else {
                *(uint8_t *)v9 = v18;
                v17 = v17 + 6;
                v8 = 0;
                v9 = v9 + 1;
            }
            v19 = v16 + v15;
            v16 = v19;
        } while (v16 < v13);
        v12 = v17 == 6;
    } else {
        if (v2 != 4) {
            v20 = a1->f0x0_32;
            v21 = *(uint8_t *)(g_14206e100 + v1);
            v22 = (uint64_t)v2 >> 3;
            if (v21 >= v20) goto L_b33;
            v23 = *(uint8_t *)(g_14206e108 + v1);
            v24 = v21;
            v25 = a2;
            do {
                v26 = a2 + v24 * v22;
                if (v25 != v26) {
                    memcpy(v25, v26, v22) /* likely */;
                }
                v27 = v24 + v23;
                v24 = v27;
                v25 = v25 + v22;
            } while (v24 < v20);
            goto L_b33;
        }
        v28 = a1->f0x0_32;
        v29 = *(uint8_t *)(g_14206e100 + v1);
        if (v29 >= v28) goto L_b33;
        v30 = *(uint8_t *)(g_14206e108 + v1);
        v31 = v29;
        v32 = 4;
        v8 = 0;
        v9 = a2;
        do {
            v33 = v8 | ((lshr32((uint32_t)*(uint8_t *)(a2 + ((uint64_t)v31 >> 1)), (uint8_t)(4 - (((uint8_t)v31 & 1) << 2))) & 0xf) << ((uint8_t)v32 & 0x1f));
            if (v32 != 0) {
                v32 = v32 - 4;
                v8 = v33;
            } else {
                *(uint8_t *)v9 = v33;
                v32 = v32 + 4;
                v8 = 0;
                v9 = v9 + 1;
            }
            v34 = v31 + v30;
            v31 = v34;
        } while (v31 < v28);
        v12 = v32 == 4;
    }
    if (!v12) {
        *(uint8_t *)v9 = v8;
    }
L_b33:
    v35 = *(uint8_t *)(g_14206e108 + v1);
    v36 = (a1->f0x0_32 - 1 + (v35 - *(uint8_t *)(g_14206e100 + v1))) / v35;
    v37 = a1->f0x13_8;
    a1->f0x0_32 = v36;
    if (v37 >= 8) {
        a1->f0x8_64 = ((uint64_t)v37 >> 3) * v36;
        return;
    }
    a1->f0x8_64 = (v36 * (uint64_t)v37 + 7) >> 3;
    return;
}
