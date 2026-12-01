/* sub_14168cb30 @ 0x14168cb30
 * 473 bytes, 33 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168cbcf sub_1412f9ad0
 *   0x14168cc34 sub_141691fc0
 *   0x14168cc4b sub_14168c470
 *   0x14168ccb8 sub_141691fc0
 *   0x14168cccf sub_14168c2b0
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14168cb30(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168c2b0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14168cb30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14168cb30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168cb30_0) == 16, "");

struct s_14168cb30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14168cb30_33 * */
    uint64_t f0x88_64; /* struct s_14168cb30_34 * */
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168cb30_32) == 152, "");

struct s_14168cb30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint8_t _pad_0x24[1];
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t _pad_0x27[1];
    uint64_t f0x28_64; /* struct s_14168cb30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168cb30_33) == 48, "");

struct s_14168cb30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint8_t _pad_0x24[1];
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t _pad_0x27[1];
    uint64_t f0x28_64; /* struct s_14168cb30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168cb30_34) == 48, "");

// 0x14168cb30 sub_14168cb30 (473 bytes)
// likely: that there is no result (heuristic)
void sub_14168cb30(struct s_14168cb30_0 *a1)
{
    struct s_14168cb30_32 *v1;
    struct s_14168cb30_33 *v2, *v9;
    int32_t v3, v6, v7, v8;
    uint32_t v4, v10, v11, v13, v14;
    struct s_14168cb30_34 *v5, *v12;

    v1 = (struct s_14168cb30_32 *)a1->f0x8_64;
    v2 = (struct s_14168cb30_33 *)v1->f0x80_64;
    v3 = 0;
    v4 = 0;
    while (v2 != NULL) {
        if (v2->f0x0_64 == 0) {
            v3 = v3 + v2->f0x10_32 * v2->f0xc_32;
            v4 = v4 + v2->f0x8_32 * v2->f0xc_32;
        }
        v2 = (struct s_14168cb30_33 *)v2->f0x28_64;
    }
    v5 = (struct s_14168cb30_34 *)v1->f0x88_64;
    while (v5 != NULL) {
        if (v5->f0x0_64 == 0) {
            v3 = v3 + ((v5->f0x10_32 * v5->f0xc_32) << 7);
            v4 = v4 + ((v5->f0x8_32 * v5->f0xc_32) << 7);
        }
        v5 = (struct s_14168cb30_34 *)v5->f0x28_64;
    }
    if (v3 < 1) {
        return;
    }
    v6 = (uint32_t)sub_1412f9ad0(__noarg, __noarg, v4);
    if (v6 < (int32_t)v4) {
        v7 = v6 / v3;
        v8 = v7 < 1 ? 1 : v7;
    } else {
        v8 = 0x3b9aca00;
    }
    v9 = (struct s_14168cb30_33 *)v1->f0x80_64;
    while (v9 != NULL) {
        if (v9->f0x0_64 != 0) goto continue_b21;
        v10 = v9->f0x8_32;
        v11 = v9->f0x10_32;
        if ((int32_t)((v10 - 1) / v11) >= v8) {
            v9->f0x14_32 = v11 * v8;
            sub_141691fc0(a1, (void *)v9 + 48, v9->f0xc_32 * v10) /* likely */;
            v9->f0x26_8 = 1;
        } else {
            v9->f0x14_32 = v10;
        }
        v9->f0x0_64 = sub_14168c470(a1, 1, v9->f0xc_32, v9->f0x14_32);
        v9->f0x18_32 = v1->f0x94_32;
        v9->f0x1c_64 = 0;
        v9->f0x25_8 = 0;
    continue_b21:
        v9 = (struct s_14168cb30_33 *)v9->f0x28_64;
    }
    v12 = (struct s_14168cb30_34 *)v1->f0x88_64;
    if (v12 == NULL) {
        return;
    }
    do {
        if (v12->f0x0_64 != 0) goto continue_b29;
        v13 = v12->f0x8_32;
        v14 = v12->f0x10_32;
        if ((int32_t)((v13 - 1) / v14) >= v8) {
            v12->f0x14_32 = v14 * v8;
            sub_141691fc0(a1, (void *)v12 + 48, (v12->f0xc_32 * v13) << 7) /* likely */;
            v12->f0x26_8 = 1;
        } else {
            v12->f0x14_32 = v13;
        }
        v12->f0x0_64 = sub_14168c2b0(a1, 1, v12->f0xc_32, v12->f0x14_32);
        v12->f0x18_32 = v1->f0x94_32;
        v12->f0x1c_64 = 0;
        v12->f0x25_8 = 0;
    continue_b29:
        v12 = (struct s_14168cb30_34 *)v12->f0x28_64;
    } while (v12 != NULL);
    return;
}
