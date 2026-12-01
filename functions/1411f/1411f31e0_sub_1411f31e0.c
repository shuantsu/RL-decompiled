/* sub_1411f31e0 @ 0x1411f31e0
 * 191 bytes, 1 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f31e7 __chkstk
 *   0x1411f3250 sub_141215420
 *   0x1411f3280 sub_14124af00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80dcc "keylen"
 * interface:
 *   signature: i32@rax sub_1411f31e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f31e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14124af00_0 * */
    uint8_t _pad_0x8[96];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[52];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f31e0_0) == 168, "");

struct s_1411f31e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f31e0_32) == 40, "");

struct s_14124af00_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f31e0 sub_1411f31e0 (191 bytes)
// likely: the result (heuristic)
int32_t sub_1411f31e0(struct s_1411f31e0_0 *a1)
{
    struct s_1411f31e0_32 *v1;
    uint64_t v2, v4;
    struct s_14124af00_0 *v3;
    uint8_t local_88[48];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    __chkstk();
    *(uint64_u *)shadow_0 = (int32_t)a1->f0x68_32;
    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 0;
    *(uint64_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    v1 = (struct s_1411f31e0_32 *)sub_141215420(local_88, "keylen", shadow_0);
    v2 = a1->f0xa0_64;
    v3 = (struct s_14124af00_0 *)a1->f0x0_64;
    *(uint128_u *)local_58 = *(uint128_u *)v1;
    *(uint128_u *)local_48 = *(uint128_u *)((void *)v1 + 16);
    local_38 = v1->f0x20_64;
    v4 = sub_14124af00(v3, v2, local_58) /* likely */;
    return (uint32_t)v4 != 0 ? *(uint32_u *)shadow_0 : 0xffffffff;
}
