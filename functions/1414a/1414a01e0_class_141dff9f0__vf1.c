/* class_141dff9f0::vf1 @ 0x1414a01e0
 * name: class_141dff9f0::vf1 (vtable); C name class_141dff9f0__vf1
 * 171 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a0212 (indirect)
 *   0x1414a0222 class_14200cf98::class_14200cf98
 *   0x1414a023d (indirect)
 *   0x1414a0251 class_14201c170::class_14201c170
 *   0x1414a0268 sub_14135f700
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dff9f0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141dff9f0 vtable_141dff9f0 [code]
 * interface:
 *   signature: i64@rax class_141dff9f0__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a01e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a01e0_1) == 24, "");

struct class_141dff9f0; /* likely: a class, its layout is in types.h */

struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x4344_32 */

struct class_14201c170; /* likely: a class, its layout is in types.h */

// 0x1414a01e0 class_141dff9f0__vf1 (171 bytes)
// likely: the result (heuristic)
struct class_14200cf98 *class_141dff9f0__vf1(struct class_141dff9f0 *this, struct s_1414a01e0_1 *a2)
{
    void *v1;
    struct class_14200cf98 *v2;
    struct class_14200cf98 *v3;
    struct class_14201c170 *v4;
    struct class_14201c170 *v5;

    v1 = (void *)a2->f0x10_64;
    v2 = (struct class_14200cf98 *)VCALL(v1, 10)(v1, 0x4500, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_14200cf98 *)class_14200cf98__ctor(v2, v1);
    }
    v4 = (struct class_14201c170 *)VCALL(v1, 10)(v1, 1600, 0) /* likely */;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct class_14201c170 *)class_14201c170__ctor(v4, a2, v3, this);
    }
    v3->f0x4344_32 = v3->f0x4344_32 | 1;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    return (struct class_14200cf98 *)v3;
}
