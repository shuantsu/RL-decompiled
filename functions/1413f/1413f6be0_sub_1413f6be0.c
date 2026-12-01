/* sub_1413f6be0 @ 0x1413f6be0
 * 195 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f6bff (indirect)
 *   0x1413f6c20 (indirect)
 *   0x1413f6c38 class_142015fe0::class_142015fe0
 *   0x1413f6c6f sub_1413f6f60
 *   0x1413f6c7e (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420125d0 g_1420125d0 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413f6be0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f6be0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f6be0_2) == 36, "");

struct s_1413f6be0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f6be0_1) == 8, "");

struct class_1420125d0; /* likely: a class, its layout is in types.h */

// 0x1413f6be0 sub_1413f6be0 (195 bytes)
// likely: the result (heuristic)
uint64_t sub_1413f6be0(uint64_t a1, struct s_1413f6be0_1 *a2, struct s_1413f6be0_2 *a3)
{
    void *v1;
    struct class_1420125d0 *v2;
    uint64_t v3;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(a2, 2)(a2) /* likely */ == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_1420125d0 *)VCALL(v1, 10)(v1, 72, 0) /* likely */;
    if (v2 != NULL) {
        class_142015fe0__ctor((struct class_142015fe0 *)v2, a2, a3->f0x20_32, 0);
        *(uint32_u *)((void *)v2 + 56) = 0;
        v2->vt = (void *)&g_1420125d0;
        *(uint8_t *)((void *)v2 + 60) = 0;
        *(uint64_u *)((void *)v2 + 64) = 0;
        v3 = a3->f0x8_64;
        if ((uint8_t)sub_1413f6f60(v2, v3 != 0 ? v3 : *(uint64_u *)&g_14251f348) != 0) {
            return (uint64_t)v2;
        }
        v2->vt->vf2(v2) /* likely */;
    }
    return 0;
}
