/* sub_140470880 @ 0x140470880
 * 305 bytes, 18 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404708d5 sub_14086f180
 *   0x140470910 sub_140324c10
 *   0x140470955 sub_14086f180
 *   0x14047099a sub_140324c10
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140470880(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140466ad0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140470880_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140470880_32 * */
    uint8_t _pad_0x8[1512];
    uint64_t f0x5f0_64; /* pointer */
    uint32_t f0x5f8_32;
    uint32_t f0x5fc_32;
    uint64_t f0x600_64; /* pointer */
    uint32_t f0x608_32;
    uint32_t f0x60c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470880_0) == 1552, "");

struct s_140470880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470880_32) == 152, "");

struct s_14086f180_1; /* likely: accessed elsewhere (types.h) */

// 0x140470880 sub_140470880 (305 bytes)
// likely: that there is no result (heuristic)
void sub_140470880(struct s_140470880_0 *a1)
{
    struct s_140470880_32 *v1, *v6;
    uint64_t v2, v5, v7, v10;
    int32_t v3, v4, v8, v9;

    v1 = (struct s_140470880_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        if (v1->f0x90_64 != 0) {
            if ((int32_t)a1->f0x5f8_32 >= 1) {
                v2 = 0;
                v3 = 0;
                do {
                    sub_14086f180(*(uint64_u *)(a1->f0x0_64 + 144), *(uint64_u *)(v2 + a1->f0x5f0_64));
                    v4 = v3 + 1;
                    v2 = v2 + 8;
                    v3 = v4;
                } while (v3 < (int32_t)a1->f0x5f8_32);
            }
        }
    }
    a1->f0x5f8_32 = 0;
    if (a1->f0x5fc_32 != 0) {
        a1->f0x5fc_32 = 0;
        v5 = a1->f0x5f0_64;
        if (v5 != 0) {
            a1->f0x5f0_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    v6 = (struct s_140470880_32 *)a1->f0x0_64;
    if (v6 != NULL) {
        if (v6->f0x90_64 != 0) {
            if ((int32_t)a1->f0x608_32 >= 1) {
                v7 = 0;
                v8 = 0;
                do {
                    sub_14086f180(*(uint64_u *)(a1->f0x0_64 + 144), *(uint64_u *)(v7 + a1->f0x600_64));
                    v9 = v8 + 1;
                    v7 = v7 + 8;
                    v8 = v9;
                } while (v8 < (int32_t)a1->f0x608_32);
            }
        }
    }
    a1->f0x608_32 = 0;
    if (a1->f0x60c_32 != 0) {
        a1->f0x60c_32 = 0;
        v10 = a1->f0x600_64;
        if (v10 != 0) {
            a1->f0x600_64 = sub_140324c10(v10, 0, 8) /* likely */;
        }
    }
    return;
}
