/* sub_1416e9cb0 @ 0x1416e9cb0
 * 379 bytes, 20 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e9cce sub_1416ef210
 *   0x1416e9d3f sub_1416ef290
 *   0x1416e9d56 sub_1416e8fe0
 *   0x1416e9d68 sub_1416f03f0
 *   0x1416e9dca sub_1416eafe0
 *   0x1416e9e10 sub_1416d9b90
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420612b0 "Connection time-out"
 * interface:
 *   signature: i32@rax sub_1416e9cb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416e9cb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e9cb0_32 * */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64; /* struct s_1416e9cb0_33 * */
    uint64_t f0x80_64;
    uint8_t _pad_0x88[480];
    uint64_t f0x268_64;
    uint64_t f0x270_64;
    uint8_t _pad_0x278[424];
    uint32_t f0x420_32;
    uint8_t _pad_0x424[4];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e9cb0_0) == 1072, "");

struct s_1416e9cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1928];
    uint32_t f0x788_32;
    uint32_t f0x78c_32;
    uint8_t _pad_0x790[4];
    uint32_t f0x794_32;
    uint8_t _pad_0x798[3520];
    uint32_t f0x1558_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e9cb0_32) == 5468, "");

struct s_1416ef210_0; /* likely: accessed elsewhere (types.h) */

struct s_1416e9cb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e9cb0_33) == 48, "");

// 0x1416e9cb0 sub_1416e9cb0 (379 bytes)
// likely: the result (heuristic)
int32_t sub_1416e9cb0(struct s_1416e9cb0_0 *a1, void *a2)
{
    struct s_1416e9cb0_32 *v1;
    struct s_1416ef210_0 *v2;
    int32_t v3, v4;
    bool v5;
    uint32_t v6, v10, v11, v13;
    uint64_t v7, v12;
    int64_t v8;
    struct s_1416e9cb0_33 *v9;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1416e9cb0_32 *)a1->f0x0_64;
    v2 = (struct s_1416ef210_0 *)sub_1416ef210(&local_48);
    v3 = v1->f0x788_32;
    v4 = v1->f0x78c_32;
    v5 = v3 > 0;
    if (v4 < 1) {
        v6 = v5;
    } else {
        v6 = (uint32_t)v5 | 2;
    }
    if (v6 == 1) {
        v7 = v3;
    } else if (v6 == 2) {
        v7 = v4;
    } else if (v6 != 3) {
        v7 = 0x493e0;
    } else {
        v7 = v3 < v4 ? v3 : v4;
    }
    local_38 = *(uint128_u *)((void *)v1 + 3968);
    local_48 = *(uint128_u *)v2;
    v8 = v7 - sub_1416ef290(&local_48, &local_38);
    if (v8 > 0) {
        a1->f0x420_32 = (uint32_t)sub_1416f03f0(*(uint64_u *)a2);
        v9 = *(ptr_u *)a2;
        a1->f0x78_64 = (uint64_t)v9;
        a1->f0x80_64 = 0;
        a1->f0x268_64 = 0xffffffffffffffff;
        a1->f0x270_64 = 0xffffffffffffffff;
        if (v9->f0x28_64 != 0) {
            v8 = (v8 - (v8 >> 63)) >> 1;
        }
        a1->f0x428_64 = v8;
        if (a1->f0x78_64 == 0) {
            v10 = 7;
        } else {
            for (;;) {
                v11 = (uint32_t)sub_1416eafe0(a1, a1->f0x78_64, 0);
                if (v11 == 0) {
                    v10 = v11;
                    break;
                }
                v12 = *(uint64_u *)(a1->f0x78_64 + 40);
                a1->f0x78_64 = v12;
                if (v12 == 0) {
                    v10 = v11;
                    break;
                }
            }
        }
        if (a1->f0x268_64 != -1) {
            v1->f0x1558_32 = v1->f0x1558_32 + 1;
            sub_1416d9b90(a1->f0x0_64, (int64_t)(int32_t)v1->f0x794_32, 5);
            v13 = 0;
        } else {
            v13 = v10 == 0 ? 7 : v10;
        }
    } else {
        sub_1416e8fe0(v1, "Connection time-out") /* likely */;
        v13 = 28;
    }
    return v13;
}
