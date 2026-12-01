/* class_1420288a8::vf12 @ 0x141561b40
 * name: class_1420288a8::vf12 (vtable); C name class_1420288a8__vf12
 * 92 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141561b50 sub_1416253e0
 *   0x141561b6f sub_141650600
 *   0x141561b76 sub_141650390
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420288a8 (slot 12, overrides class_142025148::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x1420288a8 vtable_1420288a8 [code]
 * interface:
 *   signature: i8@rax class_1420288a8__vf12(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416253e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141561b40_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561b40_2) == 4, "");

// 0x141561b40 class_1420288a8__vf12 (92 bytes)
// likely: the result (heuristic)
int8_t class_1420288a8__vf12(uint64_t a1, struct s_1416253e0_0 *a2, struct s_141561b40_2 *a3)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_18[16];

    v1 = sub_1416253e0(a2);
    v2 = a3->f0x0_32;
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) == 0) {
            sub_141650390(a3);
        } else {
            sub_141650600(a3);
        }
    }
    a3->f0x0_32 = a3->f0x0_32 & 0xffffffe1;
    a3->f0x0_32 = a3->f0x0_32 | 1;
    *(uint8_t *)local_18 = v1;
    *(uint128_u *)((void *)a3 + 16) = *(uint128_u *)local_18;
    return 1;
}
