/* sub_140ce1af0 @ 0x140ce1af0
 * 156 bytes, 15 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce1b36 sub_140cfb430
 *   0x140ce1b46 sub_140ce1b90
 *   0x140ce1b76 sub_140cfb430
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250b8e8 g_14250b8e8 read 8
 * interface:
 *   signature: void sub_140ce1af0()  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ce1af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce1af0_32) == 68, "");

struct s_140ce1af0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140cfb430_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce1af0_33) == 128, "");

struct s_140cfb430_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce1af0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140cfb430_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce1af0_34) == 128, "");

// 0x140ce1af0 sub_140ce1af0 (156 bytes)
// likely: that there is no result (heuristic)
void sub_140ce1af0(void)
{
    struct s_140ce1af0_32 *v1;
    int32_t v2, v6;
    int64_t v3, v7;
    struct s_140ce1af0_33 *v4;
    struct s_140cfb430_0 *v5;
    struct s_140cfb430_0 *v8;

    v1 = *(ptr_u *)&g_14250b8e8;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_32 - 1;
    if (v2 >= 0) {
        v3 = v2;
        do {
            v4 = *(ptr_u *)(v1->f0x28_64 + (v3 << 3));
            v5 = (struct s_140cfb430_0 *)v4->f0x78_64;
            if (v5 == NULL) {
                sub_140ce1b90(v1, v4, 1);
            } else {
                sub_140cfb430(v5, 1);
            }
            v3 = v3 - 1;
        } while (v3 > -1);
    }
    v6 = v1->f0x40_32 - 1;
    if (v6 < 0) {
        return;
    }
    v7 = v6;
    do {
        v8 = *(ptr_u *)(*(uint64_u *)(v1->f0x38_64 + (v7 << 3)) + 120);
        if (v8 != NULL) {
            sub_140cfb430(v8, 1);
        }
        v7 = v7 - 1;
    } while (v7 > -1);
    return;
}
