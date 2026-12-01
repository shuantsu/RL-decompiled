/* sub_14105af30 @ 0x14105af30
 * 448 bytes, 37 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105afbf sub_14105ad60
 *   0x14105b025 sub_141061560
 *   0x14105b02f sub_141061290
 *   0x14105b068 sub_14105b5d0
 *   0x14105b072 sub_14105b9a0
 *   0x14105b0bd sub_141061850
 *   0x14105b0c5 sub_141061560
 * structure: 18 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14105af30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105af30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14105af30_32 * */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_14105af30_34 * */
    uint64_t f0x30_64; /* struct s_14105af30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105af30_0) == 56, "");

struct s_14105af30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105af30_1) == 72, "");

struct s_14105af30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105af30_32) == 20, "");

struct s_14105af30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14105af30_33 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[4];
    uint8_t f0x2d_8;
    uint8_t _pad_0x2e[6];
    uint32_t f0x34_32;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105af30_33) == 57, "");

struct s_14105af30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14105af30_34 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14105af30_35 * */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105af30_34) == 32, "");

struct s_14105af30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105af30_35) == 32, "");

// 0x14105af30 sub_14105af30 (448 bytes)
// likely: that there is no result (heuristic)
void sub_14105af30(struct s_14105af30_0 *a1, struct s_14105af30_1 *a2)
{
    uint64_t v1, v2, v5;
    struct s_14105af30_32 *v3;
    uint32_t v4, v7, v8;
    void *v6, *v9;
    struct s_14105af30_33 *v10, *v11, *v13;
    uint8_t v12;
    struct s_14105af30_34 *v14, *v15, *v17;
    struct s_14105af30_35 *v16;
    uint8_t local_28[2];
    uint16_t local_24;

    v1 = a2->f0x40_64;
    v2 = a2->f0x10_64;
    v3 = (struct s_14105af30_32 *)a1->f0x18_64;
    v4 = a2->f0x2c_32;
    v5 = (uint64_t)a1->f0x20_32 * 48 + (uint64_t)v3;
    for (; (uint64_t)v3 != v5; v3 = (uint64_t)v3 + 48) {
        if (v1 == v3->f0x0_64 && v2 == v3->f0x8_64 && v4 == v3->f0x10_32) break;
    }
    v6 = (void *)((uint64_t)v3 == v5 ? 0 : (uint64_t)v3 + 24);
    if (v6 == NULL) {
        return;
    }
    v7 = 0;
    do {
        *(uint8_t *)local_28 = 176;
        *(uint8_t *)&local_28[1] = v7;
        local_24 = 64;
        sub_14105ad60(__noarg, v6, a2, local_28);
        v8 = v7 + 1;
        v7 = v8;
    } while (v7 < 16);
    *(uint16_u *)(v6 + 16) = 0;
    v9 = v6 + 8;
    v10 = *(ptr_u *)v9;
    v11 = NULL;
    while (v10 != NULL) {
        if (v10->f0x18_64 != (uint64_t)a2) {
            v11 = v10;
            goto continue_b22;
        }
        v10->f0x34_32 = 0;
        if (v10->f0x28_8 != 144) {
            v11 = v10;
            goto continue_b22;
        }
        if (v10->f0x2d_8 == 0) {
            v11 = v10;
            goto continue_b22;
        }
        v12 = v10->f0x38_8;
        if ((v12 & 4) != 0) {
            v11 = v10;
            goto continue_b22;
        }
        if ((v12 & 2) != 0) {
            sub_141061290(v10);
            v11 = v10;
        } else {
            v13 = (struct s_14105af30_33 *)v10->f0x0_64;
            if ((uint64_t)v10 != *(uint64_u *)v9) {
                v11->f0x0_64 = (uint64_t)v13;
            } else {
                *(ptr_u *)v9 = v13;
            }
            if ((uint64_t)v10 == *(uint64_u *)v6) {
                *(ptr_u *)v6 = v11;
            }
            sub_141061560(v10);
            v11 = v13;
        }
    continue_b22:
        v10 = (struct s_14105af30_33 *)v11->f0x0_64;
    }
    local_24 = 1;
    *(uint16_u *)local_28 = 0xfff0;
    sub_14105b5d0(a1, a2, local_28, 0, 0, 0) /* likely */;
    sub_14105b9a0(a1, 0);
    v14 = (struct s_14105af30_34 *)a1->f0x30_64;
    if (v14 == NULL) {
        return;
    }
    v15 = NULL;
    do {
        v16 = (struct s_14105af30_35 *)v14->f0x10_64;
        v17 = (struct s_14105af30_34 *)v14->f0x0_64;
        if (v14->f0x18_64 != (uint64_t)a2) {
            v15 = v14;
        } else {
            if ((uint64_t)v14 != a1->f0x30_64) {
                v15->f0x0_64 = (uint64_t)v17;
            } else {
                a1->f0x30_64 = (uint64_t)v17;
            }
            if ((uint64_t)v14 == a1->f0x28_64) {
                a1->f0x28_64 = (uint64_t)v15;
            }
            v16->f0x18_64 = 0;
            sub_141061850(v14);
            sub_141061560(v14);
        }
        v14 = v17;
    } while (v14 != NULL);
    return;
}
