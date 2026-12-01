/* sub_14080aca0 @ 0x14080aca0
 * 242 bytes, 16 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080ad0d sub_1402d7bd0
 *   0x14080ad2b sub_140324c10
 *   0x14080ad7a sub_14080aca0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c1ca0 g_1422c1ca0 read 4
 * interface:
 *   signature: void sub_14080aca0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14080aca0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080aca0_1) == 16, "");

struct s_14080aca0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080aca0_0) == 24, "");

struct s_14080aca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080aca0_32) == 164, "");

// 0x14080aca0 sub_14080aca0 (242 bytes)
// likely: that there is no result (heuristic)
void sub_14080aca0(struct s_14080aca0_0 *a1, struct s_14080aca0_1 *a2)
{
    uint64_t v1, v4, v9, v10, v12, v13;
    uint32_t v2;
    int32_t v3, v5, v6, v8, v11;
    void *v7;

    if ((int32_t)a1->f0x8_32 >= 1) {
        v1 = 0;
        v2 = *(uint32_u *)&g_1422c1ca0;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(v1 + a1->f0x0_64) + 160;
            if (*(uint32_u *)v4 == v2) goto continue_b8;
            *(uint32_u *)v4 = v2;
            v5 = a2->f0x8_32;
            v6 = a2->f0xc_32;
            v7 = (void *)a1->f0x0_64;
            v8 = v5 + 1;
            a2->f0x8_32 = v8;
            if (v8 > v6) {
                v9 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v6, 8);
                a2->f0xc_32 = v9;
                v10 = a2->f0x0_64;
                if (v10 != 0 || (int32_t)v9 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(a2->f0x0_64 + ((int64_t)v5 << 3)) = *(uint64_u *)(v7 + v1);
            v2 = *(uint32_u *)&g_1422c1ca0;
        continue_b8:
            v11 = v3 + 1;
            v1 = v1 + 8;
            v3 = v11;
        } while (v3 < (int32_t)a1->f0x8_32);
    }
    if (a1->f0x10_64 != 0) {
        v12 = 0;
        v13 = 8;
        do {
            sub_14080aca0(a1->f0x10_64 + v12, a2) /* likely */;
            v12 = v12 + 24;
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    return;
}
