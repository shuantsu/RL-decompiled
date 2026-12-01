/* sub_1418c2380 @ 0x1418c2380
 * 247 bytes, 1 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c23ce sub_1417bd820
 *   0x1418c23da sub_1417bd8c0
 *   0x1418c23e5 (indirect)
 *   0x1418c23f6 sub_14181c0b0
 *   0x1418c245d sub_1418c16b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418c2380(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c2380_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[472];
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c2380_0) == 492, "");

struct s_1417bd820_0; /* likely: accessed elsewhere (types.h) */

struct s_1417bd8c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409c4f50_2; /* likely: accessed elsewhere (types.h) */

// 0x1418c2380 sub_1418c2380 (247 bytes)
// likely: that there is no result (heuristic)
void sub_1418c2380(struct s_1418c2380_0 *a1, struct s_1417bd820_0 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    uint128_t v7, v8;
    uint128_t local_78;
    uint128_t local_68;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint8_t local_38[24];
    uint8_t local_20[16];
    uint32_t local_10;

    *(uint64_u *)local_48 = 0x3f800000;
    *(uint64_u *)&local_48[8] = 0;
    *(uint64_u *)local_20 = 0;
    *(uint32_u *)&local_38[20] = 0;
    *(uint64_u *)local_38 = 0x3f800000;
    *(uint64_u *)&local_38[8] = 0;
    *(uint32_u *)&local_38[16] = 0x3f800000;
    sub_1417bd8c0(sub_1417bd820(a2), local_48);
    sub_14181c0b0(local_48, &local_78, VCALL(a1, 131)(a1, local_48) /* likely */);
    v1 = local_50;
    v2 = local_58;
    *(uint32_u *)local_48 = local_54;
    v3 = local_4c;
    *(uint32_u *)&local_48[4] = v1;
    v4 = a1->f0x1e0_32;
    *(uint32_u *)&local_48[8] = v3;
    v5 = a1->f0x1e4_32;
    *(uint32_u *)&local_48[12] = v4;
    v6 = a1->f0x1e8_32;
    *(uint32_u *)local_38 = v5;
    v7 = local_78;
    local_10 = v2;
    *(uint32_u *)&local_38[4] = v6;
    v8 = local_68;
    *(uint128_u *)&local_38[8] = v7;
    *(uint128_u *)local_20 = v8;
    sub_1418c16b0(a2, local_48);
    return;
}
