/* sub_1411f0180 @ 0x1411f0180
 * 420 bytes, 26 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f0193 __chkstk
 *   0x1411f01e0 sub_1411e2540
 *   0x1411f021a memcpy (import)
 *   0x1411f023e sub_1411e3460
 *   0x1411f024c sub_1411e2550
 *   0x1411f028a sub_1411e3460
 *   0x1411f0299 sub_1411e2550
 *   0x1411f02d6 memcpy (import)
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411f0180(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2540_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_1411f0180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1411f0180_32 * */
    uint64_t f0x48_64; /* struct s_1411e3820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f0180_0) == 80, "");

struct s_1411f0180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f0180_32) == 40, "");

struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f0180 sub_1411f0180 (420 bytes)
// likely: the result (heuristic)
int32_t sub_1411f0180(struct s_1411f0180_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v8, v12;
    struct s_1411f0180_32 *v2;
    uint32_t v3, v4, v6, v7, v9, v14, v15, v16, v18, v22, v23;
    int32_t v5, v10, v11, v13, v17, v19, v20, v21, v24;

    __chkstk();
    v1 = (uint32_t)a3;
    if (a2 == NULL) {
        return 0;
    }
    if (a3 < 1) {
        return 0;
    }
    v2 = (struct s_1411f0180_32 *)a1->f0x40_64;
    if (v2 == NULL) {
        return 0;
    }
    if (a1->f0x48_64 == 0) {
        return 0;
    }
    sub_1411e2540(a1, 15);
    v3 = v2->f0x20_32;
    v4 = v2->f0x24_32;
    v5 = v2->f0x4_32 - v3 - v4;
    if (v5 >= a3) {
        v6 = v3;
        v7 = v4;
        v8 = 0;
    } else {
        v9 = v3;
        v10 = v5;
        v11 = v4;
        v8 = 0;
        do {
            if (v9 != 0) {
                if (v10 >= 1) {
                    v12 = v10;
                    memcpy((int32_t)(v9 + v11) + v2->f0x18_64, a2, v12) /* likely */;
                    v11 = v2->f0x24_32;
                    v2->f0x20_32 = v2->f0x20_32 + v10;
                    v9 = v2->f0x20_32;
                    v1 = (uint32_t)v1 - v10;
                    v8 = (uint32_t)v8 + v10;
                    a2 = a2 + v12;
                }
                do {
                    v13 = (uint32_t)sub_1411e3460(a1->f0x48_64, v11 + v2->f0x18_64, v9);
                    if (v13 > 0) goto continue_1411f025f;
                    sub_1411e2550(a1);
                    if (v13 < 0) {
                        v14 = v13;
                        return (int32_t)v8 > 0 ? (uint32_t)v8 : v14;
                    }
                    if (v13 == 0) {
                        return v8;
                    }
                continue_1411f025f:
                    v2->f0x24_32 = v2->f0x24_32 + v13;
                    v15 = v2->f0x20_32;
                    v11 = v2->f0x24_32;
                    v16 = v15 - v13;
                    v2->f0x20_32 = v16;
                    v9 = v16;
                } while (v15 != (uint32_t)v13);
            }
            v17 = v2->f0x4_32;
            v2->f0x24_32 = 0;
            if ((int32_t)v1 < v17) {
                v18 = v17;
                goto continue_b20;
            }
            for (;;) {
                v19 = (uint32_t)sub_1411e3460(a1->f0x48_64, a2, (uint32_t)v1);
                if (v19 <= 0) {
                    sub_1411e2550(a1);
                    if (v19 < 0) {
                        v14 = v19;
                        return (int32_t)v8 > 0 ? (uint32_t)v8 : v14;
                    }
                    if (v19 == 0) {
                        return v8;
                    }
                }
                v8 = (uint32_t)v8 + v19;
                a2 = a2 + v19;
                v20 = (uint32_t)v1 - v19;
                if ((uint32_t)v1 == (uint32_t)v19) {
                    return v8;
                }
                v21 = v2->f0x4_32;
                if (v20 >= v21) {
                    v1 = (uint32_t)v20;
                } else {
                    v18 = v21;
                    v1 = (uint32_t)v20;
                    break;
                }
            }
        continue_b20:
            v22 = v2->f0x20_32;
            v23 = v2->f0x24_32;
            v24 = v18 - v22 - v23;
            v9 = v22;
            v10 = v24;
            v11 = v23;
        } while (v10 < (int32_t)v1);
        v6 = v22;
        v7 = v23;
    }
    memcpy((int32_t)(v6 + v7) + v2->f0x18_64, a2, (int64_t)(int32_t)v1) /* likely */;
    v2->f0x20_32 = v2->f0x20_32 + (uint32_t)v1;
    return v8 + v1;
}
