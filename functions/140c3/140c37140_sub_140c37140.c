/* sub_140c37140 @ 0x140c37140
 * 557 bytes, 34 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c371f2 sub_1402d4070
 *   0x140c37307 sub_140324820
 * structure: 17 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140c37140(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c37140_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[6];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c37140_1) == 73, "");

struct s_140c37140_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140c37140_0) == 76, "");

// 0x140c37140 sub_140c37140 (557 bytes)
// likely: the result (heuristic)
int32_t sub_140c37140(struct s_140c37140_0 *a1, struct s_140c37140_1 *a2)
{
    int32_t v1, v7, v15, v16, v22;
    uint64_t v2, v3, v4, v5, v8, v10, v12, v14, v18, v19, v20, v24, v25, v27, v29, v30;
    uint32_t v6, v13, v21, v23, v28, v31;
    void *v9, *v17, *v26;
    uint8_t v11;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a2->f0x0_64;
    v3 = a1->f0x40_64;
    v4 = (uint64_t)a1 + 56;
    v5 = ((v3 == 0 ? v4 : 0) | v3) + (((int32_t)(a2->f0x48_8 + ((uint32_t)(v2 >> 32) * 23 + (uint32_t)v2)) & ((int64_t)v1 - 1)) << 2);
    v6 = *(uint32_u *)v5;
    if (v6 == -1) {
        return 0;
    }
    v7 = v6;
    do {
        v8 = (int64_t)v7 * 96;
        v9 = (void *)a1->f0x0_64;
        v10 = v8 + (uint64_t)v9;
        v11 = *(uint8_t *)(v10 + 64);
        if (v11 != a2->f0x40_8 || *(uint8_t *)(v10 + 65) != a2->f0x41_8) goto continue_b19;
        if (v11 == 2 || v11 == 3) {
            if (*(uint64_u *)v10 == 0 || a2->f0x0_64 == 0) {
                v12 = *(uint64_u *)(v10 + 8);
                if (v12 == 0) {
                    v13 = *(uint64_u *)v10 == a2->f0x0_64;
                } else {
                    v14 = a2->f0x8_64;
                    if (v14 == 0) {
                        v13 = *(uint64_u *)v10 == a2->f0x0_64;
                    } else if (v12 != v14 || *(uint64_u *)(v10 + 16) != a2->f0x10_64) {
                        v13 = 0;
                    } else {
                        v13 = 1;
                    }
                }
            } else {
                v13 = *(uint64_u *)v10 == a2->f0x0_64;
            }
        } else if (v11 != 11) {
            v13 = *(uint64_u *)v10 == a2->f0x0_64;
        } else {
            v13 = (uint32_t)sub_1402d4070(v9 + 48 + v8, (void *)a2 + 48);
        }
        if (v13 == 0 || *(uint8_t *)(v10 + 72) != a2->f0x48_8) goto continue_b19;
        v15 = *(uint32_u *)v5;
        v16 = a1->f0x48_32;
        if (v16 != 0) {
            v17 = (void *)a1->f0x0_64;
            v18 = a1->f0x40_64;
            v19 = (int64_t)v15 * 96 + (uint64_t)v17;
            v20 = ((v18 == 0 ? v4 : 0) | v18) + ((((int64_t)v16 - 1) & *(int32_u *)(v19 + 92)) << 2);
            v21 = *(uint32_u *)v20;
            if (v21 != -1) {
                v22 = v21;
                for (;;) {
                    if (v22 == v15) break;
                    v20 = (int64_t)v22 * 96 + 88 + (uint64_t)v17;
                    v23 = *(uint32_u *)v20;
                    if (v23 == -1) goto L_b28;
                    v22 = v23;
                }
                *(uint32_u *)v20 = *(uint32_u *)(v19 + 88);
            }
        }
    L_b28:
        v24 = (int64_t)v15 * 96;
        v25 = a1->f0x0_64 + v24;
        *(uint64_u *)(v25 + 56) = 0;
        v26 = (void *)(v25 + 48);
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
        *(uint32_u *)(v24 + a1->f0x0_64) = v28;
        a1->f0x30_32 = v15;
        a1->f0x34_32 = a1->f0x34_32 + 1;
        v29 = a1->f0x20_64;
        v30 = ((v29 == 0 ? (uint64_t)a1 + 16 : 0) | v29) + ((int64_t)(v15 / 32) << 2);
        *(uint32_u *)v30 = *(uint32_u *)v30 & ~shl32(1, (uint8_t)((uint32_t)v15 & 0x1f));
        return 1;
    continue_b19:
        v5 = (uint64_t)v9 + 88 + v8;
        v31 = *(uint32_u *)v5;
        v7 = v31;
    } while (v7 != -1);
    return 0;
}
