/* sub_1412fb9b0 @ 0x1412fb9b0
 * 399 bytes, 16 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fb9c5 __chkstk
 *   0x1412fbaa9 sub_14128c590
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ce38 g_14255ce38 read 1
 * interface:
 *   signature: i32@rax sub_1412fb9b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, r12, r13, r14, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, r12, r13, r14, xmm0, xmm6, xmm7, xmm8, xmm9, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412fb9b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fb9b0_1) == 28, "");

struct s_1412fb9b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[411];
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fb9b0_0) == 480, "");

// 0x1412fb9b0 sub_1412fb9b0 (399 bytes)
// likely: the result (heuristic)
int32_t sub_1412fb9b0(struct s_1412fb9b0_0 *a1, struct s_1412fb9b0_1 *a2)
{
    void *v1, *v4, *v8;
    uint32_t v2, v5, v7, v14, v16, v17, v18, v20;
    uint8_t v3, v15;
    uint64_t v6, v19;
    uint128_t v9, v10, v11, v12, v13;

    __chkstk();
    v1 = (void *)a2->f0x8_64;
    v2 = ((uint32_t)*(uint8_t *)(v1 + 11) << 8) | *(uint8_t *)(v1 + 12);
    v3 = a1->f0x3c_8 & 2;
    a1->f0x1d8_32 = a2->f0x18_32;
    if (v3 == 0 || (v4 = a2->f0x8_64, (((uint32_t)*(uint8_t *)(v4 + 9) << 8) | *(uint8_t *)(v4 + 10)) < 770)) {
        return 0xffffffff;
    }
    if (v2 == 0) {
        v5 = a2->f0x18_32 >> 2;
        if (v5 - 1 > 1) {
            return 0xffffffff;
        }
        v6 = v5;
        v7 = a2->f0x10_32;
    } else {
        if (v2 <= 4095) {
            return 0;
        }
        if (v2 < 8192 || (*(uint8_t *)&g_14255ce38 & 0x20) == 0) {
            v6 = 1;
            v7 = v2;
        } else {
            v6 = 2;
            v7 = v2;
        }
    }
    v8 = (void *)a1 + 696;
    v9 = *(uint128_u *)((void *)a1 + 520);
    *(uint128_u *)v8 = *(uint128_u *)((void *)a1 + 504);
    v10 = *(uint128_u *)((void *)a1 + 536);
    *(uint128_u *)((void *)a1 + 712) = v9;
    v11 = *(uint128_u *)((void *)a1 + 552);
    *(uint128_u *)((void *)a1 + 728) = v10;
    v12 = *(uint128_u *)((void *)a1 + 568);
    *(uint128_u *)((void *)a1 + 744) = v11;
    v13 = *(uint128_u *)((void *)a1 + 584);
    *(uint128_u *)((void *)a1 + 760) = v12;
    *(uint128_u *)((void *)a1 + 776) = v13;
    sub_14128c590(v8, a2->f0x8_64, 13);
    v14 = v6 << 2;
    v15 = (uint8_t)((uint32_t)v6 + 1) & 0x1f;
    v16 = lshr32(v7, v15);
    v17 = v16 - shl32(v16, v15) + v7;
    if (v17 <= v16 || ((v17 + 22) & 0x3f) >= v14 - 1) {
        v18 = v16;
        v19 = v17;
    } else {
        v18 = v16 + 1;
        v19 = v17 + (1 - v14);
    }
    a2->f0x18_32 = v14;
    a1->f0x1d8_32 = v14;
    v20 = ((v18 + 36) & 0xfffffff0) + 21;
    a1->f0x1dc_32 = shl32(v20, v15) + ((uint32_t)(v19 + 36) & 0xfffffff0) - v20 + 21;
    return 1;
}
