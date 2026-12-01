/* class_14200f350::class_14200f350 @ 0x1413aa390
 * name: class_14200f350::class_14200f350 (vtable); C name class_14200f350__ctor
 * 256 bytes, 5 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413aa430 (indirect)
 *   0x1413aa441 sub_1413aaea0
 *   0x1413aa479 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14200f2d8 g_14200f2d8 stored
 *   0x14200f350 g_14200f350 stored
 * constructor candidate of class_14200f350 [likely: installs]
 * interface:
 *   signature: i64@rax class_14200f350__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f350; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x28_64, f0x30_64, f0x38_64, f0x140_64, f0x148_64, f0x150_64, f0x158_64, f0x160_64 */

struct s_1413aa390_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aa390_1) == 8, "");

// 0x1413aa390 class_14200f350__ctor (256 bytes)
// likely: the result (heuristic)
struct class_14200f350 *class_14200f350__ctor(struct class_14200f350 *this, struct s_1413aa390_1 *a2)
{
    uint64_t v1;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    this->vt = (void *)&g_14200f350;
    this->f0x8_64 = (uint64_t)&g_14200f2d8;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x140_64 = (uint64_t)a2;
    this->f0x148_64 = (uint64_t)a2;
    this->f0x150_64 = 4096;
    this->f0x158_64 = 1;
    this->f0x160_64 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    VCALL(a2, 3)(a2, &local_48) /* likely */;
    if (local_38 != 0) {
        sub_1413aaea0((void *)this + 8, a2);
        this->f0x150_64 = local_38;
        this->f0x148_64 = (uint64_t)&this->f0x8_64;
    }
    v1 = local_48;
    if (this->f0x158_64 < v1) {
        this->f0x158_64 = v1;
    }
    return this;
}
