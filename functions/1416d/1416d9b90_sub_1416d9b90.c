/* sub_1416d9b90 @ 0x1416d9b90
 * 412 bytes, 18 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d9bc7 sub_1416ef210
 *   0x1416d9c56 sub_1416ef4a0
 *   0x1416d9c66 sub_1416da990
 *   0x1416d9c9f sub_1416ef290
 *   0x1416d9cbe sub_1416f0e90
 *   0x1416d9cd4 sub_1416e9160
 *   0x1416d9d06 sub_1416f0d90
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205fcf8 "Internal error removing splay node = %d\n"
 * interface:
 *   signature: void sub_1416d9b90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416d9b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_1416d9b90_32 * */
    uint8_t _pad_0xd8[4312];
    uint64_t f0x11b0_64;
    uint32_t f0x11b8_32;
    uint8_t _pad_0x11bc[52];
    uint64_t f0x11f0_64; /* struct s_1416d9b90_0 * */
    uint64_t f0x11f8_64; /* struct s_1416d9b90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d9b90_0) == 4608, "");

struct s_1416d9b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d9b90_32) == 184, "");

struct s_1416ef210_0; /* likely: accessed elsewhere (types.h) */

struct s_1416d9b90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416d9b90_34 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1416d9b90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d9b90_33) == 24, "");

struct s_1416d9b90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d9b90_34) == 44, "");

// 0x1416d9b90 sub_1416d9b90 (412 bytes)
// likely: that there is no result (heuristic)
void sub_1416d9b90(struct s_1416d9b90_0 *a1, int64_t a2, uint32_t a3)
{
    struct s_1416d9b90_32 *v1;
    uint128_t v2, v8, v9;
    uint32_t v3, v10;
    int64_t v4;
    uint64_t v5, v11;
    int32_t v6;
    struct s_1416d9b90_33 *v7;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = (struct s_1416d9b90_32 *)a1->f0xd0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_u *)sub_1416ef210(&local_28);
    *(uint128_u *)local_38 = v2;
    v3 = *(uint32_u *)&local_38[8];
    v4 = a2 / 1000;
    v5 = (uint64_t)v2 + v4;
    *(uint64_u *)local_38 = v5;
    v6 = v3 + ((uint32_t)a2 - (uint32_t)v4 * 1000) * 1000;
    *(uint32_u *)&local_38[8] = v6;
    if (v6 >= 1000000) {
        *(uint64_u *)local_38 = v5 + 1;
        *(uint32_u *)&local_38[8] = v6 + -1000000;
    }
    v7 = (struct s_1416d9b90_33 *)a1->f0x11f8_64;
    while (v7 != NULL) {
        if (*(uint32_u *)(v7->f0x0_64 + 40) == a3) {
            sub_1416ef4a0((void *)a1 + 4600, v7, 0) /* likely */;
            break;
        }
        v7 = (struct s_1416d9b90_33 *)v7->f0x10_64;
    }
    sub_1416da990(a1, local_38, a3);
    v8 = *(uint128_u *)local_38;
    if (a1->f0x11b0_64 != 0 || a1->f0x11b8_32 != 0) {
        v9 = *(uint128_u *)&a1->f0x11b0_64;
        local_28 = v8;
        *(uint128_u *)local_38 = v9;
        if ((int64_t)sub_1416ef290(&local_28, local_38) > 0) {
            return;
        }
        v10 = (uint32_t)sub_1416f0e90(v1->f0xb0_64, (void *)a1 + 4544, (void *)v1 + 176);
        if (v10 != 0) {
            sub_1416e9160(a1, "Internal error removing splay node = %d\n", v10) /* likely */;
        }
    }
    *(uint128_u *)&a1->f0x11b0_64 = v8;
    a1->f0x11f0_64 = (uint64_t)a1;
    v11 = v1->f0xb0_64;
    local_28 = *(uint128_u *)&a1->f0x11b0_64;
    v1->f0xb0_64 = sub_1416f0d90(&local_28, v11, (void *)a1 + 4544);
    return;
}
