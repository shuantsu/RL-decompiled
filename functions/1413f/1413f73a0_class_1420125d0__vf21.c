/* class_1420125d0::vf21 @ 0x1413f73a0
 * name: class_1420125d0::vf21 (vtable); C name class_1420125d0__vf21
 * 211 bytes, 11 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f73c7 (indirect)
 *   0x1413f73e8 (indirect)
 *   0x1413f7402 class_142015fe0::class_142015fe0
 *   0x1413f7421 sub_14135f680
 *   0x1413f7435 sub_1413f8850
 *   0x1413f7444 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142012828 g_142012828 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420125d0 (slot 21, introduced)
 * vtable slots:
 *   slot 21 of 0x1420125d0 vtable_1420125d0 [code]
 * interface:
 *   signature: i64@rax class_1420125d0__vf21(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f73a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f73a0_2) == 36, "");

struct s_1413f73a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f73a0_1) == 8, "");

struct class_142012828; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64, f0x48_8 */

// 0x1413f73a0 class_1420125d0__vf21 (211 bytes)
// likely: the result (heuristic)
uint64_t class_1420125d0__vf21(uint64_t a1, struct s_1413f73a0_1 *a2, struct s_1413f73a0_2 *a3, struct s_14135f680_0 *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;
    struct class_142012828 *v4;

    v1 = a6;
    v2 = a5;
    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(a2, 2)(a2) /* likely */ == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14251f348;
    v4 = (struct class_142012828 *)VCALL(v3, 10)(v3, 80, 0) /* likely */;
    if (v4 == NULL) {
        return 0;
    }
    class_142015fe0__ctor((struct class_142015fe0 *)v4, a2, a3->f0x20_32, v2);
    v4->f0x38_64 = 0;
    v4->vt = (void *)&g_142012828;
    if (a4 != NULL) {
        sub_14135f680(a4);
    }
    v4->f0x40_64 = (uint64_t)a4;
    v4->f0x48_8 = v1;
    if ((uint8_t)sub_1413f8850(v4) != 0) {
        return (uint64_t)v4;
    }
    v4->vt->vf2(v4) /* likely */;
    return 0;
}
