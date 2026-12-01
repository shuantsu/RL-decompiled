/* sub_14136a6e0 @ 0x14136a6e0
 * 540 bytes, 33 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136a7e0 (indirect)
 *   0x14136a8a4 (indirect)
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008990 g_142008990 stored
 * interface:
 *   signature: void sub_14136a6e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413697d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14136a6e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14136a6e0_33 * */
    uint64_t f0x8_64; /* struct s_14136a6e0_32 * */
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136a6e0_0) == 32, "");

struct s_14136a6e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136a6e0_32) == 24, "");

struct s_14136a6e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136a6e0_33) == 128, "");

struct s_14136a6e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[56];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136a6e0_34) == 176, "");

struct s_14136a6e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[56];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136a6e0_35) == 156, "");

// 0x14136a6e0 sub_14136a6e0 (540 bytes)
// likely: that there is no result (heuristic)
void sub_14136a6e0(struct s_14136a6e0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_14136a6e0_33 *v2;
    uint64_t v3, v4, v7, v9, v10, v11, v12, v15, v17, v18, v20;
    struct s_14136a6e0_32 *v5, *v13;
    struct s_14136a6e0_35 *v6;
    void *v8, *v16, *v19;
    struct s_14136a6e0_34 *v14;
    uint8_t local_88[64];
    uint128_t local_48;
    uint64_t local_38;

    v1 = *(uint32_u *)(a1->f0x8_64 + 8);
    v2 = (struct s_14136a6e0_33 *)a1->f0x0_64;
    if (a1->f0x10_8 == 0) {
        if (v1 == 0) {
            a1->f0x11_8 = 0;
            return;
        }
        v3 = 0;
        v4 = v1;
        do {
            if (*(uint8_t *)((void *)a1 + v3 + 32) != 0) goto continue_b29;
            v5 = (struct s_14136a6e0_32 *)a1->f0x8_64;
            v6 = *(ptr_u *)(v5->f0x10_64 * v3 + v5->f0x0_64);
            if (v6->f0x28_64 == 0) {
                v7 = a1->f0x0_64;
                v8 = (void *)v6->f0x58_64;
                v9 = v6->f0x98_32;
                v10 = a1->f0x18_64;
                local_48 = 0;
                local_38 = 0;
                VCALL(v8, 3)(v8, v6, local_88, v9, &g_142008990, v7, 0, v6, v10, 0, 0, 6) /* likely */;
            }
            if (a1->f0x11_8 == 0 && v6->f0x40_32 != 0) goto continue_b29;
            if (v6->f0x40_32 == 0) {
                v2->f0x78_64 = v2->f0x78_64 + v6->f0x28_64;
            }
            v6->f0x40_32 = v6->f0x40_32 + 1;
        continue_b29:
            v3 = v3 + 1;
            v4 = v4 - 1;
        } while (v4 != 0);
        a1->f0x11_8 = 0;
        return;
    }
    if (v1 == 0) {
        a1->f0x11_8 = 0;
        return;
    }
    v11 = 0;
    v12 = v1;
    do {
        v13 = (struct s_14136a6e0_32 *)a1->f0x8_64;
        v14 = *(ptr_u *)(v13->f0x10_64 * v11 + v13->f0x0_64);
        if (*(uint8_t *)((void *)a1 + v11 + 32) != 0) goto continue_b17;
        v15 = v14->f0xa0_64;
        if (v15 != 0) {
            if (v15 != 1) goto continue_b17;
            if (v15 < 3) {
                v16 = (void *)v14 + 168;
            } else {
                v16 = (void *)v14->f0xa8_64;
            }
            if (*(uint64_u *)v16 != a2) goto continue_b17;
        }
        if (v14->f0x28_64 == 0) {
            v17 = a1->f0x0_64;
            v18 = v14->f0x98_32;
            v19 = (void *)v14->f0x58_64;
            v20 = a1->f0x18_64;
            local_48 = 0;
            local_38 = 0;
            VCALL(v19, 3)(v19, v14, local_88, v18, &g_142008990, v17, 0, v14, v20, 0, 0, 6) /* likely */;
        }
        if (a1->f0x11_8 == 0 && v14->f0x40_32 != 0) goto continue_b17;
        if (v14->f0x40_32 == 0) {
            v2->f0x78_64 = v2->f0x78_64 + v14->f0x28_64;
        }
        v14->f0x40_32 = v14->f0x40_32 + 1;
    continue_b17:
        v11 = v11 + 1;
        v12 = v12 - 1;
    } while (v12 != 0);
    a1->f0x11_8 = 0;
    return;
}
