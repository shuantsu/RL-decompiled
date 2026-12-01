/* sub_14180e790 @ 0x14180e790
 * 102 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180e7a9 (indirect)
 *   0x14180e7d7 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14180e790(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180e790_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14180e790_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint64_t f0x60_64; /* struct class_4591 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180e790_0) == 104, "");

struct class_14207a490; /* likely: a class, its layout is in types.h */

struct s_14180e790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14180e790_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180e790_32) == 64, "");

struct s_14180e790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180e790_33) == 56, "");

// 0x14180e790 sub_14180e790 (102 bytes)
// likely: the result (heuristic)
uint64_t sub_14180e790(struct s_14180e790_0 *a1)
{
    struct class_14207a490 *v1;
    int64_t v2, v7;
    uint64_t v3, v4;
    void *v5;
    uint32_t v6;
    uint8_t local_18[16];

    v1 = (struct class_14207a490 *)a1->f0x60_64;
    v1->vt->vf6(v1, local_18) /* likely */;
    v2 = a1->f0x8_64 - a1->f0x0_64;
    if ((uint32_t)((uint64_t)v2 >> 3) == 0) {
        v3 = v2 >> 3;
    } else {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + (v4 << 3)) + 56) + 48);
            VCALL(v5, 11)(v5, local_18) /* likely */;
            v6 = (uint32_t)v4 + 1;
            v7 = a1->f0x8_64 - a1->f0x0_64;
            v4 = v6;
        } while (v6 < (uint32_t)((uint64_t)v7 >> 3));
        v3 = v7 >> 3;
    }
    return v3;
}
