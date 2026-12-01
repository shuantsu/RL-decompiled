/* sub_14165a930 @ 0x14165a930
 * 255 bytes, 18 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165a9c9 sub_141622590
 *   0x14165a9de sub_141622590
 *   0x14165aa1f sub_141650390
 * tail calls:
 *   (through a pointer)
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14165a930(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv)
 */
struct s_14165a930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165a930_0) == 72, "");

struct s_14165a930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165a930_32) == 36, "");

// 0x14165a930 sub_14165a930 (255 bytes)
// likely: that there is no result (heuristic)
void sub_14165a930(struct s_14165a930_0 *a1)
{
    uint64_t v1, v2, v8, v10;
    uint32_t v3, v7, v11, v13;
    void *v4, *v6, *v12, *v14;
    uint128_t v5;
    struct s_14165a930_32 *v9;
    uint32_t local_28;
    uint64_t local_20;
    uint128_t local_18;

    v1 = (a1->f0x40_64 << 5) - 32;
    v2 = a1->f0x38_64 + v1;
    v3 = *(uint32_u *)v2;
    v4 = (void *)(v2 + 16);
    v5 = *(uint128_u *)v4;
    v6 = *(ptr_u *)(v2 + 8);
    v7 = v3 & 0x1f;
    local_28 = v3;
    local_20 = (uint64_t)v6;
    local_18 = v5;
    if (v7 >= 10) {
        if (((uint8_t)(v3 >> 9) & 1) == 0) {
            if (v7 == 10) {
                v8 = *(uint64_u *)v4 + 24;
                *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
            } else if (v7 >= 11) {
                if (v7 < 16) {
                    v9 = *(ptr_u *)v4;
                } else {
                    if (v7 > 17) goto L_b12;
                    v9 = *(ptr_u *)(v2 + 24);
                }
                if (v9 != NULL) {
                    v9->f0x20_32 = (v9->f0x20_32 + 1) & 0x8fbfffff;
                }
            }
        } else {
            *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        }
    }
L_b12:
    v10 = a1->f0x38_64;
    sub_141622590(v10 + v1, v10 - 32 + v1);
    sub_141622590(a1->f0x38_64 - 32 + v1, &local_28);
    v11 = local_28;
    if ((uint8_t)(v11 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v11 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v12 = (void *)local_20;
        v13 = *(uint32_u *)v12;
        *(uint32_u *)v12 = v13 - 1;
        if (v13 == 1) {
            v14 = *(ptr_u *)&g_14251f348;
            VCALL(v14, 12)(v14, v12) /* likely */; return;
        }
    }
    return;
}
