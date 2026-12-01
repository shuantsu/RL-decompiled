/* sub_140fa3f80 @ 0x140fa3f80
 * 194 bytes, 12 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_140fa4720
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140fa3f80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa3f80_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140fa3f80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140fa3f80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa3f80_1) == 16, "");

struct s_140fa3f80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa3f80_0) == 12, "");

struct s_140fa3f80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa3f80_32) == 16, "");

struct s_140fa3f80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa3f80_33) == 16, "");

struct s_140fa3f80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa3f80_34) == 16, "");

// 0x140fa3f80 sub_140fa3f80 (194 bytes)
// likely: the result (heuristic)
int8_t sub_140fa3f80(struct s_140fa3f80_0 *a1, struct s_140fa3f80_1 *a2)
{
    struct s_140fa3f80_32 *v1;
    void *v2, *v4, *v15;
    uint64_t v3, v7, v8, v11, v14;
    int32_t v5, v6, v9, v10, v12, v13;
    struct s_140fa3f80_34 *v16;

    v1 = (struct s_140fa3f80_32 *)a2->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    v3 = v1->f0x8_64;
    if (v2 == NULL) {
        v4 = v2;
    } else {
        v5 = a1->f0x8_32;
        if (v5 < 1) {
            v6 = v5;
        } else {
            v7 = (uint32_t)v5;
            v8 = 0;
            do {
                v9 = v7 + v8;
                v10 = (v9 - (v9 >> 31)) >> 1;
                v11 = *(uint64_u *)(v2 + ((int64_t)v10 << 4) + 8) + 8;
                v12 = *(uint64_u *)v11 >= v3 ? (uint32_t)v10 : (uint32_t)v7;
                v13 = *(uint64_u *)v11 >= v3 ? (uint32_t)v8 : (uint32_t)(v10 + 1);
                v7 = (uint32_t)v12;
                v8 = (uint32_t)v13;
            } while (v13 < v12);
            v6 = v12;
        }
        v4 = v2 + ((int64_t)v6 << 4);
    }
    v14 = ((uint64_t)a1->f0x8_32 << 4) + (uint64_t)v2;
    for (v15 = (uint64_t)v4; (uint64_t)v15 != v14; v15 = (uint64_t)v15 + 16) {
        v16 = *(ptr_u *)(v15 + 8);
        if (v16->f0x8_64 != v3) break;
        if ((void *)v16 == v1) {
            *(uint64_u *)v15 = a2->f0x0_64;
            return 0;
        }
    }
    return sub_140fa4720(a1, a2, v4);
}
