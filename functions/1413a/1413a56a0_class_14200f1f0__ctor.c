/* class_14200f1f0::class_14200f1f0 @ 0x1413a56a0
 * name: class_14200f1f0::class_14200f1f0 (vtable); C name class_14200f1f0__ctor
 * 192 bytes, 7 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a56f7 sub_14135f680
 *   0x1413a5742 sub_1413a5f50
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dfd6e0 g_141dfd6e0 stored
 *   0x14200f1f0 g_14200f1f0 stored
 * constructor candidate of class_14200f1f0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200f1f0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f1f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_32, f0x3c_32, f0x40_32 */

struct s_1413a56a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a56a0_2) == 18, "");

// 0x1413a56a0 class_14200f1f0__ctor (192 bytes)
// likely: the result (heuristic)
struct class_14200f1f0 *class_14200f1f0__ctor(struct class_14200f1f0 *this, void *a2, struct s_1413a56a0_2 *a3, float a4)
{
    bool v1;
    uint32_t v2;

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_141dfd6e0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->vt = (void *)&g_14200f1f0;
    this->f0x28_64 = (uint64_t)a2;
    v1 = a3 == NULL;
    if (!v1) {
        sub_14135f680(a3);
    }
    this->f0x30_64 = (uint64_t)a3;
    this->f0x38_32 = 1;
    this->f0x3c_32 = 1;
    this->f0x40_32 = as_u32(a4);
    if (!v1) {
        if (a3->f0x11_8 == 0) {
            this->f0x38_32 = 256;
            this->f0x3c_32 = 1;
            return this;
        }
        v2 = (uint32_t)sub_1413a5f50(a3);
        this->f0x3c_32 = v2;
        this->f0x38_32 = v2;
    }
    return this;
}
