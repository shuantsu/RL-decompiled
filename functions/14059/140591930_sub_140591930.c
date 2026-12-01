/* sub_140591930 @ 0x140591930
 * 296 bytes, 9 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140591956 sub_14054d3e0
 *   0x140591964 sub_14058ce50
 *   0x1405919b2 sub_140324c10
 *   0x1405919ca sub_140586630
 *   0x1405919da class_141b5f140::class_141b5f140
 *   0x140591a17 sub_14083d790
 *   0x140591a27 sub_14033cb60
 *   0x140591a31 sub_14033e710
 *   0x140591a39 sub_1403488b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c07098 g_141c07098 stored
 * interface:
 *   signature: void sub_140591930(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140591930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[148];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
    uint8_t f0x200_8;
    uint8_t _pad_0x201[55];
    uint64_t f0x238_64;
    uint32_t f0x240_32;
    uint32_t f0x244_32;
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140591930_0) == 592, "");

struct class_141c07098; /* likely: a class, its layout is in types.h */

// 0x140591930 sub_140591930 (296 bytes)
// likely: that there is no result (heuristic)
void sub_140591930(struct s_140591930_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v3;
    struct class_141c07098 *v2;

    if (a1->f0x158_32 != 0) {
        sub_14054d3e0();
        sub_14058ce50((void *)a1 + 336, 0);
    }
    a1->f0x1f0_32 = a2;
    a1->f0x1f8_32 = a2;
    a1->f0x1f4_32 = a3;
    a1->f0x200_8 = a4;
    a1->f0x1fc_32 = a3;
    a1->f0x240_32 = 0;
    if (a1->f0x244_32 != 0) {
        a1->f0x244_32 = 0;
        v1 = a1->f0x238_64;
        if (v1 != 0) {
            a1->f0x238_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    v2 = (struct class_141c07098 *)sub_140586630(96, (void *)a1 + 336);
    if (v2 != NULL) {
        class_141b5f140__ctor((struct class_141b5f140 *)v2);
        v2->vt = (void *)&g_141c07098;
    }
    *(uint32_u *)((void *)v2 + 88) = a1->f0x1f0_32;
    *(uint32_u *)((void *)v2 + 92) = a1->f0x1f4_32;
    v3 = sub_14083d790(a1->f0x1f0_32, a1->f0x1f4_32, 0, a1->f0x200_8);
    sub_14033cb60(v2, 2);
    sub_14033e710(v2, (uint32_t)v3);
    sub_1403488b0(v2);
    a1->f0x248_64 = 0;
    return;
}
