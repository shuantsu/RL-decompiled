/* sub_141623c50 @ 0x141623c50
 * 130 bytes, 10 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141623ca1 sub_141613380
 *   0x141623cb3 sub_14165ad40
 *   0x141623cc8 sub_1413c5580
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 arg
 * interface:
 *   signature: i64@rax sub_141623c50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14164ebb0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141623c50_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623c50_1) == 24, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141623c50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623c50_32) == 28, "");

// 0x141623c50 sub_141623c50 (130 bytes)
// likely: the result (heuristic)
uint64_t sub_141623c50(void *a1, struct s_141623c50_1 *a2)
{
    uint32_t v1, v2, v4, v9;
    uint64_t v3, v7;
    struct s_141613380_2 *v5;
    uint8_t v6;
    struct s_141623c50_32 *v8;
    uint8_t local_18[8];
    uint64_t local_10;

    v1 = a2->f0x0_32 & 0x1f;
    if (v1 != 0) {
        v2 = v1 - 12;
        if (v2 > 3) {
            return v2;
        }
        v3 = a2->f0x10_64;
        if (v3 != 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v3 == 0);
        }
    }
    v4 = v1 - 12;
    v5 = *(ptr_u *)a1;
    if (v4 > 3) {
        v6 = 0;
    } else {
        v6 = a2->f0x10_64 == 0;
    }
    v7 = sub_14165ad40(v5, sub_141613380(local_18, (uint32_t)((int32_t)-(int32_t)(v6 != 0) + 1010), v5), &g_142025580);
    v8 = (struct s_141623c50_32 *)local_10;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 != 1) {
        return v7;
    }
    v7 = sub_1413c5580(v8);
    return v7;
}
