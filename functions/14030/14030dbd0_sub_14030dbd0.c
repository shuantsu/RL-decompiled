/* sub_14030dbd0 @ 0x14030dbd0
 * 556 bytes, 33 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030dc3d sub_140310200
 *   0x14030dcc8 memmove (import)
 *   0x14030dd18 sub_140324820
 *   0x14030dd28 sub_1417096b8
 *   0x14030dd88 sub_1402d7bd0
 *   0x14030ddb3 sub_140324c10
 * structure: 18 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423db6f0 g_1423db6f0 read|write 8
 *   0x1423db6f8 g_1423db6f8 read|write 4
 *   0x1423db6fc g_1423db6fc read|write 4
 *   0x1424f2060 g_1424f2060 read 8
 *   0x1424f2068 g_1424f2068 read|write 4
 * interface:
 *   signature: void sub_14030dbd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030dbd0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030dbd0_2) == 12, "");

struct s_140310200_0; /* likely: accessed elsewhere (types.h) */

struct s_14030dbd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030dbd0_32) == 16, "");

// 0x14030dbd0 sub_14030dbd0 (556 bytes)
// likely: that there is no result (heuristic)
void sub_14030dbd0(void *a1, struct s_140310200_0 *a2, struct s_14030dbd0_2 *a3)
{
    uint64_t v1, v3, v5, v7, v16, v19, v27;
    int32_t v2, v4, v8, v10, v13, v14, v15, v17, v21, v23, v24, v25, v26;
    void *v6, *v9, *v20, *v22;
    int64_t v11;
    uint32_t v12;
    struct s_14030dbd0_32 *v18;
    uint64_t local_48;
    uint64_t local_40;

    if ((int32_t)a3->f0x8_32 < 1) {
        return;
    }
    local_40 = 0;
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        if (*(uint64_u *)(v1 + a3->f0x0_64 + 8) != (uint64_t)a2) goto continue_b31;
        sub_140310200(a2, a1 == NULL ? 0 : (uint64_t)a1 + 112);
        v5 = a3->f0x0_64 + v1;
        v6 = (void *)(v5 + 32);
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            v8 = *(uint32_u *)&g_1424f2068;
            if (v8 >= 1) {
                v9 = *(ptr_u *)&g_1424f2060;
                v10 = 0;
                v11 = 0;
                v12 = *(uint64_u *)v9 != v7;
                v13 = 0;
                do {
                    v14 = v10 + 1;
                    v11 = v11 + 1;
                    if (v14 >= v8) {
                        v15 = v14;
                    } else {
                        v16 = *(uint64_u *)v6;
                        v15 = v14;
                        while (v12 == (*(uint64_u *)(v9 + (v11 << 3)) != v16)) {
                            v15 = v15 + 1;
                            v11 = v11 + 1;
                            if (v11 >= v8) break;
                        }
                    }
                    v17 = v15 - v10;
                    if (v12 == 0) goto continue_b14;
                    if (v13 != v10) {
                        memmove(v9 + ((int64_t)v13 << 3), v9 + ((int64_t)v10 << 3), (int64_t)v17 << 3, v9) /* likely */;
                        v9 = *(ptr_u *)&g_1424f2060;
                    }
                    v13 = v13 + v17;
                continue_b14:
                    v10 = v15;
                    v12 = v12 ^ 1;
                } while (v10 < v8);
                *(uint32_u *)&g_1424f2068 = v13;
                v2 = v4;
                v1 = v3;
            }
            v18 = *(ptr_u *)v6;
            if (v18 != NULL) {
                v18->f0x8_64 = 0;
                v19 = v18->f0x0_64;
                if (v19 != 0) {
                    sub_140324820(v19) /* likely */;
                    v18->f0x0_64 = 0;
                }
                sub_14038f780();
            }
            *(uint64_u *)v6 = 0;
        }
        local_48 = 0;
        *(uint64_u *)(v5 + 16) = 0;
        *(uint64_u *)(v5 + 8) = 0;
        v20 = *(ptr_u *)&g_1423db6f0;
        v21 = *(uint32_u *)&g_1423db6f8;
        if (v21 >= 1) {
            v22 = v20;
            v23 = 0;
            do {
                if (*(uint64_u *)v22 == (uint64_t)a1) goto L_b30;
                v24 = v23 + 1;
                v22 = v22 + 8;
                v23 = v24;
            } while (v23 < v21);
        }
        v25 = v21 + 1;
        *(uint32_u *)&g_1423db6f8 = v25;
        v26 = *(uint32_u *)&g_1423db6fc;
        if (v25 > v26) {
            v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 8);
            *(uint32_u *)&g_1423db6fc = v27;
            v20 = *(ptr_u *)&g_1423db6f0;
            if (v20 != NULL || (int32_t)v27 >= 1) {
                v20 = (void *)sub_140324c10(v20, (uint32_t)(v27 << 3), 8) /* likely */;
                *(ptr_u *)&g_1423db6f0 = v20;
            }
        }
        *(ptr_u *)(v20 + ((int64_t)v21 << 3)) = a1;
    L_b30:
    continue_b31:
        v4 = v2 + 1;
        v1 = v1 + 48;
        local_40 = v1;
        v2 = v4;
        v3 = v1;
    } while (v2 < (int32_t)a3->f0x8_32);
    return;
}
