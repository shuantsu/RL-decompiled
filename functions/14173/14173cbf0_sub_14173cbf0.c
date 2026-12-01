/* sub_14173cbf0 @ 0x14173cbf0
 * 252 bytes, 7 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173cc30 sub_140fed660
 *   0x14173cc41 sub_141022cf0
 *   0x14173cc69 sub_14173d510
 *   0x14173cc78 sub_141023020
 *   0x14173cc80 sub_140fecf50
 *   0x14173ccc8 sub_141023020
 *   0x14173ccd4 sub_140fecf50
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i8@rax sub_14173cbf0(i64 a0@rcx)  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14173cbf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141022cf0_0 * */
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173cbf0_0) == 268, "");

struct s_141022cf0_0; /* likely: accessed elsewhere (types.h) */

// 0x14173cbf0 sub_14173cbf0 (252 bytes)
// likely: the result (heuristic)
int8_t sub_14173cbf0(struct s_14173cbf0_0 *a1)
{
    uint64_t r8; // = r8 at entry
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;
    uint8_t local_28[16];
    uint64_t local_18;
    uint32_t local_10;

    if (*(uint64_u *)&g_142517c40 == 0) {
        return 0;
    }
    local_18 = 0;
    local_10 = 0;
    *(uint128_u *)local_28 = 0;
    sub_140fed660(local_28, 0, r8) /* likely */;
    sub_141022cf0(a1->f0xe8_64, local_28);
    v1 = local_18;
    if (v1 != 0) {
        v2 = local_10;
        if (v2 == a1->f0x108_32) {
            sub_14173d510((void *)a1 + 272, v1, v2);
            sub_141023020(a1->f0xe8_64, (void *)a1 + 240);
            sub_140fecf50((void *)a1 + 240);
            a1->f0xf0_64 = *(uint64_u *)local_28;
            a1->f0xf8_64 = *(uint64_u *)&local_28[8];
            a1->f0x100_64 = local_18;
            a1->f0x108_32 = local_10;
            local_10 = 0;
            *(uint128_u *)local_28 = 0;
            local_18 = 0;
            v3 = 1;
            sub_140fecf50(local_28);
            return v3;
        }
    }
    sub_141023020(a1->f0xe8_64, local_28);
    v3 = 0;
    sub_140fecf50(local_28);
    return v3;
}
