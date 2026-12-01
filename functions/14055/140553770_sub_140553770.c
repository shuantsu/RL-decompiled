/* sub_140553770 @ 0x140553770
 * 446 bytes, 25 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405537e3 sub_1409acb90
 *   0x1405538b9 (indirect)
 *   0x1405538be sub_1404f7240
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140553770(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14032ec50_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_140553770_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140553770_0) == 76, "");

struct s_140553770_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140553770_1) == 4, "");

struct s_140553770_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140553770_32) == 12, "");

// 0x140553770 sub_140553770 (446 bytes)
// likely: the result (heuristic)
int32_t sub_140553770(struct s_140553770_0 *a1, struct s_140553770_1 *a2)
{
    uint32_t v1, v5, v6, v9, v15, v17, v21, v22, v25;
    uint64_t v2, v3, v11, v13, v14, v18, v23, v24;
    void *v4, *v8, *v12, *v19;
    int32_t v7, v10, v16;
    struct s_140553770_32 *v20;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x40_64;
    v3 = (uint64_t)a1 + 56;
    v4 = (void *)(((v2 == 0 ? v3 : 0) | v2) + (((int32_t)(v1 - 1) & (int64_t)(int32_t)a2->f0x0_32) << 2));
    v5 = *(uint32_u *)v4;
    if (v5 == -1) {
        v6 = 0;
    } else {
        v7 = v5;
        for (;;) {
            v8 = (void *)((int64_t)v7 * 96 + a1->f0x0_64);
            if ((uint32_t)sub_1409acb90(v8, a2) == 0) goto continue_1405537ec;
            v9 = a1->f0x48_32;
            v10 = *(uint32_u *)v4;
            if (v9 != 0) {
                v11 = a1->f0x40_64;
                v12 = (void *)a1->f0x0_64;
                v13 = (int64_t)v10 * 96 + (uint64_t)v12;
                v14 = ((v11 == 0 ? v3 : 0) | v11) + ((*(int32_u *)(v13 + 92) & (int64_t)(int32_t)(v9 - 1)) << 2);
                v15 = *(uint32_u *)v14;
                if (v15 != -1) {
                    v16 = v15;
                    for (;;) {
                        if (v16 == v10) break;
                        v14 = (int64_t)v16 * 96 + 88 + (uint64_t)v12;
                        v17 = *(uint32_u *)v14;
                        if (v17 == -1) goto L_b15;
                        v16 = v17;
                    }
                    *(uint32_u *)v14 = *(uint32_u *)(v13 + 88);
                }
            }
        L_b15:
            v18 = (int64_t)v10 * 96;
            v19 = (void *)(a1->f0x0_64 + v18);
            v20 = *(ptr_u *)(v19 + 80);
            if (v20 != NULL) {
                v21 = v20->f0x8_32;
                v20->f0x8_32 = v21 - 1;
                if (v21 == 1) {
                    VCALL(v20, 0)(v20, 1) /* likely */;
                }
            }
            sub_1404f7240(v19);
            if ((int32_t)a1->f0x34_32 < 1) {
                v22 = 0xffffffff;
            } else {
                v22 = a1->f0x30_32;
            }
            *(uint32_u *)(v18 + a1->f0x0_64) = v22;
            a1->f0x34_32 = a1->f0x34_32 + 1;
            a1->f0x30_32 = v10;
            v23 = a1->f0x20_64;
            v24 = ((v23 == 0 ? (uint64_t)a1 + 16 : 0) | v23) + ((int64_t)(v10 / 32) << 2);
            *(uint32_u *)v24 = *(uint32_u *)v24 & ~shl32(1, (uint8_t)((uint32_t)v10 & 0x1f));
            v6 = 1;
            break;
        continue_1405537ec:
            v4 = v8 + 88;
            v25 = *(uint32_u *)v4;
            if (v25 == -1) {
                v6 = 0;
                break;
            }
            v7 = v25;
        }
    }
    return v6;
}
