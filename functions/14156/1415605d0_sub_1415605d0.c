/* sub_1415605d0 @ 0x1415605d0
 * 261 bytes, 19 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141560660 sub_141577c90
 *   0x1415606a9 sub_141543270
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415605d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14138d9d0_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_1415605d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415605d0_1) == 16, "");

struct s_1415605d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415605d0_0) == 32, "");

struct s_1415605d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415605d0_32) == 64, "");

struct s_1415605d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415605d0_33) == 64, "");

// 0x1415605d0 sub_1415605d0 (261 bytes)
// likely: that there is no result (heuristic)
void sub_1415605d0(struct s_1415605d0_0 *a1, struct s_1415605d0_1 *a2)
{
    uint64_t v1, v2, v3, v5, v7, v10;
    struct s_1415605d0_32 *v4;
    void *v6;
    struct s_1415605d0_33 *v8;
    bool v9;
    uint32_t v11;

    v1 = a2->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = a1->f0x8_64;
        v4 = *(ptr_u *)(a2->f0x0_64 + (v2 << 3));
        if (v3 != 0) {
            v5 = v4->f0x38_64;
            v6 = (void *)a1->f0x0_64;
            v7 = 0;
            do {
                v8 = *(ptr_u *)v6;
                if (v8->f0x38_64 == v5) {
                    if (((v8->f0x28_8 ^ v4->f0x28_8) & 0xf) == 0) goto continue_b16;
                }
                v7 = v7 + 1;
                v6 = v6 + 8;
            } while (v7 < v3);
        }
        v9 = v4 == NULL;
        if (!v9) {
            v4->f0x20_32 = (v4->f0x20_32 + 1) & 0x8fbfffff;
        }
        sub_141577c90(a1, a1->f0x18_64, a1->f0x8_64 + 1);
        v10 = a1->f0x0_64 + ((a1->f0x8_64 - 1) << 3);
        if (v10 != 0) {
            *(ptr_u *)v10 = v4;
            if (v9) goto continue_b16;
            v4->f0x20_32 = (v4->f0x20_32 + 1) & 0x8fbfffff;
        }
        if (v9 || ((uint8_t)(uint64_t)v4 & 1) != 0) goto continue_b16;
        v11 = v4->f0x20_32;
        if ((v11 & 0x3fffff) != 0) {
            v4->f0x20_32 = v11 - 1;
            sub_141543270(v4);
        }
    continue_b16:
        v2 = v2 + 1;
    } while (v2 < v1);
    return;
}
