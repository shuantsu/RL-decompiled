/* class_1420286b0::vf12 @ 0x141563620
 * name: class_1420286b0::vf12 (vtable); C name class_1420286b0__vf12
 * 163 bytes, 15 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14156363b sub_141625540
 *   0x141563664 sub_141650600
 *   0x141563674 sub_141650390
 *   0x14156369a sub_141650600
 *   0x1415636a1 sub_141650390
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420286b0 (slot 12, overrides class_1420251b0::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x1420286b0 vtable_1420286b0 [code]
 * interface:
 *   signature: void class_1420286b0__vf12(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141563620_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563620_1) == 4, "");

struct s_141625540_0; /* likely: accessed elsewhere (types.h) */

// 0x141563620 class_1420286b0__vf12 (163 bytes)
// likely: that there is no result (heuristic)
void class_1420286b0__vf12(uint64_t a1, struct s_141563620_1 *a2, uint32_t a3, struct s_141625540_0 *a4)
{
    uint32_t v1, v2, v3;
    uint128_t v4;
    uint32_t local_28;
    uint8_t local_20[16];
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a3 == 0) {
        v1 = a2->f0x0_32;
        if ((uint8_t)(v1 & 0x1f) < 10) {
            *(uint32_u *)local_20 = 0;
        } else if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141650390(a2);
            *(uint32_u *)local_20 = 0;
        } else {
            sub_141650600(a2);
            *(uint32_u *)local_20 = 0;
        }
    } else {
        if (*(uint8_t *)sub_141625540(a4, shadow_2, &local_28) == 0) {
            return;
        }
        v2 = a2->f0x0_32;
        v3 = local_28;
        if ((uint8_t)(v2 & 0x1f) < 10) {
            *(uint32_u *)local_20 = v3;
        } else if (((uint8_t)(v2 >> 9) & 1) == 0) {
            sub_141650390(a2);
            *(uint32_u *)local_20 = v3;
        } else {
            sub_141650600(a2);
            *(uint32_u *)local_20 = v3;
        }
    }
    v4 = *(uint128_u *)local_20;
    a2->f0x0_32 = a2->f0x0_32 & 0xffffffe2;
    a2->f0x0_32 = a2->f0x0_32 | 2;
    *(uint128_u *)((void *)a2 + 16) = v4;
    return;
}
