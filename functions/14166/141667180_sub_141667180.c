/* sub_141667180 @ 0x141667180
 * 255 bytes, 12 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416671b0 sub_141577e30
 *   0x1416671f8 sub_141577e30
 *   0x14166725f sub_141576ad0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141667180(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv)
 */
struct s_141667180_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141667180_34 * */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141667180_0) == 88, "");

struct s_141667180_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141667180_32) == 16, "");

struct s_141667180_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141667180_33) == 16, "");

struct s_141667180_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141667180_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141667180_34) == 40, "");

struct s_141667180_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141667180_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141667180_35) == 48, "");

struct s_141667180_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141667180_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141667180_36) == 48, "");

struct s_141667180_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* struct s_141667180_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141667180_37) == 488, "");

struct s_141667180_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141667180_38) == 208, "");

// 0x141667180 sub_141667180 (255 bytes)
// likely: that there is no result (heuristic)
void sub_141667180(struct s_141667180_0 *a1)
{
    uint64_t v1, v2, v4, v5, v6, v8;
    struct s_141667180_32 *v3;
    struct s_141667180_33 *v7;
    struct s_141667180_34 *v9;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a1->f0x40_64;
    v2 = v1 - 1;
    sub_141577e30((void *)a1 + 56, a1->f0x50_64, v2);
    if (v2 > v1) {
        v3 = (struct s_141667180_32 *)((v1 << 5) + a1->f0x38_64);
        if (v2 != v1) {
            v4 = 0xffffffffffffffff;
            do {
                if (v3 != NULL) {
                    v3->f0x0_32 = 0;
                    v3->f0x8_64 = 0;
                }
                v3 = (void *)v3 + 32;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    v5 = a1->f0x40_64;
    v6 = v5 - 1;
    sub_141577e30((void *)a1 + 56, a1->f0x50_64, v6);
    if (v6 > v5) {
        v7 = (struct s_141667180_33 *)((v5 << 5) + a1->f0x38_64);
        for (v8 = 0xffffffffffffffff; v6 != v5; v5 = 1, v7 = (uint64_t)v7 + 32, v8 = v6 - 1) {
            v6 = v8;
            if (v7 != NULL) {
                v7->f0x0_32 = 0;
                v7->f0x8_64 = 0;
            }
        }
    }
    v9 = (struct s_141667180_34 *)a1->f0x0_64;
    local_20 = 0;
    local_28 = 8;
    local_18 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v9->f0x20_64 + 40) + 40) + 480) + 200);
    sub_141576ad0((void *)a1 + 56, &local_28);
    return;
}
