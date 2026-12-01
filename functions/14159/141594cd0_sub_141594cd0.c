/* sub_141594cd0 @ 0x141594cd0
 * 294 bytes, 20 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141594d27 sub_141640f40
 *   0x141594d5d sub_1416202b0
 *   0x141594d64 sub_141620270
 *   0x141594dc6 sub_141650600
 *   0x141594dcd sub_141650390
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141594cd0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141593190_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141594cd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594cd0_0) == 12, "");

struct s_141594cd0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594cd0_32) == 16, "");

// 0x141594cd0 sub_141594cd0 (294 bytes)
// likely: the result (heuristic)
void *sub_141594cd0(struct s_141594cd0_0 *a1, uint32_t a2)
{
    uint16_t v1, v8;
    void *v2, *v13;
    uint64_t v3, v9, v12;
    struct s_141594cd0_32 *v4;
    uint32_t v5, v6, v7;
    int64_t v10, v11;
    uint32_t local_38;
    uint64_t local_30;
    uint128_t local_28;
    uint32_t local_18;

    v1 = a1->f0xa_16;
    if (a2 >= v1) {
        return NULL;
    }
    v2 = (void *)a1->f0x0_64;
    if ((*(uint8_t *)(v2 + ((uint64_t)a2 >> 3)) & (uint8_t)shl32(1, (uint8_t)(a2 & 7))) == 0) {
        return NULL;
    }
    v3 = ((uint32_t)((uint64_t)v1 + 31) >> 5 << 2) + (uint64_t)v2;
    v4 = (struct s_141594cd0_32 *)sub_141640f40();
    v5 = v4->f0x0_32;
    local_38 = v5;
    local_30 = v4->f0x8_64;
    local_28 = *(uint128_u *)((void *)v4 + 16);
    v6 = v4->f0x0_32;
    if ((uint8_t)(v6 & 0x1f) < 10) {
        v7 = v5;
    } else {
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141620270(v4);
        } else {
            sub_1416202b0(v4);
        }
        v7 = local_38;
    }
    v8 = a1->f0x8_16;
    local_18 = a2;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v10 = v8;
        v9 = 0;
        do {
            v11 = v10 >> 1;
            v12 = v11 + v9;
            if (*(uint32_u *)(v3 + v12 * 40 + 32) >= a2) {
                v10 = v11;
            } else {
                v10 = v10 + (-1 - v11);
                v9 = v12 + 1;
            }
        } while (v10 > 0);
    }
    if ((uint8_t)(v7 & 0x1f) >= 10) {
        if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            sub_141650600(&local_38);
        }
    }
    v13 = (void *)(v3 + v9 * 40);
    if (*(uint32_u *)(v13 + 32) == a2) {
        return v13;
    }
    return NULL;
}
