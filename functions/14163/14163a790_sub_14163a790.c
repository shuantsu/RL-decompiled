/* sub_14163a790 @ 0x14163a790
 * 245 bytes, 17 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163a7fa sub_141651eb0
 *   0x14163a843 sub_141543270
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14163a790(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163a790_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163a790_1) == 16, "");

struct s_14163a790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[9];
    uint8_t f0x9_8;
    uint8_t _pad_0xa[694];
    uint64_t f0x2c0_64; /* pointer */
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163a790_0) == 720, "");

struct s_14163a790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163a790_32) == 36, "");

// 0x14163a790 sub_14163a790 (245 bytes)
// likely: the result (heuristic)
uint64_t sub_14163a790(struct s_14163a790_0 *a1, struct s_14163a790_1 *a2)
{
    uint64_t v1, v2, v5;
    struct s_14163a790_32 *v3;
    bool v4;
    uint32_t v6;

    if (a1->f0x9_8 != 0) {
        return 0;
    }
    v1 = a1->f0x2c8_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x2c0_64 + (v2 << 3));
            v4 = v3 == NULL;
            if (!v4) {
                v3->f0x20_32 = (v3->f0x20_32 + 1) & 0x8fbfffff;
            }
            sub_141651eb0(a2, a2, a2->f0x8_64 + 1);
            v5 = a2->f0x0_64 + ((a2->f0x8_64 - 1) << 3);
            if (v5 != 0) {
                *(ptr_u *)v5 = v3;
                if (v4) goto continue_b12;
                v3->f0x20_32 = (v3->f0x20_32 + 1) & 0x8fbfffff;
            }
            if (v4 || ((uint8_t)(uint64_t)v3 & 1) != 0) goto continue_b12;
            v6 = v3->f0x20_32;
            if ((v6 & 0x3fffff) != 0) {
                v3->f0x20_32 = v6 - 1;
                sub_141543270(v3);
            }
        continue_b12:
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    return v2;
}
