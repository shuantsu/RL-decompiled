/* class_142025148::class_142025148 (219) @ 0x141615a10
 * name: class_142025148::class_142025148 (219) (vtable); C name class_142025148__ctor_219
 * 139 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141615a28 class_142051bb8::class_142051bb8
 *   0x141615a60 (indirect)
 *   0x141615a71 sub_14157ac90
 *   0x141615a88 sub_14164fca0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025148 g_142025148 stored
 * constructor candidate of class_142025148 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142025148__ctor_219(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141615a10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_141615a10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141615a10_1) == 480, "");

struct class_142025148; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x90_64, f0xc8_64 */

struct s_1416156b0_2; /* likely: accessed elsewhere (types.h) */

struct s_141615a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_141615a10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141615a10_32) == 208, "");

struct s_141615a10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141615a10_33) == 144, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x141615a10 class_142025148__ctor_219 (139 bytes)
// likely: the result (heuristic)
struct class_142025148 *class_142025148__ctor_219(struct class_142025148 *this, struct s_141615a10_1 *a2, struct s_1416156b0_2 *a3)
{
    struct s_141615a10_33 *v1;

    class_142051bb8__ctor((struct class_142051bb8 *)this, a2, a3, 1, 0);
    this->vt = (void *)&g_142025148;
    this->f0xc8_64 = 0;
    v1 = *(ptr_u *)(a2->f0x1d8_64 + 200);
    if (v1->f0x88_64 == 0) {
        VCALL(v1, 11)(v1) /* likely */;
    }
    sub_14157ac90((void *)this + 136, v1->f0x88_64);
    this->f0x70_64 = this->f0x70_64 | 0x20;
    if (this->f0x90_64 == 0) {
        sub_14164fca0(this);
    }
    return this;
}
