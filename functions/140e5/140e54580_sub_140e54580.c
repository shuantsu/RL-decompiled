/* sub_140e54580 @ 0x140e54580
 * 501 bytes, 29 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e54689 memmove (import)
 *   0x140e546c6 sub_140324820
 *   0x140e546d6 sub_1417096b8
 *   0x140e5475e sub_14030ad50
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2060 g_1424f2060 read 8
 *   0x1424f2068 g_1424f2068 read|write 4
 * interface:
 *   signature: void sub_140e54580(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e54580_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e54580_1) == 16, "");

struct s_140e54580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e54580_0) == 140, "");

struct s_140e54580_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e54580_32) == 16, "");

// 0x140e54580 sub_140e54580 (501 bytes)
// likely: that there is no result (heuristic)
void sub_140e54580(struct s_140e54580_0 *a1, struct s_140e54580_1 *a2)
{
    uint64_t v1, v3, v6, v8, v9, v12, v21, v24;
    int32_t v2, v4, v7, v13, v15, v18, v19, v20, v22, v25;
    void *v5, *v10, *v11, *v14;
    int64_t v16;
    uint32_t v17;
    struct s_140e54580_32 *v23;
    uint64_t local_58;
    uint64_t local_50;

    if ((int32_t)a1->f0x88_32 < 1) {
        sub_14030ad50(a2);
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)a1->f0x80_64;
        if (*(int32_u *)(v5 + v1 + 16) < 1) goto continue_b27;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(uint64_u *)(v5 + v1 + 8) + v6;
            if (*(uint64_u *)v9 != a2->f0x0_64) goto continue_b25;
            v10 = (void *)(v9 + 8);
            if (*(uint64_u *)v10 != a2->f0x8_64) goto continue_b25;
            v11 = (void *)(v9 + 24);
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                v13 = *(uint32_u *)&g_1424f2068;
                if (v13 >= 1) {
                    v14 = *(ptr_u *)&g_1424f2060;
                    v15 = 0;
                    v16 = 0;
                    v17 = *(uint64_u *)v14 != v12;
                    v18 = 0;
                    do {
                        v19 = v15 + 1;
                        v16 = v16 + 1;
                        if (v19 >= v13) {
                            v20 = v19;
                        } else {
                            v21 = *(uint64_u *)v11;
                            v20 = v19;
                            while (v17 == (*(uint64_u *)(v14 + (v16 << 3)) != v21)) {
                                v20 = v20 + 1;
                                v16 = v16 + 1;
                                if (v16 >= v13) break;
                            }
                        }
                        v22 = v20 - v15;
                        if (v17 == 0) goto continue_b17;
                        if (v18 != v15) {
                            memmove(v14 + ((int64_t)v18 << 3), v14 + ((int64_t)v15 << 3), (int64_t)v22 << 3, v14) /* likely */;
                            v14 = *(ptr_u *)&g_1424f2060;
                        }
                        v18 = v18 + v22;
                    continue_b17:
                        v15 = v20;
                        v17 = v17 ^ 1;
                    } while (v15 < v13);
                    *(uint32_u *)&g_1424f2068 = v18;
                }
                v23 = *(ptr_u *)v11;
                if (v23 != NULL) {
                    v23->f0x8_64 = 0;
                    v24 = v23->f0x0_64;
                    if (v24 != 0) {
                        sub_140324820(v24) /* likely */;
                        v23->f0x0_64 = 0;
                    }
                    sub_14038f780();
                }
                *(uint64_u *)v11 = 0;
                v6 = v8;
                v1 = v3;
            }
            *(uint64_u *)v10 = 0;
            *(uint64_u *)v9 = 0;
        continue_b25:
            v25 = v7 + 1;
            v6 = v6 + 32;
            local_58 = v6;
            v5 = (void *)a1->f0x80_64;
            v7 = v25;
            v8 = v6;
        } while (v7 < *(int32_u *)(v5 + v1 + 16));
        v2 = v4;
    continue_b27:
        v4 = v2 + 1;
        v1 = v1 + 24;
        local_50 = v1;
        v2 = v4;
        v3 = v1;
    } while (v2 < (int32_t)a1->f0x88_32);
    sub_14030ad50(a2);
    return;
}
