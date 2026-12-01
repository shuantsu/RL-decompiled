/* sub_14093f4c0 @ 0x14093f4c0
 * 469 bytes, 28 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093f51b sub_140913c60
 *   0x14093f55d memmove (import)
 *   0x14093f57b sub_1402d7bd0
 *   0x14093f5b3 sub_140324c10
 *   0x14093f5fe sub_140324c10
 *   0x14093f640 sub_1402d7bd0
 *   0x14093f666 sub_140324c10
 *   0x14093f682 sub_140913460
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14093f4c0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14093f4c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64; /* pointer */
    uint32_t f0x2d8_32;
    uint32_t f0x2dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093f4c0_0) == 736, "");

// 0x14093f4c0 sub_14093f4c0 (469 bytes)
// likely: that there is no result (heuristic)
void sub_14093f4c0(struct s_14093f4c0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v6, v11;
    uint64_t v2, v4, v5, v7, v9, v10, v12, v17;
    int32_t v8, v13, v14, v15, v16;
    void *v18;

    v1 = a1->f0x2d8_32;
    v2 = (int32_t)a3;
    if (a3 < v1) {
        v3 = v1 - a3;
        if ((int32_t)a3 < (int32_t)v1) {
            v4 = v2 << 6;
            v5 = v3;
            do {
                sub_140913c60(a1->f0x2d0_64 + v4);
                v4 = v4 + 64;
                v5 = v5 - 1;
            } while (v5 != 0);
        }
        v6 = a1->f0x2d8_32 - v3;
        if (v6 != a3) {
            v7 = a1->f0x2d0_64;
            memmove(v7 + (v2 << 6), ((int64_t)(int32_t)v1 << 6) + v7, (int64_t)(int32_t)(v6 - a3) << 6) /* likely */;
        }
        a1->f0x2d8_32 = a1->f0x2d8_32 - v3;
        v8 = (uint32_t)sub_1402d7bd0(a1->f0x2d8_32, a1->f0x2dc_32, 64);
        if ((uint32_t)v8 != a1->f0x2dc_32) {
            a1->f0x2dc_32 = v8;
            v9 = a1->f0x2d0_64;
            if (v9 != 0 || v8 >= 1) {
                a1->f0x2d0_64 = sub_140324c10(v9, (uint32_t)(v8 << 6), 8) /* likely */;
            }
        }
    }
    if (a2 <= a1->f0x2d8_32) {
        return;
    }
    if ((int32_t)a2 > (int32_t)a1->f0x2dc_32) {
        a1->f0x2dc_32 = a2;
        v10 = a1->f0x2d0_64;
        if (v10 != 0 || (int32_t)a2 >= 1) {
            a1->f0x2d0_64 = sub_140324c10(v10, a2 << 6, 8) /* likely */;
        }
    }
    v11 = a1->f0x2d8_32;
    if (a2 == v11) {
        return;
    }
    v12 = a2 - v11;
    do {
        v13 = a1->f0x2d8_32;
        v14 = a1->f0x2dc_32;
        v15 = v13 + 1;
        a1->f0x2d8_32 = v15;
        if (v15 > v14) {
            v16 = (uint32_t)sub_1402d7bd0((uint32_t)v15, (uint32_t)v14, 64);
            a1->f0x2dc_32 = v16;
            v17 = a1->f0x2d0_64;
            if (v17 != 0 || v16 >= 1) {
                a1->f0x2d0_64 = sub_140324c10(v17, (uint32_t)(v16 << 6), 8) /* likely */;
            }
        }
        v18 = (void *)(((int64_t)v13 << 6) + a1->f0x2d0_64);
        if (v18 != NULL) {
            sub_140913460(v18);
        }
        v12 = v12 - 1;
    } while (v12 != 0);
    return;
}
