/* class_142016050::class_142016050 @ 0x141470cd0
 * name: class_142016050::class_142016050 (vtable); C name class_142016050__ctor
 * 280 bytes, 10 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141470d44 sub_141374390
 *   0x141470d6e (indirect)
 *   0x141470d80 sub_141441920
 *   0x141470d9f (indirect)
 *   0x141470daf (indirect)
 *   0x141470dbc (indirect)
 *   0x141470dc6 sub_141374610
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dfd6e0 g_141dfd6e0 stored
 *   0x142016050 g_142016050 stored
 * constructor candidate of class_142016050 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142016050__ctor(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016050; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_64, f0x40_64, f0x48_64 */

struct s_141470cd0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141470cd0_2) == 8, "");

// 0x141470cd0 class_142016050__ctor (280 bytes)
// likely: the result (heuristic)
struct class_142016050 *class_142016050__ctor(struct class_142016050 *this, uint32_t a2, struct s_141470cd0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2, v4;
    void *v3, *v6;
    uint32_t v5;

    v1 = a7;
    v2 = a8;
    v3 = (void *)a6;
    v4 = a5;
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_141dfd6e0;
    this->f0x10_64 = 0;
    this->f0x18_64 = v4;
    this->vt = (void *)&g_142016050;
    this->f0x20_64 = 0;
    this->f0x28_32 = a2;
    v5 = a3->f0x0_32;
    this->f0x30_32 = a3->f0x4_32;
    v6 = (void *)this + 80;
    this->f0x2c_32 = v5;
    this->f0x34_32 = a4;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    sub_141374390(v6);
    if (v3 != NULL) {
        if (v2 == 0) {
            v2 = VCALL(v3, 7)(v3) /* likely */ - v1;
        }
        sub_141441920((void *)this + 56, v2);
        if (this->f0x40_64 == v2) {
            VCALL(v3, 15)(v3, v1, 0) /* likely */;
            if ((int32_t)VCALL(v3, 10)(v3, this->f0x38_64, (uint32_t)v2) /* likely */ >= (int32_t)v2) {
                sub_141374610(v6, VCALL(v3, 1)(v3) /* likely */);
                return this;
            }
        }
        this->f0x28_32 = 0;
        return this;
    }
    this->f0x28_32 = 0;
    return this;
}
