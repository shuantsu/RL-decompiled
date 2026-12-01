/* sub_1412fd150 @ 0x1412fd150
 * 401 bytes, 16 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fd165 __chkstk
 *   0x1412fd24b sub_14128dd90
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ce38 g_14255ce38 read 1
 * interface:
 *   signature: i32@rax sub_1412fd150(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, r12, r13, r14, r15, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, gs_base}; writes {rax, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412fd150_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fd150_1) == 28, "");

struct s_1412fd150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[411];
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fd150_0) == 480, "");

// 0x1412fd150 sub_1412fd150 (401 bytes)
// likely: the result (heuristic)
int32_t sub_1412fd150(struct s_1412fd150_0 *a1, struct s_1412fd150_1 *a2)
{
    void *v1, *v6;
    uint32_t v2, v3, v5, v13, v15, v16, v17, v19;
    uint64_t v4, v18;
    uint128_t v7, v8, v9, v10, v11, v12;
    uint8_t v14;

    __chkstk();
    v1 = (void *)a2->f0x8_64;
    v2 = ((uint32_t)*(uint8_t *)(v1 + 11) << 8) | *(uint8_t *)(v1 + 12);
    if ((a1->f0x3c_8 & 2) == 0 || (((uint32_t)*(uint8_t *)(v1 + 9) << 8) | *(uint8_t *)(v1 + 10)) < 770) {
        return 0xffffffff;
    }
    if (v2 == 0) {
        v3 = a2->f0x18_32 >> 2;
        if (v3 - 1 > 1) {
            return 0xffffffff;
        }
        v4 = v3;
        v5 = a2->f0x10_32;
    } else {
        if (v2 <= 4095) {
            return 0;
        }
        if (v2 < 8192 || (*(uint8_t *)&g_14255ce38 & 0x20) == 0) {
            v4 = 1;
            v5 = v2;
        } else {
            v4 = 2;
            v5 = v2;
        }
    }
    v6 = (void *)a1 + 728;
    v7 = *(uint128_u *)((void *)a1 + 520);
    *(uint128_u *)v6 = *(uint128_u *)((void *)a1 + 504);
    v8 = *(uint128_u *)((void *)a1 + 536);
    *(uint128_u *)((void *)a1 + 744) = v7;
    v9 = *(uint128_u *)((void *)a1 + 552);
    *(uint128_u *)((void *)a1 + 760) = v8;
    v10 = *(uint128_u *)((void *)a1 + 568);
    *(uint128_u *)((void *)a1 + 776) = v9;
    v11 = *(uint128_u *)((void *)a1 + 584);
    *(uint128_u *)((void *)a1 + 792) = v10;
    v12 = *(uint128_u *)((void *)a1 + 600);
    *(uint128_u *)((void *)a1 + 808) = v11;
    *(uint128_u *)((void *)a1 + 824) = v12;
    sub_14128dd90(v6, a2->f0x8_64, 13);
    v13 = v4 << 2;
    v14 = (uint8_t)((uint32_t)v4 + 1) & 0x1f;
    v15 = lshr32(v5, v14);
    v16 = v15 - shl32(v15, v14) + v5;
    if (v16 <= v15 || ((v16 + 22) & 0x3f) >= v13 - 1) {
        v17 = v15;
        v18 = v16;
    } else {
        v17 = v15 + 1;
        v18 = v16 + (1 - v13);
    }
    a2->f0x18_32 = v13;
    a1->f0x1d8_32 = v13;
    v19 = ((v17 + 48) & 0xfffffff0) + 21;
    a1->f0x1dc_32 = shl32(v19, v14) + ((uint32_t)(v18 + 48) & 0xfffffff0) - v19 + 21;
    return 1;
}
