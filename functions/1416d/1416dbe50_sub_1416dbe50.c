/* sub_1416dbe50 @ 0x1416dbe50
 * 240 bytes, 9 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416dbe78 sub_1416ef210
 *   0x1416dbe98 sub_1416f0b50
 *   0x1416dbef1 sub_1416ef290
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142536900 g_142536900 read 16
 * interface:
 *   signature: i32@rax sub_1416dbe50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d9ff0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1416dbe50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* struct s_1416dbe50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dbe50_0) == 184, "");

struct s_1416ef210_0; /* likely: accessed elsewhere (types.h) */

struct s_1416dbe50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dbe50_32) == 44, "");

// 0x1416dbe50 sub_1416dbe50 (240 bytes)
// likely: the result (heuristic)
int32_t sub_1416dbe50(struct s_1416dbe50_0 *a1, void *a2)
{
    struct s_1416ef210_0 *v1;
    uint64_t v2;
    uint128_t v3, v8;
    struct s_1416dbe50_32 *v4;
    int64_t v5, v9;
    int32_t v6, v7;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0xb0_64 == 0) {
        *(uint32_u *)a2 = 0xffffffff;
        return 0;
    }
    v1 = (struct s_1416ef210_0 *)sub_1416ef210(&local_28);
    v2 = a1->f0xb0_64;
    v3 = *(uint128_u *)v1;
    local_38 = *(uint128_u *)&g_142536900;
    v4 = (struct s_1416dbe50_32 *)sub_1416f0b50(&local_38, v2);
    a1->f0xb0_64 = (uint64_t)v4;
    v5 = v4->f0x20_64;
    if (v5 < (int64_t)v3) {
        *(uint32_u *)a2 = 0;
        return 0;
    }
    if (v5 <= (int64_t)v3) {
        v6 = v4->f0x28_32;
        v7 = v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        if (v6 < v7 || (v6 > v7) < 1) {
            *(uint32_u *)a2 = 0;
            return 0;
        }
    }
    v8 = *(uint128_u *)&v4->f0x20_64;
    local_38 = v3;
    local_28 = v8;
    v9 = sub_1416ef290(&local_28, &local_38);
    *(uint32_u *)a2 = v9 < 1 ? 1 : (uint32_t)v9;
    return 0;
}
