/* class_141e6a438::class_141e6a438 (2) @ 0x140e0df80
 * name: class_141e6a438::class_141e6a438 (2) (vtable); C name class_141e6a438__ctor_2
 * 155 bytes, 6 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e0dfdb sub_140324c10
 *   0x140e0dff7 memcpy (import)
 *   0x140e0e005 sub_1403a75f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e6a438 g_141e6a438 stored
 * constructor candidate of class_141e6a438 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141e6a438__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e6a438; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x2c_32, f0x30_64 */

struct s_140e0df80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0df80_2) == 12, "");

struct s_1403a75f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e0df80 class_141e6a438__ctor_2 (155 bytes)
// likely: the result (heuristic)
struct class_141e6a438 *class_141e6a438__ctor_2(struct class_141e6a438 *this, struct s_1403a75f0_0 *a2, struct s_140e0df80_2 *a3)
{
    int32_t v1, v4;
    uint64_t v2, v3;

    this->vt = (void *)&g_141e6a438;
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    v1 = a3->f0x8_32;
    this->f0x20_64 = 0;
    this->f0x28_32 = v1;
    this->f0x2c_32 = v1;
    v2 = this->f0x20_64;
    if (v2 != 0 || v1 >= 1) {
        v3 = sub_140324c10(v2, (uint32_t)(v1 << 1), 8) /* likely */;
        this->f0x20_64 = v3;
    } else {
        v3 = 0;
    }
    v4 = this->f0x28_32;
    if (v4 != 0) {
        memcpy(v3, a3->f0x0_64, (int64_t)v4 << 1) /* likely */;
    }
    this->f0x30_64 = 0;
    sub_1403a75f0(this->f0x8_64);
    return this;
}
