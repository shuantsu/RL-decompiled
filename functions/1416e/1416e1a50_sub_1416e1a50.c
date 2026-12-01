/* sub_1416e1a50 @ 0x1416e1a50
 * 268 bytes, 16 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e1a7f sub_1416ef210
 *   0x1416e1acf sub_1416ef290
 *   0x1416e1b17 sub_1416ef4a0
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416e1a50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e1a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64; /* struct s_1416e1a50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1a50_0) == 4224, "");

struct s_1416e1a50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1416e1a50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1a50_1) == 24, "");

struct s_1416ef210_0; /* likely: accessed elsewhere (types.h) */

struct s_1416e1a50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e1a50_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1416e1a50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1a50_32) == 24, "");

struct s_1416e1a50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e1a50_0 * */
    uint8_t _pad_0x8[1328];
    uint64_t f0x538_64;
    uint8_t _pad_0x540[872];
    uint64_t f0x8a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1a50_33) == 2224, "");

struct s_1416e1a50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1a50_34) == 56, "");

// 0x1416e1a50 sub_1416e1a50 (268 bytes)
// likely: the result (heuristic)
void *sub_1416e1a50(struct s_1416e1a50_0 *a1, struct s_1416e1a50_1 *a2)
{
    struct s_1416ef210_0 *v1;
    struct s_1416e1a50_32 *v2, *v9;
    uint128_t v3, v7;
    int64_t v4, v8;
    struct s_1416e1a50_33 *v5, *v6;
    uint64_t v10;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1416ef210_0 *)sub_1416ef210(&local_38);
    v2 = (struct s_1416e1a50_32 *)a2->f0x10_64;
    v3 = *(uint128_u *)v1;
    if (v2 == NULL) {
        return NULL;
    }
    v4 = 0xffffffffffffffff;
    v5 = NULL;
    do {
        v6 = (struct s_1416e1a50_33 *)v2->f0x0_64;
        if (v6->f0x538_64 != 0 || v6->f0x0_64 != 0) goto continue_b6;
        v7 = *(uint128_u *)((void *)v6 + 584);
        local_38 = v3;
        local_48 = v7;
        v8 = sub_1416ef290(&local_38, &local_48);
        if (v8 > v4) {
            v4 = v8;
            v5 = v6;
        }
    continue_b6:
        v2 = (struct s_1416e1a50_32 *)v2->f0x10_64;
    } while (v2 != NULL);
    if (v5 == NULL) {
        return (void *)v5;
    }
    v9 = (struct s_1416e1a50_32 *)a2->f0x10_64;
    if (v9 != NULL) {
        while (v9->f0x0_64 != (uint64_t)v5) {
            v9 = (struct s_1416e1a50_32 *)v9->f0x10_64;
            if (v9 == NULL) goto L_b14;
        }
        sub_1416ef4a0((void *)a2 + 16, v9, 0) /* likely */;
        a2->f0x8_64 = a2->f0x8_64 - 1;
        v5->f0x8a8_64 = 0;
    }
L_b14:
    v10 = a1->f0x1078_64 + 48;
    *(uint64_u *)v10 = *(uint64_u *)v10 - 1;
    v5->f0x0_64 = (uint64_t)a1;
    return (void *)v5;
}
