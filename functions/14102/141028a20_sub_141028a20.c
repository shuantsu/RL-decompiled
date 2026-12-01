/* sub_141028a20 @ 0x141028a20
 * 241 bytes, 13 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141028a55 sub_141028930
 *   0x141028ae9 memmove (import)
 *   0x141028b01 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141028a20(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141028a20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[528];
    uint64_t f0x230_64; /* struct s_141028a20_32 * */
    uint32_t f0x238_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141028a20_0) == 572, "");

struct s_141028a20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141028a20_32) == 12, "");

// 0x141028a20 sub_141028a20 (241 bytes)
// likely: the result (heuristic)
int32_t sub_141028a20(struct s_141028a20_0 *a1, void *a2, float a3)
{
    struct s_141028a20_32 *v1, *v4;
    uint32_t v2, v5, v8;
    void *v3;
    uint64_t v6, v7;
    uint8_t local_18[16];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = as_u32(a3);
    *(uint128_u *)local_18 = *(uint128_u *)a2;
    if (!f32_lessgreater(a3, 1.0f)) {
        v1 = (struct s_141028a20_32 *)a1->f0x230_64;
        v2 = a1->f0x238_32;
        v3 = (void *)v1 + (uint64_t)v2 * 24;
        if (v1 == v3) {
            v4 = v1;
        } else {
            v5 = *(uint64_u *)&local_18[8];
            v6 = *(uint64_u *)local_18;
            v4 = v1;
            while (v4->f0x0_64 != v6 || ((uint8_t)(v5 ^ v4->f0x8_32) & 1) != 0) {
                v4 = (void *)v4 + 24;
                if (v4 == v3) break;
            }
        }
        if (v4 != v3) {
            v7 = (uint64_t)v1 + (uint64_t)(v2 - 1) * 24;
            if ((uint64_t)v4 < v7) {
                memmove(v4, (void *)v4 + 24, (uint32_t)((int64_t)(v7 - (uint64_t)v4) / 24 * 3) << 3) /* likely */;
            }
            a1->f0x238_32 = a1->f0x238_32 - 1;
        }
        v8 = 1;
    } else {
        v8 = (int32_t)-(int32_t)(sub_141028930((void *)a1 + 560, local_18, &shadow_2) != 0) + 2;
    }
    VCALL(&a1->f0x18_64, 15)((void *)a1 + 24) /* likely */;
    return v8;
}
