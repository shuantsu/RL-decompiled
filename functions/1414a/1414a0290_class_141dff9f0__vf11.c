/* class_141dff9f0::vf11 @ 0x1414a0290
 * name: class_141dff9f0::vf11 (vtable); C name class_141dff9f0__vf11
 * 165 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a02ab sub_14137f310
 *   0x1414a02c6 sub_14137f310
 *   0x1414a02f6 sub_1413bd760
 *   0x1414a031b sub_1414a0b20
 * tail calls:
 *   sub_14139cd90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142016db8 g_142016db8 stored
 * class: class_141dff9f0 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x141dff9f0 vtable_141dff9f0 [code]
 * interface:
 *   signature: void class_141dff9f0__vf11(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a0290_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414a0290_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0290_1) == 64, "");

struct s_1414a0290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_3979 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0290_32) == 32, "");

struct class_142016db8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1414a0290 class_141dff9f0__vf11 (165 bytes)
// likely: that there is no result (heuristic)
void class_141dff9f0__vf11(uint64_t a1, struct s_1414a0290_1 *a2)
{
    struct s_1414a0290_32 *v1;
    uint64_t v2;
    struct class_142016db8 *v3;

    sub_14137f310();
    sub_14137f310();
    v1 = (struct s_1414a0290_32 *)a2->f0x38_64;
    v2 = v1->f0x18_64;
    if (v2 < 16) {
        v3 = (struct class_142016db8 *)sub_1413bd760((void *)v1 + 16, 16);
    } else {
        v3 = (struct class_142016db8 *)v1->f0x10_64;
        v1->f0x10_64 = (uint64_t)v3 + 16;
        v1->f0x18_64 = v2 - 16;
    }
    if (v3 != NULL) {
        v3->vt = (void *)&g_142016db8;
        v3->f0x8_64 = 0;
    }
    sub_1414a0b20(v3, a2);
    sub_14139cd90(a2, v3); return;
}
