/* sub_141091ab0 @ 0x141091ab0
 * 530 bytes, 41 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * structure: 22 ifs, 0 switches, 7 loops, 4 gotos, 2 labels
 * interface:
 *   signature: i64@rax sub_141091ab0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141091ab0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[76];
    uint64_t f0x70_64; /* struct s_141091ab0_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141091ab0_3) == 120, "");

struct class_141f22fc0; /* likely: a class, its layout is in types.h; fields used here: f0x118_64, f0x120_32 */

struct s_141091ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[76];
    uint64_t f0x70_64; /* struct s_141091ab0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141091ab0_32) == 120, "");

// 0x141091ab0 sub_141091ab0 (530 bytes)
// likely: the result (heuristic)
void *sub_141091ab0(struct class_141f22fc0 *a1, struct class_141f22fc0 *a2, uint32_t a3, struct s_141091ab0_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v7, v8, v13, v16, v18, v22, v24, v29, v32, v34, v38, v40;
    struct s_141091ab0_32 *v2, *v33;
    int32_t v3;
    void *v4, *v6, *v9, *v12, *v14, *v21, *v25, *v28, *v30, *v37;
    uint64_t v5, v10, v11, v19, v20, v26, v27, v35, v36;
    bool v15, v23, v31, v39;
    struct s_141091ab0_3 *v17;

    v1 = a5;
    v2 = (struct s_141091ab0_32 *)a6;
    v3 = a1->f0x120_32 - 1;
    if (v3 < 0) {
        return (void *)a1->f0x118_64;
    }
    v4 = (void *)a1->f0x118_64;
    v5 = (uint32_t)v3;
    do {
        v6 = v4 + v5 * 96;
        v7 = *(uint32_u *)(v6 + 8);
        if (v7 == 0) goto continue_141091c93;
        v8 = *(uint32_u *)(v6 + 24);
        if (v8 == 0) goto continue_141091c93;
        v9 = *(ptr_u *)v6;
        if (*(uint32_u *)v9 != -1) {
            v10 = v7;
            v11 = (uint64_t)v9;
            for (;;) {
                v12 = (void *)(v11 + ((uint64_t)(uint32_t)v10 >> 1 << 2));
                v13 = *(uint32_u *)v12;
                if (a3 == v13) {
                    v14 = v9 + ((uint64_t)v7 << 2);
                    if (v12 != v14) goto L_141091be0;
                    break;
                }
                v15 = a3 <= v13;
                v16 = (v15 ? (uint32_t)v10 : (uint32_t)(v10 - 1)) >> 1;
                if (v16 == 0) {
                    v14 = v9 + ((uint64_t)v7 << 2);
                    break;
                }
                v10 = v16;
                v11 = v15 ? v11 : (uint64_t)v12 + 4;
            }
            v17 = a4;
            for (;;) {
                if (v17 == NULL) goto continue_141091c93;
                if ((void *)v17 == a2) goto continue_141091c93;
                v18 = v17->f0x20_32;
                v19 = v7;
                v20 = (uint64_t)v9;
                do {
                    v21 = (void *)(v20 + ((uint64_t)(uint32_t)v19 >> 1 << 2));
                    v22 = *(uint32_u *)v21;
                    if (v18 == v22) {
                        if (v21 != v14) goto L_141091be0;
                        break;
                    }
                    v23 = v18 <= v22;
                    v24 = (v23 ? (uint32_t)v19 : (uint32_t)(v19 - 1)) >> 1;
                    v19 = v24;
                    v20 = v23 ? v20 : (uint64_t)v21 + 4;
                } while (v24 != 0);
                v17 = (struct s_141091ab0_3 *)v17->f0x70_64;
            }
        }
    L_141091be0:
        v25 = *(ptr_u *)(v6 + 16);
        if (*(uint32_u *)v25 == -1) {
            return v6;
        }
        v26 = v8;
        v27 = (uint64_t)v25;
        for (;;) {
            v28 = (void *)(v27 + ((uint64_t)(uint32_t)v26 >> 1 << 2));
            v29 = *(uint32_u *)v28;
            if (v1 == v29) {
                v30 = v25 + ((uint64_t)v8 << 2);
                if (v28 == v30) break;
                return v6;
            }
            v31 = v1 <= v29;
            v32 = (v31 ? (uint32_t)v26 : (uint32_t)(v26 - 1)) >> 1;
            if (v32 == 0) {
                v30 = v25 + ((uint64_t)v8 << 2);
                break;
            }
            v26 = v32;
            v27 = v31 ? v27 : (uint64_t)v28 + 4;
        }
        for (v33 = (uint64_t)v2; v33 != NULL; v33 = v33->f0x70_64) {
            if ((void *)v33 == a2) break;
            v34 = v33->f0x20_32;
            v35 = v8;
            v36 = (uint64_t)v25;
            do {
                v37 = (void *)(v36 + ((uint64_t)(uint32_t)v35 >> 1 << 2));
                v38 = *(uint32_u *)v37;
                if (v34 == v38) {
                    if (v37 == v30) break;
                    return v6;
                }
                v39 = v34 <= v38;
                v40 = (v39 ? (uint32_t)v35 : (uint32_t)(v35 - 1)) >> 1;
                v35 = v40;
                v36 = v39 ? v36 : (uint64_t)v37 + 4;
            } while (v40 != 0);
        }
    continue_141091c93:
        v3 = v3 - 1;
        v5 = (uint32_t)v3;
    } while (v3 > -1);
    return (void *)a1->f0x118_64;
}
