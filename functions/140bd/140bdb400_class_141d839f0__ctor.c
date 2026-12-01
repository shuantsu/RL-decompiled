/* class_141d839f0::class_141d839f0 @ 0x140bdb400
 * name: class_141d839f0::class_141d839f0 (vtable); C name class_141d839f0__ctor
 * 138 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdb456 sub_140324c10
 *   0x140bdb472 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d839f0 g_141d839f0 stored
 * constructor candidate of class_141d839f0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d839f0__ctor(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d839f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x1c_32 */

struct s_140bdb400_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdb400_2) == 12, "");

// 0x140bdb400 class_141d839f0__ctor (138 bytes)
// likely: the result (heuristic)
struct class_141d839f0 *class_141d839f0__ctor(struct class_141d839f0 *this, uint32_t a2, struct s_140bdb400_2 *a3)
{
    int32_t v1, v4;
    uint64_t v2, v3;

    this->vt = (void *)&g_141d839f0;
    this->f0x8_32 = a2;
    v1 = a3->f0x8_32;
    this->f0x10_64 = 0;
    this->f0x18_32 = v1;
    this->f0x1c_32 = v1;
    v2 = this->f0x10_64;
    if (v2 != 0 || v1 >= 1) {
        v3 = sub_140324c10(v2, (uint32_t)(v1 << 1), 8) /* likely */;
        this->f0x10_64 = v3;
    } else {
        v3 = 0;
    }
    v4 = this->f0x18_32;
    if (v4 != 0) {
        memcpy(v3, a3->f0x0_64, (int64_t)v4 << 1) /* likely */;
    }
    return this;
}
