/* sub_141006860 @ 0x141006860
 * 150 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100688f sub_141002410
 *   0x1410068bf memmove (import)
 *   0x1410068d8 sub_140ff6070
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141006860(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbc1b0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141006860_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint32_t f0x310_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006860_1) == 788, "");

struct s_141006860_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006860_0) == 42, "");

// 0x141006860 sub_141006860 (150 bytes)
// likely: the result (heuristic)
uint64_t sub_141006860(struct s_141006860_0 *a1, struct s_141006860_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    uint8_t v4;
    uint64_t local_18;
    uint32_t local_10;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a2->f0x310_32;
    local_18 = a2->f0x308_64;
    local_10 = v1;
    v2 = sub_141002410(a1, &local_18, &shadow_0);
    v3 = shadow_0 != 0 ? v2 : 0;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v2 = a1->f0x0_64;
        v5 = v2 + ((uint64_t)(a1->f0x8_32 - 1) << 3);
        if (v3 < v5) {
            v2 = memmove(v3, v3 + 8, (uint32_t)(v5 - v3) & 0xfffffff8) /* likely */;
        }
        a1->f0x8_32 = a1->f0x8_32 - 1;
        v4 = 1;
    }
    if (a1->f0x8_32 == 0) {
        v2 = sub_140ff6070(a1);
    }
    if (v4 != 0) {
        a1->f0x28_16 = a1->f0x28_16 - 1;
        v2 = 0xffff;
    }
    return v2;
}
