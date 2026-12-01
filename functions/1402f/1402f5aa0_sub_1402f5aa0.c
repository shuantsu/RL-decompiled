/* sub_1402f5aa0 @ 0x1402f5aa0
 * 394 bytes, 21 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f5b91 sub_140324820
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1402f5aa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402f5aa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f5aa0_0) == 76, "");

// 0x1402f5aa0 sub_1402f5aa0 (394 bytes)
// likely: the result (heuristic)
int32_t sub_1402f5aa0(struct s_1402f5aa0_0 *a1, uint64_t a2)
{
    int32_t v1, v11, v15, v22;
    uint64_t v2, v3, v6, v9, v10, v12, v13, v17, v19, v21, v23;
    void *v4, *v8, *v18;
    uint32_t v5, v7, v14, v16, v20, v24;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)a1 + 56;
    v3 = a1->f0x40_64;
    v4 = (void *)(((v3 == 0 ? v2 : 0) | v3) + ((((int64_t)v1 - 1) & (int32_t)a2) << 2));
    v5 = *(uint32_u *)v4;
    if (v5 == -1) {
        return 0;
    }
    v6 = v5;
    v7 = 0;
    do {
        v8 = (void *)a1->f0x0_64;
        v9 = (int64_t)(int32_t)v6 << 5;
        v10 = v9 + (uint64_t)v8;
        if (*(uint64_u *)v10 != a2) {
            v4 = (void *)(v10 + 24);
        } else {
            v11 = a1->f0x48_32;
            if (v11 != 0) {
                v12 = a1->f0x40_64;
                v13 = ((v12 == 0 ? v2 : 0) | v12) + ((((int64_t)v11 - 1) & *(int32_u *)(v10 + 28)) << 2);
                v14 = *(uint32_u *)v13;
                if (v14 != -1) {
                    v15 = v14;
                    for (;;) {
                        if ((uint32_t)v15 == (uint32_t)v6) break;
                        v13 = ((int64_t)v15 << 5) + 24 + (uint64_t)v8;
                        v16 = *(uint32_u *)v13;
                        if (v16 == -1) goto L_b10;
                        v15 = v16;
                    }
                    *(uint32_u *)v13 = *(uint32_u *)(v10 + 24);
                }
            }
        L_b10:
            v17 = a1->f0x0_64 + v9;
            *(uint64_u *)(v17 + 16) = 0;
            v18 = (void *)(v17 + 8);
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
                *(uint64_u *)v18 = 0;
            }
            if ((int32_t)a1->f0x34_32 < 1) {
                v20 = 0xffffffff;
            } else {
                v20 = a1->f0x30_32;
            }
            *(uint32_u *)(v9 + a1->f0x0_64) = v20;
            a1->f0x30_32 = v6;
            a1->f0x34_32 = a1->f0x34_32 + 1;
            v21 = a1->f0x20_64;
            if ((int32_t)v6 > -1) {
                v22 = v6;
            } else {
                v22 = v6 + 31;
            }
            v23 = ((v21 == 0 ? (uint64_t)a1 + 16 : 0) | v21) + ((int64_t)(v22 >> 5) << 2);
            *(uint32_u *)v23 = *(uint32_u *)v23 & ~shl32(1, (uint8_t)((uint32_t)v6 & 0x1f));
            v7 = v7 + 1;
        }
        v24 = *(uint32_u *)v4;
        v6 = v24;
    } while (v24 != -1);
    return v7;
}
