/* sub_141247640 @ 0x141247640
 * 273 bytes, 16 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124764e __chkstk
 *   0x14124767f sub_141214910
 *   0x14124769c sub_141247ab0
 *   0x1412476d0 sub_14129e9e0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141247640(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141247640_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141247640_0) == 20, "");

// 0x141247640 sub_141247640 (273 bytes)
// likely: the result (heuristic)
uint64_t sub_141247640(struct s_141247640_0 *a1, uint64_t a2)
{
    int32_t v1, v5;
    uint8_t v2;
    uint64_t v3, v6, v7, v9, v10, v11;
    uint32_t v4, v12, v13;
    int64_t v8;

    __chkstk();
    if (a2 == 0) {
        return 0xffffffffffffffff;
    }
    if (a1->f0x8_32 == 0) {
        return 0;
    }
    v1 = 64 - (uint32_t)sub_141214910(a2);
    v2 = (uint8_t)v1 & 0x3f;
    v3 = shl64(a2, v2);
    if ((uint32_t)sub_141247ab0(a1, a1, (uint32_t)v1) == 0) {
        return 0xffffffffffffffff;
    }
    v4 = a1->f0x8_32;
    v5 = v4 - 1;
    if (v5 < 0) {
        v6 = v4;
        v7 = 0;
    } else {
        v7 = 0;
        v8 = v5;
        do {
            v9 = v8 << 3;
            v10 = *(uint64_u *)(a1->f0x0_64 + v9);
            v11 = sub_14129e9e0(v7, v10, v3);
            v7 = v10 - v11 * v3;
            *(uint64_u *)(a1->f0x0_64 + v9) = v11;
            v8 = v8 - 1;
        } while (v8 > -1);
        v6 = a1->f0x8_32;
    }
    v12 = v6;
    if ((int32_t)v6 >= 1) {
        if (*(uint64_u *)(a1->f0x0_64 + ((int64_t)(int32_t)v6 << 3) - 8) == 0) {
            v13 = v6 - 1;
            a1->f0x8_32 = v13;
            v12 = v13;
        }
    }
    if (v12 == 0) {
        a1->f0x10_32 = v12;
    }
    return lshr64(v7, v2);
}
