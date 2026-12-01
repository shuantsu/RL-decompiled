/* sub_140fff210 @ 0x140fff210
 * 381 bytes, 23 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fff22f sub_140ffe420
 *   0x140fff296 sub_140ffeb80
 *   0x140fff2d3 memmove (import)
 *   0x140fff334 sub_140ffeb80
 * structure: 12 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fff210(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ffe420_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140fff210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fff210_0) == 48, "");

// 0x140fff210 sub_140fff210 (381 bytes)
// likely: the result (heuristic)
void *sub_140fff210(struct s_140fff210_0 *a1, void *a2, void *a3)
{
    void *v1, *v8, *v9;
    uint32_t v2, v3, v4, v5, v6;
    uint64_t v7;
    uint128_t local_28;

    local_28 = *(uint128_u *)a2;
    v1 = (void *)sub_140ffe420(a1, &local_28, a3);
    if (*(uint8_t *)a3 != 0) {
        return v1;
    }
    v2 = a1->f0x28_32;
    v3 = a1->f0x2c_32;
    if (v1 == NULL) {
        if (v2 >= v3) {
            if ((uint8_t)sub_140ffeb80(a1, v3 == 0 ? 1 : (v3 >> 1) + v3) == 0) {
                v1 = NULL;
                goto L_b19;
            }
        }
        if (v2 >= a1->f0x2c_32) {
            v1 = NULL;
        } else {
            v4 = a1->f0x28_32;
            v1 = (void *)(a1->f0x20_64 + (uint64_t)v4 * 24);
            a1->f0x28_32 = v4 + 1;
            if (v1 != NULL) {
                *(uint64_u *)v1 = 0xffffffffffffffff;
                *(uint32_u *)(v1 + 8) = 0;
                *(uint32_u *)(v1 + 16) = 0x3f800000;
            }
        }
    } else {
        v5 = (int64_t)((uint64_t)v1 - a1->f0x20_64) / 24;
        if (v2 >= v3) {
            if ((uint8_t)sub_140ffeb80(a1, v3 == 0 ? 1 : (v3 >> 1) + v3) == 0) {
                v1 = NULL;
                goto L_b19;
            }
        }
        if (v2 >= a1->f0x2c_32) {
            v1 = NULL;
        } else {
            v6 = a1->f0x28_32;
            v7 = (uint64_t)v5 * 24;
            v8 = (void *)(a1->f0x20_64 + v7);
            if (v5 < v6) {
                memmove(v8 + 24, v8, (v6 - v5) * 24) /* likely */;
            }
            if (v8 != NULL) {
                *(uint64_u *)v8 = 0xffffffffffffffff;
                *(uint32_u *)(v8 + 8) = 0;
                *(uint32_u *)(v8 + 16) = 0x3f800000;
            }
            v9 = (void *)a1->f0x20_64;
            a1->f0x28_32 = a1->f0x28_32 + 1;
            v1 = v9 + v7;
        }
    }
L_b19:
    if (v1 != NULL) {
        *(uint128_u *)v1 = *(uint128_u *)a2;
    }
    return v1;
}
