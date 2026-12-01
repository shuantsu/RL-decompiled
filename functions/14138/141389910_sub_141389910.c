/* sub_141389910 @ 0x141389910
 * 337 bytes, 27 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413899a8 sub_141387250
 *   0x1413899ee (indirect)
 *   0x141389a06 sub_14135f720
 *   0x141389a17 sub_14135f720
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141389910(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141387250_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141389910_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141389910_32 * */
    uint64_t f0x8_64; /* struct s_141389910_34 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t f0x3a_8;
    uint8_t f0x3b_8;
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141389910_1) == 61, "");

struct s_141389910_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[1];
    uint8_t f0x9_8;
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141389910_2) == 11, "");

struct s_141387250_0; /* likely: accessed elsewhere (types.h) */

struct s_141389910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* struct s_141389910_33 * */
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141389910_32) == 80, "");

struct s_141389910_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141389910_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141389910_33) == 16, "");

struct s_141389910_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141389910_34) == 12, "");

// 0x141389910 sub_141389910 (337 bytes)
// likely: that there is no result (heuristic)
void sub_141389910(struct s_141387250_0 *a1, struct s_141389910_1 *a2, struct s_141389910_2 *a3, uint8_t a4, uint64_t a5)
{
    struct s_141389910_32 *v1;
    uint32_t v2, v3, v4, v7, v9;
    struct s_141389910_33 *v5;
    struct s_141389910_34 *v6, *v11;
    void *v8, *v14;
    bool v10;
    uint64_t v12, v13, v15;

    v1 = (struct s_141389910_32 *)a5;
    if (a2->f0x3c_8 != 0) {
        return;
    }
    if (v1 == NULL) {
        v1 = (void *)a1 + 0x3d10 + (uint64_t)*(uint8_t *)((void *)a1 + a3->f0xa_8 + 0x4314) * 96;
    }
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x30_32 = v1->f0x38_32;
    v2 = v1->f0x40_32;
    v3 = v1->f0x4c_32;
    v4 = v1->f0x48_32;
    a2->f0x24_32 = v1->f0x44_32;
    a2->f0x28_32 = v4;
    a2->f0x2c_32 = v3;
    a2->f0x20_32 = v2;
    a2->f0x3b_8 = a4;
    a2->f0x3a_8 = 0;
    a2->f0x38_8 = a3->f0xa_8;
    a2->f0x34_32 = a3->f0x4_32;
    a2->f0x39_8 = a3->f0x9_8;
    sub_141387250(a1, a2);
    a2->f0x10_32 = 0xffffffff;
    v5 = (struct s_141389910_33 *)v1->f0x28_64;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_141389910_34 *)v5->f0x8_64;
        if (v6 == NULL) {
            v7 = v5->f0x0_32;
            v5->f0x0_32 = v7 - 1;
            if (v7 == 1) {
                v8 = *(ptr_u *)&g_14251f348;
                VCALL(v8, 12)(v8, v5) /* likely */;
            }
            v1->f0x28_64 = 0;
            v6 = NULL;
        } else {
            v9 = v6->f0x8_32;
            if (v9 != 0) {
                v6->f0x8_32 = v9 + 1;
            } else {
                v6 = NULL;
            }
        }
    }
    v10 = v6 == NULL;
    if (!v10) {
        v6->f0x8_32 = v6->f0x8_32 + 1;
    }
    v11 = (struct s_141389910_34 *)a2->f0x8_64;
    if (v11 != NULL) {
        sub_14135f720(v11);
    }
    a2->f0x8_64 = (uint64_t)v6;
    if (!v10) {
        sub_14135f720(v6);
    }
    v12 = a2->f0x8_64;
    if (v12 == 0) {
        a2->f0x3c_8 = 1;
        return;
    }
    v13 = v1->f0x10_64;
    if (v13 == 0) {
        a2->f0x3c_8 = 1;
        return;
    }
    v14 = (void *)v1->f0x8_64;
    v15 = 0;
    while (*(uint64_u *)v14 != v12) {
        v15 = v15 + 1;
        if (v15 >= v13) {
            a2->f0x3c_8 = 1;
            return;
        }
        v14 = v14 + 8;
    }
    a2->f0x10_32 = v15;
    a2->f0x3c_8 = 1;
    return;
}
