/* sub_141811850 @ 0x141811850
 * 359 bytes, 17 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141811932 sub_141753c30
 *   0x14181197f sub_141753c30
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141811850(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180e790_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141811850_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t _pad_0x5a[6];
    uint64_t f0x60_64; /* struct s_141811850_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811850_0) == 104, "");

struct s_141811850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141811850_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811850_32) == 64, "");

struct s_141811850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141811850_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811850_33) == 56, "");

struct s_141811850_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811850_34) == 33, "");

struct s_141811850_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1576];
    uint64_t f0x628_64; /* struct s_141811850_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811850_35) == 1584, "");

struct s_141811850_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811850_36) == 33, "");

struct s_141811850_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811850_37) == 68, "");

struct s_141811850_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141811850_39 * */
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811850_38) == 68, "");

struct s_141811850_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141811850_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811850_39) == 56, "");

struct s_141811850_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811850_40) == 33, "");

// 0x141811850 sub_141811850 (359 bytes)
// likely: the result (heuristic)
uint64_t sub_141811850(struct s_141811850_0 *a1, uint8_t a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v3, v10;
    void *v4;
    uint64_t v5, v7, v9, v11;
    struct s_141811850_38 *v6;
    int64_t v8, v12;

    v1 = a5;
    a1->f0x59_8 = a2;
    if ((uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 3) != 0) {
        v2 = 0;
        do {
            v3 = v2 + 1;
            *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + ((uint64_t)v2 << 3)) + 56) + 48) + 32) = a2;
            v2 = v3;
        } while (v2 < (uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 3));
    }
    *(uint8_t *)(*(uint64_u *)(a1->f0x60_64 + 1576) + 32) = v1;
    if (a2 == 0) {
        a1->f0x38_32 = a4;
        a1->f0x48_64 = a1->f0x40_64;
        v4 = (void *)sub_141753c30((void *)a1 + 64, a4);
        if (a4 == 0) {
            a1->f0x58_8 = v1;
            return (uint64_t)v4;
        }
        v5 = a4;
        do {
            v6 = *(ptr_u *)a3;
            v6->f0x40_32 = v6->f0x40_32 + 1;
            *(uint8_t *)(*(uint64_u *)(v6->f0x38_64 + 48) + 32) = 1;
            v7 = a1->f0x48_64;
            if (a1->f0x50_64 <= v7) {
                sub_141753c30((void *)a1 + 64, (uint32_t)(((int64_t)(v7 - a1->f0x40_64) >> 3 << 1) + 2));
            }
            v4 = (void *)a1->f0x48_64;
            *(ptr_u *)v4 = v6;
            a1->f0x48_64 = a1->f0x48_64 + 8;
            a3 = a3 + 8;
            v5 = v5 - 1;
        } while (v5 != 0);
        a1->f0x58_8 = v1;
    } else {
        a1->f0x38_32 = 0;
        a1->f0x48_64 = a1->f0x40_64;
        a1->f0x58_8 = 1;
        v8 = a1->f0x8_64 - a1->f0x0_64;
        if ((uint32_t)((uint64_t)v8 >> 3) != 0) {
            v9 = 0;
            do {
                v10 = (uint32_t)v9 + 1;
                v11 = *(uint64_u *)(a1->f0x0_64 + (v9 << 3)) + 64;
                *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
                v12 = a1->f0x8_64 - a1->f0x0_64;
                v9 = v10;
            } while (v10 < (uint32_t)((uint64_t)v12 >> 3));
            return v12 >> 3;
        }
        v4 = (void *)(uint64_t)(v8 >> 3);
    }
    return (uint64_t)v4;
}
