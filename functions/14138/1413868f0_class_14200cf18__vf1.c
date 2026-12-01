/* class_14200cf18::vf1 @ 0x1413868f0
 * name: class_14200cf18::vf1 (vtable); C name class_14200cf18__vf1
 * 138 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138690e sub_141385ce0
 *   0x141386921 class_14200cb80::class_14200cb80
 *   0x141386944 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200cf18 g_14200cf18 stored
 *   0x14251fc2c g_14251fc2c read|write 4
 * class: class_14200cf18 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x14200cf18 vtable_14200cf18 [code]
 * interface:
 *   signature: void class_14200cf18__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141385ce0_0; /* likely: accessed elsewhere (types.h) */

struct class_14200cf18; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32 */

struct s_1413868f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413868f0_32) == 24, "");

// 0x1413868f0 class_14200cf18__vf1 (138 bytes)
// likely: that there is no result (heuristic)
void class_14200cf18__vf1(struct class_14200cf18 *this, struct s_141385ce0_0 *a2)
{
    struct class_14200cf18 *v1;
    struct s_1413868f0_32 *v2;

    *(uint32_u *)&g_14251fc2c = *(uint32_u *)&g_14251fc2c + 1;
    v1 = (struct class_14200cf18 *)sub_141385ce0(a2, 160);
    if (v1 == NULL) {
        return;
    }
    class_14200cb80__ctor((struct class_14200cb80 *)v1, this);
    v1->vt = (void *)&g_14200cf18;
    v2 = (struct s_1413868f0_32 *)this->f0x90_64;
    if (v2 != NULL) {
        VCALL(&v2->f0x10_64, 1)((void *)v2 + 16) /* likely */;
    }
    v1->f0x90_64 = this->f0x90_64;
    v1->f0x98_32 = this->f0x98_32;
    return;
}
