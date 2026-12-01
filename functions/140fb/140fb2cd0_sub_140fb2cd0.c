/* sub_140fb2cd0 @ 0x140fb2cd0
 * 254 bytes, 22 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb2d6b sub_140fb2870
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fb2cd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb2cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140fb2cd0_32 * */
    uint64_t f0x40_64; /* struct s_140fb2cd0_32 * */
    uint64_t f0x48_64; /* struct s_140fb2cd0_32 * */
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint64_t f0x60_64; /* struct s_140fb2cd0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2cd0_0) == 104, "");

struct class_141f17508; /* likely: a class, its layout is in types.h */

struct s_140fb2cd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb2cd0_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb2cd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2cd0_32) == 24, "");

struct s_140fb2cd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb2cd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2cd0_33) == 16, "");

struct s_140fb2cd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint16_t f0x34_16;
    uint8_t _pad_0x36[178];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2cd0_34) == 236, "");

struct s_140fb2cd0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb2cd0_35 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb2cd0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2cd0_35) == 24, "");

struct s_140fb2cd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb2cd0_37 * */
    uint8_t _pad_0x10[36];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2cd0_36) == 56, "");

struct s_140fb2cd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint16_t f0x34_16;
    uint8_t _pad_0x36[178];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2cd0_37) == 236, "");

// 0x140fb2cd0 sub_140fb2cd0 (254 bytes)
// likely: the result (heuristic)
int32_t sub_140fb2cd0(struct s_140fb2cd0_0 *a1, struct class_141f17508 *a2)
{
    struct s_140fb2cd0_32 *v1, *v2, *v7;
    struct s_140fb2cd0_33 *v3;
    struct s_140fb2cd0_34 *v4;
    uint64_t v5, v6;
    struct s_140fb2cd0_35 *v8;
    struct s_140fb2cd0_36 *v9;
    struct s_140fb2cd0_37 *v10;

    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_140fb2cd0_32 *)a1->f0x38_64;
    v2 = NULL;
    while (v1 != NULL) {
        v3 = (struct s_140fb2cd0_33 *)v1->f0x10_64;
        v4 = (struct s_140fb2cd0_34 *)v3->f0x8_64;
        if ((void *)v3 != a2) goto continue_140fb2d10;
        if (v4->f0x34_16 != 1283) {
            v5 = 0;
        } else {
            v5 = v4->f0xe8_32 - 1;
            v4->f0xe8_32 = 0;
        }
        sub_140fb2870(a1, v4->f0x30_32, v3, v5);
        v6 = v1->f0x0_64;
        if ((uint64_t)v1 != a1->f0x38_64) {
            v2->f0x0_64 = v6;
        } else {
            a1->f0x38_64 = v6;
        }
        if ((uint64_t)v1 == a1->f0x40_64) {
            a1->f0x40_64 = (uint64_t)v2;
        }
        v1->f0x0_64 = a1->f0x48_64;
        a1->f0x5c_32 = a1->f0x5c_32 - 1;
        a1->f0x48_64 = (uint64_t)v1;
        return 1;
    continue_140fb2d10:
        v7 = (struct s_140fb2cd0_32 *)v1->f0x0_64;
        v2 = v1;
        v1 = v7;
    }
    v8 = (struct s_140fb2cd0_35 *)a1->f0x60_64;
    if (v8 == NULL) {
        return 1;
    }
    for (;;) {
        v9 = (struct s_140fb2cd0_36 *)v8->f0x10_64;
        if ((void *)v9 == a2) break;
        v8 = (struct s_140fb2cd0_35 *)v8->f0x0_64;
        if (v8 == NULL) {
            return 1;
        }
    }
    v10 = (struct s_140fb2cd0_37 *)v9->f0x8_64;
    if (v10->f0x34_16 != 1283) {
        v9->f0x34_32 = v9->f0x34_32 + 1;
    } else {
        v9->f0x34_32 = v9->f0x34_32 + v10->f0xe8_32;
    }
    return 1;
}
