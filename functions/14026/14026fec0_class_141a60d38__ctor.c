/* class_141a60d38::class_141a60d38 @ 0x14026fec0
 * name: class_141a60d38::class_141a60d38 (vtable); C name class_141a60d38__ctor
 * 134 bytes, 4 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14026ff12 (indirect)
 *   0x14026ff28 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a60aa0 g_141a60aa0 stored
 *   0x141a60d38 g_141a60d38 stored
 * constructor candidate of class_141a60d38 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141a60d38__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60d38; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_8 */

struct s_14026fec0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026fec0_3) == 24, "");

struct s_14026fec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026fec0_32) == 24, "");

// 0x14026fec0 class_141a60d38__ctor (134 bytes)
// likely: the result (heuristic)
struct class_141a60d38 *class_141a60d38__ctor(struct class_141a60d38 *this, uint64_t a2, void *a3, struct s_14026fec0_3 *a4, uint64_t a5)
{
    struct s_14026fec0_32 *v1;
    void *v2, *v3;

    v1 = (struct s_14026fec0_32 *)a5;
    this->vt = (void *)&g_141a60aa0;
    v2 = *(ptr_u *)a3;
    this->f0x8_64 = (uint64_t)v2;
    this->vt = (void *)&g_141a60d38;
    this->f0x10_64 = a2;
    this->f0x18_8 = 0;
    if (a2 == 0) {
        if ((uint8_t)VCALL(v2, 5)(v2, a4->f0x10_64, v1->f0x10_64) /* likely */ != 0) {
            v3 = (void *)this->f0x8_64;
            this->f0x10_64 = VCALL(v3, 2)(v3, a4->f0x10_64, v1->f0x10_64) /* likely */;
            this->f0x18_8 = 1;
        }
    }
    return this;
}
