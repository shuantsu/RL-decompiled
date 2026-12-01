/* class_142012938::vf19 @ 0x1413f9800
 * name: class_142012938::vf19 (vtable); C name class_142012938__vf19
 * 169 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f981f (indirect)
 *   0x1413f983c (indirect)
 *   0x1413f9854 class_142015fe0::class_142015fe0
 *   0x1413f9875 sub_1413fa630
 *   0x1413f9884 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142012b48 g_142012b48 arg|stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142012938 (slot 19, introduced)
 * vtable slots:
 *   slot 19 of 0x142012938 vtable_142012938 [code]
 * interface:
 *   signature: i64@rax class_142012938__vf19(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f9800_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f9800_2) == 36, "");

struct s_1413f9800_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f9800_1) == 8, "");

struct class_142012b48; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x40_64 */

// 0x1413f9800 class_142012938__vf19 (169 bytes)
// likely: the result (heuristic)
uint64_t class_142012938__vf19(uint64_t a1, struct s_1413f9800_1 *a2, struct s_1413f9800_2 *a3)
{
    void *v1;
    struct class_142012b48 *v2;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(a2, 2)(a2) /* likely */ == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_142012b48 *)VCALL(v1, 10)(v1, 72, 0) /* likely */;
    if (v2 != NULL) {
        class_142015fe0__ctor((struct class_142015fe0 *)v2, a2, a3->f0x20_32, 0);
        v2->f0x38_32 = 0;
        v2->vt = (void *)&g_142012b48;
        v2->f0x40_64 = 0;
        if ((uint8_t)sub_1413fa630(v2) != 0) {
            return (uint64_t)v2;
        }
        v2->vt->vf2(v2) /* likely */;
    }
    return 0;
}
