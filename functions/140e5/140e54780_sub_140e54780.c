/* sub_140e54780 @ 0x140e54780
 * 435 bytes, 29 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e54878 memmove (import)
 *   0x140e548b4 sub_140324820
 *   0x140e548c4 sub_1417096b8
 *   0x140e5491c sub_14030ad50
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2060 g_1424f2060 read 8
 *   0x1424f2068 g_1424f2068 read|write 4
 * interface:
 *   signature: void sub_140e54780(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e54780_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e54780_1) == 16, "");

struct s_140e54780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140e54780_32 * */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e54780_0) == 124, "");

struct s_140e54780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e54780_32) == 20, "");

struct s_140e54780_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e54780_33) == 16, "");

// 0x140e54780 sub_140e54780 (435 bytes)
// likely: that there is no result (heuristic)
void sub_140e54780(struct s_140e54780_0 *a1, struct s_140e54780_1 *a2)
{
    struct s_140e54780_32 *v1, *v3;
    void *v2, *v4, *v6, *v7, *v10;
    uint64_t v5, v8, v17, v20;
    int32_t v9, v11, v14, v15, v16, v18;
    int64_t v12;
    uint32_t v13;
    struct s_140e54780_33 *v19;

    v1 = (struct s_140e54780_32 *)a1->f0x70_64;
    v2 = (void *)v1 + (int64_t)(int32_t)a1->f0x78_32 * 24;
    if (v1 == v2) {
        sub_14030ad50(a2);
        return;
    }
    v3 = v1;
    do {
        v4 = (void *)v1->f0x8_64;
        v5 = ((int64_t)(int32_t)v1->f0x10_32 << 5) + (uint64_t)v4;
        if ((uint64_t)v4 == v5) goto continue_b27;
        do {
            if (*(uint64_u *)v4 != a2->f0x0_64) goto continue_b25;
            v6 = v4 + 8;
            if (*(uint64_u *)v6 != a2->f0x8_64) goto continue_b25;
            v7 = v4 + 24;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                v9 = *(uint32_u *)&g_1424f2068;
                if (v9 >= 1) {
                    v10 = *(ptr_u *)&g_1424f2060;
                    v11 = 0;
                    v12 = 0;
                    v13 = *(uint64_u *)v10 != v8;
                    v14 = 0;
                    do {
                        v15 = v11 + 1;
                        v12 = v12 + 1;
                        if (v15 >= v9) {
                            v16 = v15;
                        } else {
                            v17 = *(uint64_u *)v7;
                            v16 = v15;
                            while (v13 == (*(uint64_u *)(v10 + (v12 << 3)) != v17)) {
                                v16 = v16 + 1;
                                v12 = v12 + 1;
                                if (v12 >= v9) break;
                            }
                        }
                        v18 = v16 - v11;
                        if (v13 == 0) goto continue_b17;
                        if (v14 != v11) {
                            memmove(v10 + ((int64_t)v14 << 3), v10 + ((int64_t)v11 << 3), (int64_t)v18 << 3, v10) /* likely */;
                            v10 = *(ptr_u *)&g_1424f2060;
                        }
                        v14 = v14 + v18;
                    continue_b17:
                        v11 = v16;
                        v13 = v13 ^ 1;
                    } while (v11 < v9);
                    *(uint32_u *)&g_1424f2068 = v14;
                }
                v19 = *(ptr_u *)v7;
                if (v19 != NULL) {
                    v19->f0x8_64 = 0;
                    v20 = v19->f0x0_64;
                    if (v20 != 0) {
                        sub_140324820(v20) /* likely */;
                        v19->f0x0_64 = 0;
                    }
                    sub_14038f780();
                }
                *(uint64_u *)v7 = 0;
            }
            *(uint64_u *)v6 = 0;
            *(uint64_u *)v4 = 0;
        continue_b25:
            v4 = v4 + 32;
        } while ((uint64_t)v4 != v5);
        v1 = v3;
    continue_b27:
        v1 = (void *)v1 + 24;
        v3 = v1;
    } while (v3 != v2);
    sub_14030ad50(a2);
    return;
}
