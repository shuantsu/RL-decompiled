/* sub_14030d9a0 @ 0x14030d9a0
 * 556 bytes, 34 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030da0f sub_140310200
 *   0x14030da98 memmove (import)
 *   0x14030dae8 sub_140324820
 *   0x14030daf8 sub_1417096b8
 *   0x14030db58 sub_1402d7bd0
 *   0x14030db83 sub_140324c10
 * structure: 19 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423db6f0 g_1423db6f0 read|write 8
 *   0x1423db6f8 g_1423db6f8 read|write 4
 *   0x1423db6fc g_1423db6fc read|write 4
 *   0x1424f2060 g_1424f2060 read 8
 *   0x1424f2068 g_1424f2068 read|write 4
 * interface:
 *   signature: void sub_14030d9a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030d9a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030d9a0_2) == 12, "");

struct s_14030d9a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140310200_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030d9a0_1) == 16, "");

struct s_140310200_0; /* likely: accessed elsewhere (types.h) */

struct s_14030d9a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030d9a0_32) == 16, "");

// 0x14030d9a0 sub_14030d9a0 (556 bytes)
// likely: that there is no result (heuristic)
void sub_14030d9a0(void *a1, struct s_14030d9a0_1 *a2, struct s_14030d9a0_2 *a3)
{
    uint64_t v1, v3, v6, v7, v9, v18, v21, v29;
    int32_t v2, v4, v10, v12, v15, v16, v17, v19, v23, v25, v26, v27, v28;
    struct s_140310200_0 *v5;
    void *v8, *v11, *v22, *v24;
    int64_t v13;
    uint32_t v14;
    struct s_14030d9a0_32 *v20;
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
        v5 = (struct s_140310200_0 *)a2->f0x0_64;
        v6 = a3->f0x0_64 + v1;
        if (*(uint64_u *)(v6 + 8) != (uint64_t)v5) goto continue_b32;
        if (*(uint64_u *)(v6 + 16) != a2->f0x8_64) goto continue_b32;
        sub_140310200(v5, a1 == NULL ? 0 : (uint64_t)a1 + 112);
        v7 = a3->f0x0_64 + v1;
        v8 = (void *)(v7 + 32);
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            v10 = *(uint32_u *)&g_1424f2068;
            if (v10 >= 1) {
                v11 = *(ptr_u *)&g_1424f2060;
                v12 = 0;
                v13 = 0;
                v14 = *(uint64_u *)v11 != v9;
                v15 = 0;
                do {
                    v16 = v12 + 1;
                    v13 = v13 + 1;
                    if (v16 >= v10) {
                        v17 = v16;
                    } else {
                        v18 = *(uint64_u *)v8;
                        v17 = v16;
                        while (v14 == (*(uint64_u *)(v11 + (v13 << 3)) != v18)) {
                            v17 = v17 + 1;
                            v13 = v13 + 1;
                            if (v13 >= v10) break;
                        }
                    }
                    v19 = v17 - v12;
                    if (v14 == 0) goto continue_b15;
                    if (v15 != v12) {
                        memmove(v11 + ((int64_t)v15 << 3), v11 + ((int64_t)v12 << 3), (int64_t)v19 << 3, v11) /* likely */;
                        v11 = *(ptr_u *)&g_1424f2060;
                    }
                    v15 = v15 + v19;
                continue_b15:
                    v12 = v17;
                    v14 = v14 ^ 1;
                } while (v12 < v10);
                *(uint32_u *)&g_1424f2068 = v15;
                v2 = v4;
                v1 = v3;
            }
            v20 = *(ptr_u *)v8;
            if (v20 != NULL) {
                v20->f0x8_64 = 0;
                v21 = v20->f0x0_64;
                if (v21 != 0) {
                    sub_140324820(v21) /* likely */;
                    v20->f0x0_64 = 0;
                }
                sub_14038f780();
            }
            *(uint64_u *)v8 = 0;
        }
        local_48 = 0;
        *(uint64_u *)(v7 + 16) = 0;
        *(uint64_u *)(v7 + 8) = 0;
        v22 = *(ptr_u *)&g_1423db6f0;
        v23 = *(uint32_u *)&g_1423db6f8;
        if (v23 >= 1) {
            v24 = v22;
            v25 = 0;
            do {
                if (*(uint64_u *)v24 == (uint64_t)a1) goto L_b31;
                v26 = v25 + 1;
                v24 = v24 + 8;
                v25 = v26;
            } while (v25 < v23);
        }
        v27 = v23 + 1;
        *(uint32_u *)&g_1423db6f8 = v27;
        v28 = *(uint32_u *)&g_1423db6fc;
        if (v27 > v28) {
            v29 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 8);
            *(uint32_u *)&g_1423db6fc = v29;
            v22 = *(ptr_u *)&g_1423db6f0;
            if (v22 != NULL || (int32_t)v29 >= 1) {
                v22 = (void *)sub_140324c10(v22, (uint32_t)(v29 << 3), 8) /* likely */;
                *(ptr_u *)&g_1423db6f0 = v22;
            }
        }
        *(ptr_u *)(v22 + ((int64_t)v23 << 3)) = a1;
    L_b31:
    continue_b32:
        v4 = v2 + 1;
        v1 = v1 + 48;
        local_40 = v1;
        v2 = v4;
        v3 = v1;
    } while (v2 < (int32_t)a3->f0x8_32);
    return;
}
