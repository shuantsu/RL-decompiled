/* sub_14044cff0 @ 0x14044cff0
 * 267 bytes, 18 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044d049 sub_140324820
 *   0x14044d06d (indirect)
 *   0x14044d07e sub_140324820
 *   0x14044d094 sub_140324820
 *   0x14044d0a5 sub_1417096b8
 *   0x14044d0da sub_140324c10
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14044cff0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404405f0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14044cff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64; /* pointer */
    uint32_t f0x328_32;
    uint32_t f0x32c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044cff0_0) == 816, "");

struct s_14044cff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_14044cff0_33 * */
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044cff0_32) == 80, "");

struct s_14044cff0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044cff0_33) == 32, "");

// 0x14044cff0 sub_14044cff0 (267 bytes)
// likely: that there is no result (heuristic)
void sub_14044cff0(struct s_14044cff0_0 *a1)
{
    uint64_t v1, v4, v7, v8, v10;
    int32_t v2, v9;
    struct s_14044cff0_32 *v3;
    struct s_14044cff0_33 *v5;
    uint32_t v6;

    if ((int32_t)a1->f0x328_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0x320_64);
            if (v3 == NULL) goto continue_b13;
            v3->f0x48_64 = 0;
            v4 = v3->f0x40_64;
            if (v4 != 0) {
                sub_140324820(v4) /* likely */;
                v3->f0x40_64 = 0;
            }
            v5 = (struct s_14044cff0_33 *)v3->f0x38_64;
            if (v5 != NULL) {
                v6 = v5->f0x1c_32;
                v5->f0x1c_32 = v6 - 1;
                if (v6 == 1) {
                    VCALL(v5, 10)(v5) /* likely */;
                }
            }
            v3->f0x28_64 = 0;
            v7 = v3->f0x20_64;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
                v3->f0x20_64 = 0;
            }
            v3->f0x18_64 = 0;
            v8 = v3->f0x10_64;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                v3->f0x10_64 = 0;
            }
            sub_14038f780();
        continue_b13:
            v9 = v2 + 1;
            v1 = v1 + 8;
            v2 = v9;
        } while (v2 < (int32_t)a1->f0x328_32);
    }
    a1->f0x328_32 = 0;
    if (a1->f0x32c_32 != 0) {
        a1->f0x32c_32 = 0;
        v10 = a1->f0x320_64;
        if (v10 != 0) {
            a1->f0x320_64 = sub_140324c10(v10, 0, 8) /* likely */;
        }
    }
    return;
}
