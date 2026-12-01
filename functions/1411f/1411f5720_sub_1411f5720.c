/* sub_1411f5720 @ 0x1411f5720
 * 243 bytes, 4 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f572b __chkstk
 *   0x1411f57c6 sub_1412154e0
 *   0x1411f57f6 sub_14124af50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81068 "padding"
 * interface:
 *   signature: i32@rax sub_1411f5720(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f5720_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f5720_32 * */
    uint8_t _pad_0x8[100];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[48];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f5720_0) == 168, "");

struct s_1411f5720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f5720_32) == 120, "");

struct s_1411f5720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f5720_33) == 40, "");

// 0x1411f5720 sub_1411f5720 (243 bytes)
// likely: the result (heuristic)
int32_t sub_1411f5720(struct s_1411f5720_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1411f5720_32 *v2, *v5;
    struct s_1411f5720_33 *v3;
    uint64_t v4;
    bool v6;
    uint8_t local_88[48];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_1 = a2;
    *(uint64_u *)local_58 = 0;
    v1 = a1->f0x6c_32;
    *(uint32_u *)&local_58[8] = 0;
    *(uint64_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0;
    local_38 = 0;
    local_30 = 0;
    v2 = (struct s_1411f5720_32 *)a1->f0x0_64;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    a1->f0x6c_32 = a2 == 0 ? v1 | 0x100 : v1 & 0xfffffeff;
    if (v2 == NULL || v2->f0x70_64 != 0) {
        v3 = (struct s_1411f5720_33 *)sub_1412154e0(local_88, "padding", &shadow_1);
        v4 = a1->f0xa0_64;
        v5 = (struct s_1411f5720_32 *)a1->f0x0_64;
        *(uint128_u *)local_58 = *(uint128_u *)v3;
        *(uint128_u *)local_48 = *(uint128_u *)((void *)v3 + 16);
        local_38 = v3->f0x20_64;
        v6 = (uint32_t)sub_14124af50(v5, v4, local_58) /* likely */ != 0;
        return v6;
    }
    return 1;
}
