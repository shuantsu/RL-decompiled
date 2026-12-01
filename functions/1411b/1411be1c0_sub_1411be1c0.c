/* sub_1411be1c0 @ 0x1411be1c0
 * source (likely, from 7 reporter calls): ssl\record\rec_layer_d1.c:56-92
 * 551 bytes, 17 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411be1cc __chkstk
 *   0x1411be1fa sub_1411d70e0
 *   0x1411be225 sub_1411e1720
 *   0x1411be23b sub_1411e1720
 *   0x1411be243 sub_1411d6e70
 *   0x1411be24c sub_1411d70e0
 *   0x1411be25d sub_1411d70e0
 *   0x1411be288 sub_14000b700
 *   0x1411be29e sub_1411e1720
 *   0x1411be2b4 sub_1411e1720
 *   0x1411be2bc sub_1411d6e70
 *   0x1411be2c5 sub_1411d70e0
 *   0x1411be2d6 sub_1411d70e0
 *   0x1411be308 sub_14000b700
 *   0x1411be31e sub_1411e1720
 *   0x1411be334 sub_1411e1720
 *   0x1411be33c sub_1411d6e70
 *   0x1411be345 sub_1411d70e0
 *   0x1411be367 memset (import)
 *   0x1411be383 sub_1411d6f80
 *   0x1411be393 sub_1411d6f80
 *   0x1411be3a3 sub_1411d6f80
 *   0x1411be3bc sub_1411e1720
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5b1e0 "ssl\\record\\rec_layer_d1.c"
 * interface:
 *   signature: void sub_1411be1c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411a7880_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1411be1c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411be1c0_36 * */
    uint8_t _pad_0x8[4016];
    uint64_t f0xfb8_64; /* struct s_1411be1c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411be1c0_0) == 4032, "");

struct s_1411be1c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411be1c0_32) == 80, "");

struct s_1411be1c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411be1c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411be1c0_33) == 16, "");

struct s_1411be1c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411be1c0_34) == 24, "");

struct s_1411be1c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411be1c0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411be1c0_35) == 16, "");

struct s_1411be1c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2528];
    uint8_t f0x9e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411be1c0_36) == 2529, "");

struct s_1411be1c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411be1c0_37) == 40, "");

struct s_1411be1c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411be1c0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411be1c0_38) == 16, "");

struct s_1411be1c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411be1c0_39) == 40, "");

// 0x1411be1c0 sub_1411be1c0 (551 bytes)
// likely: that there is no result (heuristic)
void sub_1411be1c0(struct s_1411be1c0_0 *a1)
{
    struct s_1411be1c0_32 *v1;
    struct s_1411be1c0_33 *v2;
    struct s_1411be1c0_35 *v3;
    struct s_1411be1c0_37 *v4;
    struct s_1411be1c0_38 *v5;
    struct s_1411be1c0_39 *v6;
    uint64_t v7, v8, v9;

    __chkstk();
    v1 = (struct s_1411be1c0_32 *)a1->f0xfb8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1411be1c0_33 *)sub_1411d70e0(v1->f0x28_64);
    while (v2 != NULL) {
        sub_1411e1720();
        sub_1411e1720();
        sub_1411d6e70(v2) /* likely */;
        v2 = (struct s_1411be1c0_33 *)sub_1411d70e0(v1->f0x28_64);
    }
    v3 = (struct s_1411be1c0_35 *)sub_1411d70e0(v1->f0x38_64);
    while (v3 != NULL) {
        v4 = (struct s_1411be1c0_37 *)v3->f0x8_64;
        if ((*(uint8_t *)(a1->f0x0_64 + 2528) & 2) != 0) {
            sub_14000b700(v4->f0x10_64, v4->f0x20_64);
        }
        sub_1411e1720();
        sub_1411e1720();
        sub_1411d6e70(v3) /* likely */;
        v3 = (struct s_1411be1c0_35 *)sub_1411d70e0(v1->f0x38_64);
    }
    v5 = (struct s_1411be1c0_38 *)sub_1411d70e0(v1->f0x48_64);
    while (v5 != NULL) {
        v6 = (struct s_1411be1c0_39 *)v5->f0x8_64;
        if ((*(uint8_t *)(a1->f0x0_64 + 2528) & 2) != 0) {
            sub_14000b700(v6->f0x10_64, v6->f0x20_64);
        }
        sub_1411e1720();
        sub_1411e1720();
        sub_1411d6e70(v5) /* likely */;
        v5 = (struct s_1411be1c0_38 *)sub_1411d70e0(v1->f0x48_64);
    }
    v7 = v1->f0x28_64;
    v8 = v1->f0x38_64;
    v9 = v1->f0x48_64;
    memset(v1, 0, 96) /* likely */;
    v1->f0x28_64 = v7;
    v1->f0x38_64 = v8;
    v1->f0x48_64 = v9;
    sub_1411d6f80(*(uint64_u *)(a1->f0xfb8_64 + 40)) /* likely */;
    sub_1411d6f80(*(uint64_u *)(a1->f0xfb8_64 + 56)) /* likely */;
    sub_1411d6f80(*(uint64_u *)(a1->f0xfb8_64 + 72)) /* likely */;
    sub_1411e1720();
    a1->f0xfb8_64 = 0;
    return;
}
