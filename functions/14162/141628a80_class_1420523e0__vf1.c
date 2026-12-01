/* class_1420523e0::vf1 @ 0x141628a80
 * name: class_1420523e0::vf1 (vtable); C name class_1420523e0__vf1
 * 227 bytes, 14 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141628ab1 (indirect)
 *   0x141628ac4 class_14200cb80::class_14200cb80 (2)
 *   0x141628ae6 sub_1413792e0
 *   0x141628afe sub_1413793c0
 *   0x141628b0a sub_141627570
 *   0x141628b23 sub_1413793c0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200cf18 g_14200cf18 stored
 * class: class_1420523e0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x1420523e0 vtable_1420523e0 [code]
 * interface:
 *   signature: i64@rax class_1420523e0__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420523e0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

struct s_141628a80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628a80_2) == 8, "");

struct class_14200cf18; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32 */

struct s_141628a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628a80_32) == 16, "");

// 0x141628a80 class_1420523e0__vf1 (227 bytes)
// likely: the result (heuristic)
void *class_1420523e0__vf1(struct class_1420523e0 *this, void *a2, struct s_141628a80_2 *a3)
{
    void *v1;
    struct class_14200cf18 *v2;
    struct s_141628a80_32 *v3, *v4, *v6, *v7;
    uint64_t v5, v8;

    v1 = (void *)a3->f0x0_64;
    v2 = (struct class_14200cf18 *)VCALL(v1, 10)(v1, 160, 0) /* likely */;
    if (v2 != NULL) {
        class_14200cb80__ctor_2((struct class_14200cb80 *)v2, 3);
        v2->vt = (void *)&g_14200cf18;
        v2->f0x90_64 = 0;
        v2->f0x98_32 = 0;
    }
    v3 = (struct s_141628a80_32 *)sub_1413792e0(a3, v2);
    v4 = (struct s_141628a80_32 *)this->f0x48_64;
    if (v4 != NULL) {
        v5 = v4->f0x8_64;
        v4->f0x8_64 = v5 - 1;
        if (v5 == 1) {
            sub_1413793c0(v4);
        }
    }
    this->f0x48_64 = (uint64_t)v3;
    if ((uint8_t)sub_141627570(this) != 0) {
        v6 = (struct s_141628a80_32 *)this->f0x48_64;
        if (v6 != NULL) {
            v6->f0x8_64 = v6->f0x8_64 + 1;
        }
        *(uint64_u *)a2 = this->f0x48_64;
    } else {
        v7 = (struct s_141628a80_32 *)this->f0x48_64;
        if (v7 != NULL) {
            v8 = v7->f0x8_64;
            v7->f0x8_64 = v8 - 1;
            if (v8 == 1) {
                sub_1413793c0(v7);
            }
        }
        this->f0x48_64 = 0;
        *(uint64_u *)a2 = 0;
    }
    return a2;
}
