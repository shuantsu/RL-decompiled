/* sub_141027260 @ 0x141027260
 * 338 bytes, 8 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141027285 sub_140ffd690
 *   0x1410272ad sub_140fed660
 *   0x1410272dd sub_140fe9210
 *   0x141027315 sub_140ffc0d0
 *   0x141027329 sub_141023020
 *   0x141027331 sub_140fecf50
 *   0x14102736e sub_140fecf50
 *   0x141027391 sub_141023020
 *   0x14102739b sub_140fecf50
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i8@rax sub_141027260(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141027260_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141027260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_141027260_32 * */
    uint64_t f0x290_64; /* pointer */
    uint8_t _pad_0x298[144];
    uint64_t f0x328_64;
    uint64_t f0x330_64;
    uint64_t f0x338_64;
    uint32_t f0x340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141027260_0) == 836, "");

struct s_141027260_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141027260_32) == 16, "");

struct s_140fe9210_0; /* likely: accessed elsewhere (types.h) */

// 0x141027260 sub_141027260 (338 bytes)
// likely: the result (heuristic)
int8_t sub_141027260(struct s_141027260_0 *a1)
{
    void *v1;
    struct s_141027260_32 *v2;
    struct s_140fe9210_0 *v3;
    uint64_t v4;
    uint8_t local_38;
    uint8_t local_30;
    uint8_t local_28[16];
    uint64_t local_18;
    uint32_t local_10;

    v1 = (void *)a1->f0x290_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140ffd690(v1, a1) == 0) {
        return 0;
    }
    *(uint128_u *)local_28 = 0;
    local_18 = 0;
    local_10 = 0;
    sub_140fed660(local_28, 0, __noarg) /* likely */;
    v2 = (struct s_141027260_32 *)a1->f0x288_64;
    v3 = *(ptr_u *)&g_142517c40;
    local_30 = 1;
    local_38 = 0;
    sub_140fe9210(v3, v2->f0x0_32, (v2->f0xc_32 >> 2) & 0x1f, local_28);
    v4 = local_18;
    if (v4 != 0) {
        if (local_10 == a1->f0x340_32) {
            if ((uint32_t)sub_140ffc0d0(a1->f0x290_64, a1, v4, a1->f0x338_64) == 1) {
                sub_141023020(a1->f0x288_64, (void *)a1 + 808);
                sub_140fecf50((void *)a1 + 808);
                a1->f0x328_64 = *(uint64_u *)local_28;
                a1->f0x330_64 = *(uint64_u *)&local_28[8];
                a1->f0x338_64 = local_18;
                a1->f0x340_32 = local_10;
                local_10 = 0;
                *(uint128_u *)local_28 = 0;
                local_18 = 0;
                sub_140fecf50(local_28);
                return 1;
            }
        }
    }
    sub_141023020(a1->f0x288_64, local_28);
    sub_140fecf50(local_28);
    return 0;
}
