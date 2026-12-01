/* sub_140fdf860 @ 0x140fdf860
 * 440 bytes, 29 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdf8b8 sub_140fdfc30
 *   0x140fdf8e0 void AK::MemoryMgr::Free(int, void*)
 * structure: 15 ifs, 0 switches, 3 loops, 9 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c48 g_142517c48 read|write 8
 * interface:
 *   signature: i64@rax sub_140fdf860(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fdf520_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140fdf860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fdfc30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdf860_0) == 16, "");

struct s_140fdf860_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdf860_32) == 12, "");

struct s_140fdfc30_1; /* likely: accessed elsewhere (types.h) */

struct s_140fdf860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdf860_33) == 10, "");

// 0x140fdf860 sub_140fdf860 (440 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140fdf860(struct s_140fdf860_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v3, v8, v9;
    struct s_140fdf860_32 *v2;
    struct s_140fdfc30_1 *v4;
    uint32_t v5, v7, v10, v14, v16, v17, v20, v21;
    void *v6, *v11, *v12, *v13, *v18, *v19, *v22;
    uint8_t v15;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t local_18[8];
    uint32_t local_10;

    v1 = a8;
    v2 = (struct s_140fdf860_32 *)a6;
    v3 = a7;
    local_28 = 0;
    v4 = (struct s_140fdfc30_1 *)a1->f0x8_64;
    *(uint64_u *)local_20 = 0;
    *(uint64_u *)local_18 = 0;
    local_10 = 0;
    sub_140fdfc30(a1, v4, a2, a3, &local_28, a4, v3, v1);
    v5 = *(uint32_u *)local_20;
    v6 = (void *)local_28;
    if (v5 != 0) {
        v7 = *(uint32_u *)local_18;
        v8 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
        *(uint64_u *)&g_142517c48 = v8;
        v9 = v8 >> 33;
        if (v7 != 0) {
            v10 = v9 % v7;
            v11 = v6 + ((uint64_t)v5 << 3);
            if (v6 == v11) {
                v12 = NULL;
                goto L_b3;
            }
            v13 = v6;
            do {
                if (*(uint16_u *)(*(uint64_u *)v13 + 8) != 100) goto continue_b11;
                if (v10 == 0) {
                    v14 = v7;
                    v15 = 1;
                    goto L_b28;
                }
                v10 = v10 - 1;
            continue_b11:
                v13 = v13 + 8;
            } while (v13 != v11);
            v12 = NULL;
            goto L_b3;
        }
        v16 = *(uint32_u *)&local_18[4];
        if (v5 > v16) {
            v17 = v9 % local_10;
            v18 = v6 + ((uint64_t)v5 << 3);
            if (v6 == v18) {
                v12 = NULL;
                goto L_b3;
            }
            v19 = v6;
            do {
                v20 = *(uint16_u *)(*(uint64_u *)v19 + 8);
                if (v17 < v20) {
                    v2->f0x8_32 = v5;
                    v2->f0x4_32 = v5 - v16;
                    v2->f0x0_8 = 2;
                    v6 = (void *)local_28;
                    v12 = *(ptr_u *)v19;
                    goto L_b3;
                }
                v19 = v19 + 8;
                v17 = v17 - v20;
            } while (v19 != v18);
            v12 = NULL;
            goto L_b3;
        }
        v21 = v9 % v16;
        v22 = v6 + ((uint64_t)v5 << 3);
        if (v6 == v22) {
            v12 = NULL;
            goto L_b3;
        }
        v13 = v6;
        do {
            if (*(uint16_u *)(*(uint64_u *)v13 + 8) != 0) goto continue_b25;
            if (v21 == 0) {
                v14 = v16;
                v15 = 3;
                goto L_b28;
            }
            v21 = v21 - 1;
        continue_b25:
            v13 = v13 + 8;
        } while (v13 != v22);
        v12 = NULL;
        goto L_b3;
    L_b28:
        v2->f0x4_32 = v14;
        v2->f0x8_32 = v5;
        v2->f0x0_8 = v15;
        v6 = (void *)local_28;
        v12 = *(ptr_u *)v13;
    } else {
        v2->f0x0_8 = 4;
        v12 = NULL;
    }
L_b3:
    if (v6 != NULL) {
        *(uint32_u *)local_20 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
    }
    return v12;
}
