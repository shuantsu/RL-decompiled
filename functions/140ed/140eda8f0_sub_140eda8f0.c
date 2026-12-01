/* sub_140eda8f0 @ 0x140eda8f0
 * 421 bytes, 25 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eda9d9 memmove (import)
 *   0x140edaa16 sub_140324820
 *   0x140edaa26 sub_1417096b8
 *   0x140edaa7e sub_14030ad50
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2060 g_1424f2060 read 8
 *   0x1424f2068 g_1424f2068 read|write 4
 * interface:
 *   signature: void sub_140eda8f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140eda8f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda8f0_1) == 16, "");

struct s_140eda8f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda8f0_0) == 196, "");

struct s_140eda8f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda8f0_32) == 16, "");

// 0x140eda8f0 sub_140eda8f0 (421 bytes)
// likely: that there is no result (heuristic)
void sub_140eda8f0(struct s_140eda8f0_0 *a1, struct s_140eda8f0_1 *a2)
{
    uint64_t v1, v3, v4, v7, v16, v19;
    int32_t v2, v8, v10, v13, v14, v15, v17, v20;
    void *v5, *v6, *v9;
    int64_t v11;
    uint32_t v12;
    struct s_140eda8f0_32 *v18;

    if ((int32_t)a1->f0xc0_32 < 1) {
        sub_14030ad50(a2);
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = a1->f0xb8_64 + v1;
        if (*(uint64_u *)v4 != a2->f0x0_64) goto continue_b23;
        v5 = (void *)(v4 + 8);
        if (*(uint64_u *)v5 != a2->f0x8_64) goto continue_b23;
        v6 = (void *)(v4 + 24);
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
                    if (v12 == 0) goto continue_b15;
                    if (v13 != v10) {
                        memmove(v9 + ((int64_t)v13 << 3), v9 + ((int64_t)v10 << 3), (int64_t)v17 << 3, v9) /* likely */;
                        v9 = *(ptr_u *)&g_1424f2060;
                    }
                    v13 = v13 + v17;
                continue_b15:
                    v10 = v15;
                    v12 = v12 ^ 1;
                } while (v10 < v8);
                *(uint32_u *)&g_1424f2068 = v13;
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
            v1 = v3;
        }
        *(uint64_u *)v5 = 0;
        *(uint64_u *)v4 = 0;
    continue_b23:
        v20 = v2 + 1;
        v1 = v1 + 32;
        v2 = v20;
        v3 = v1;
    } while (v2 < (int32_t)a1->f0xc0_32);
    sub_14030ad50(a2);
    return;
}
