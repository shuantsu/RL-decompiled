/* sub_1416e1b60 @ 0x1416e1b60
 * 399 bytes, 23 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e1b94 sub_1416ef210
 *   0x1416e1baf sub_1416ec6e0
 *   0x1416e1bbc sub_1416efa70
 *   0x1416e1bc6 sub_1416ef940
 *   0x1416e1c2f sub_1416ef290
 *   0x1416e1c50 sub_1416ef940
 *   0x1416e1c94 sub_1416ef4a0
 *   0x1416e1cdc sub_1416ec720
 * structure: 12 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416e1b60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e1b60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[3984];
    uint64_t f0x1078_64; /* struct s_1416e1b60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1b60_0) == 4224, "");

struct s_1416e1b60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1b60_32) == 56, "");

struct s_1416ef210_0; /* likely: accessed elsewhere (types.h) */

struct s_1416e1b60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1416e1b60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1b60_33) == 32, "");

struct s_1416e1b60_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e1b60_0 * */
    uint8_t _pad_0x8[1328];
    uint64_t f0x538_64;
    uint8_t _pad_0x540[872];
    uint64_t f0x8a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1b60_34) == 2224, "");

struct s_1416e1b60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1416e1b60_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1b60_35) == 24, "");

struct s_1416e1b60_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e1b60_34 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1416e1b60_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1b60_36) == 24, "");

// 0x1416e1b60 sub_1416e1b60 (399 bytes)
// likely: the result (heuristic)
void *sub_1416e1b60(struct s_1416e1b60_0 *a1)
{
    struct s_1416e1b60_32 *v1;
    uint128_t v2, v10;
    struct s_1416e1b60_33 *v3;
    struct s_1416e1b60_34 *v4, *v9;
    int64_t v5, v11;
    struct s_1416e1b60_35 *v6, *v7;
    struct s_1416e1b60_36 *v8, *v12;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = (struct s_1416e1b60_32 *)a1->f0x1078_64;
    v2 = *(uint128_u *)sub_1416ef210(&local_68);
    if (a1->f0xe0_64 != 0) {
        sub_1416ec6e0(a1, 5);
    }
    sub_1416efa70(v1, local_58);
    v3 = (struct s_1416e1b60_33 *)sub_1416ef940(local_58);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = 0xffffffffffffffff;
        v4 = NULL;
        v6 = NULL;
        do {
            v7 = (struct s_1416e1b60_35 *)v3->f0x18_64;
            v8 = (struct s_1416e1b60_36 *)v7->f0x10_64;
            if (v8 == NULL) goto continue_b11;
            do {
                v9 = (struct s_1416e1b60_34 *)v8->f0x0_64;
                if (v9->f0x538_64 != 0 || v9->f0x0_64 != 0) goto continue_b10;
                v10 = *(uint128_u *)((void *)v9 + 584);
                local_68 = v2;
                local_78 = v10;
                v11 = sub_1416ef290(&local_68, &local_78);
                if (v11 > v5) {
                    v5 = v11;
                    v4 = v9;
                    v6 = v7;
                }
            continue_b10:
                v8 = (struct s_1416e1b60_36 *)v8->f0x10_64;
            } while (v8 != NULL);
        continue_b11:
            v3 = (struct s_1416e1b60_33 *)sub_1416ef940(local_58);
        } while (v3 != NULL);
        if (v4 != NULL) {
            v12 = (struct s_1416e1b60_36 *)v6->f0x10_64;
            if (v12 != NULL) {
                while (v12->f0x0_64 != (uint64_t)v4) {
                    v12 = (struct s_1416e1b60_36 *)v12->f0x10_64;
                    if (v12 == NULL) goto L_b18;
                }
                sub_1416ef4a0((void *)v6 + 16, v12, 0) /* likely */;
                v6->f0x8_64 = v6->f0x8_64 - 1;
                v4->f0x8a8_64 = 0;
            }
        L_b18:
            v1->f0x30_64 = v1->f0x30_64 - 1;
            v4->f0x0_64 = (uint64_t)a1;
        }
    }
    if (a1->f0xe0_64 != 0) {
        sub_1416ec720(a1, 5);
    }
    return (void *)v4;
}
