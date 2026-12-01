/* sub_1414e5180 @ 0x1414e5180
 * 277 bytes, 14 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e51a8 (indirect)
 *   0x1414e51cd (indirect)
 *   0x1414e5231 sub_1415208a0
 *   0x1414e527d sub_14151f780
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201abb8 g_14201abb8 stored
 * interface:
 *   signature: i64@rax sub_1414e5180(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_1414e5180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414e5180_33 * */
    uint64_t f0xe8_64; /* struct s_1414e5180_32 * */
    uint8_t _pad_0xf0[144];
    uint64_t f0x180_64; /* pointer */
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5180_0) == 400, "");

struct s_1414e5180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5180_32) == 56, "");

struct class_14201abb8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_32, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_8, f0x68_8 */

struct s_1414e5180_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5180_33) == 110, "");

struct s_1414e5180_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414e5180_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5180_34) == 40, "");

struct s_1414e5180_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414e5180_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5180_35) == 40, "");

struct s_1414e5180_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414e5180_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5180_36) == 64, "");

struct s_1414e5180_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5180_37) == 40, "");

// 0x1414e5180 sub_1414e5180 (277 bytes)
// likely: the result (heuristic)
struct class_14201abb8 *sub_1414e5180(struct s_1414e5180_0 *a1)
{
    void *v1, *v5;
    struct class_14201abb8 *v2;
    struct s_1414e5180_33 *v3;
    uint64_t v4, v6;
    uint32_t v7;

    v1 = *(ptr_u *)(a1->f0xe8_64 + 48);
    v2 = (struct class_14201abb8 *)VCALL(v1, 10)(v1, 136, 0) /* likely */;
    if (v2 != NULL) {
        v3 = (struct s_1414e5180_33 *)a1->f0xe0_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
            v4 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(VCALL(v5, 1)(v5, v3) /* likely */ + 32) + 32) + 56) + 32);
        }
        v2->f0x8_64 = v4;
        v2->vt = (void *)&g_14201abb8;
        v2->f0x18_32 = 1;
        v2->f0x20_64 = 0;
        v2->f0x28_64 = 0;
        v2->f0x30_64 = 0;
        v2->f0x38_64 = 0;
        v2->f0x40_64 = 0;
        v2->f0x48_8 = 0;
        v2->f0x68_8 = 0;
    }
    sub_1415208a0((void *)a1 + 384, (void *)a1 + 384, a1->f0x188_64 + 1);
    v6 = a1->f0x180_64 + ((a1->f0x188_64 - 1) << 3);
    if (v6 != 0) {
        if (v2 != NULL) {
            v2->f0x18_32 = (v2->f0x18_32 + 1) & 0x8fffffff;
        }
        *(ptr_u *)v6 = v2;
    }
    if (v2 != NULL) {
        v7 = v2->f0x18_32;
        if ((v7 & 0x3ffffff) != 0) {
            v2->f0x18_32 = v7 - 1;
            sub_14151f780(v2);
        }
    }
    return v2;
}
