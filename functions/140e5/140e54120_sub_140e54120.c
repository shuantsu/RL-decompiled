/* sub_140e54120 @ 0x140e54120
 * 560 bytes, 36 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e541c7 sub_1402d4070
 *   0x140e542d4 sub_140324820
 *   0x140e542ea sub_140324820
 * structure: 18 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140e54120(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e54120_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e54120_1) == 66, "");

struct s_140e54120_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140e54120_0) == 76, "");

// 0x140e54120 sub_140e54120 (560 bytes)
// likely: the result (heuristic)
int32_t sub_140e54120(struct s_140e54120_0 *a1, struct s_140e54120_1 *a2)
{
    int32_t v1, v7, v13, v14, v20;
    uint64_t v2, v3, v4, v8, v10, v12, v16, v17, v18, v22, v23, v25, v27, v29, v30;
    void *v5, *v15, *v24, *v26;
    uint32_t v6, v11, v19, v21, v28, v31;
    uint8_t v9;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a2->f0x0_64;
    v3 = a1->f0x40_64;
    v4 = (uint64_t)a1 + 56;
    v5 = (void *)(((v3 == 0 ? v4 : 0) | v3) + (((int32_t)((uint32_t)(v2 >> 32) * 23 + (uint32_t)v2) & ((int64_t)v1 - 1)) << 2));
    v6 = *(uint32_u *)v5;
    if (v6 == -1) {
        return 0;
    }
    v7 = v6;
    do {
        v8 = (int64_t)v7 * 152 + a1->f0x0_64;
        v9 = *(uint8_t *)(v8 + 64);
        if (v9 != a2->f0x40_8 || *(uint8_t *)(v8 + 65) != a2->f0x41_8) goto continue_b19;
        if (v9 == 2 || v9 == 3) {
            if (*(uint64_u *)v8 == 0 || a2->f0x0_64 == 0) {
                v10 = *(uint64_u *)(v8 + 8);
                if (v10 == 0) {
                    v11 = *(uint64_u *)v8 == a2->f0x0_64;
                } else {
                    v12 = a2->f0x8_64;
                    if (v12 == 0) {
                        v11 = *(uint64_u *)v8 == a2->f0x0_64;
                    } else if (v10 != v12 || *(uint64_u *)(v8 + 16) != a2->f0x10_64) {
                        v11 = 0;
                    } else {
                        v11 = 1;
                    }
                }
            } else {
                v11 = *(uint64_u *)v8 == a2->f0x0_64;
            }
        } else if (v9 != 11) {
            v11 = *(uint64_u *)v8 == a2->f0x0_64;
        } else {
            v11 = (uint32_t)sub_1402d4070(v8 + 48, (void *)a2 + 48);
        }
        if (v11 == 0) goto continue_b19;
        v13 = *(uint32_u *)v5;
        v14 = a1->f0x48_32;
        if (v14 != 0) {
            v15 = (void *)a1->f0x0_64;
            v16 = a1->f0x40_64;
            v17 = (int64_t)v13 * 152 + (uint64_t)v15;
            v18 = ((v16 == 0 ? v4 : 0) | v16) + ((((int64_t)v14 - 1) & *(int32_u *)(v17 + 148)) << 2);
            v19 = *(uint32_u *)v18;
            if (v19 != -1) {
                v20 = v19;
                for (;;) {
                    if (v20 == v13) break;
                    v18 = (int64_t)v20 * 152 + 144 + (uint64_t)v15;
                    v21 = *(uint32_u *)v18;
                    if (v21 == -1) goto L_b28;
                    v20 = v21;
                }
                *(uint32_u *)v18 = *(uint32_u *)(v17 + 144);
            }
        }
    L_b28:
        v22 = (int64_t)v13 * 152;
        v23 = a1->f0x0_64 + v22;
        *(uint64_u *)(v23 + 128) = 0;
        v24 = (void *)(v23 + 120);
        v25 = *(uint64_u *)v24;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
            *(uint64_u *)v24 = 0;
        }
        *(uint64_u *)(v23 + 56) = 0;
        v26 = (void *)(v23 + 48);
        v27 = *(uint64_u *)v26;
        if (v27 != 0) {
            sub_140324820(v27) /* likely */;
            *(uint64_u *)v26 = 0;
        }
        if ((int32_t)a1->f0x34_32 < 1) {
            v28 = 0xffffffff;
        } else {
            v28 = a1->f0x30_32;
        }
        *(uint32_u *)(v22 + a1->f0x0_64) = v28;
        a1->f0x30_32 = v13;
        a1->f0x34_32 = a1->f0x34_32 + 1;
        v29 = a1->f0x20_64;
        v30 = ((v29 == 0 ? (uint64_t)a1 + 16 : 0) | v29) + ((int64_t)(v13 / 32) << 2);
        *(uint32_u *)v30 = *(uint32_u *)v30 & ~shl32(1, (uint8_t)((uint32_t)v13 & 0x1f));
        return 1;
    continue_b19:
        v5 = (void *)(v8 + 144);
        v31 = *(uint32_u *)v5;
        v7 = v31;
    } while (v7 != -1);
    return 0;
}
