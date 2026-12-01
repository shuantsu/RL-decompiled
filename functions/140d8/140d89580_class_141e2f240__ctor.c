/* class_141e2f240::class_141e2f240 @ 0x140d89580
 * name: class_141e2f240::class_141e2f240 (vtable); C name class_141e2f240__ctor
 * 253 bytes, 11 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d895e7 sub_140324c10
 *   0x140d89604 memcpy (import)
 *   0x140d89633 sub_140324c10
 *   0x140d89653 memcpy (import)
 *   0x140d89660 sub_140d898a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2f240 g_141e2f240 stored
 * constructor candidate of class_141e2f240 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141e2f240__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2f240; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_64, f0x28_32, f0x2c_32 */

struct s_140d89580_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89580_1) == 36, "");

// 0x140d89580 class_141e2f240__ctor (253 bytes)
// likely: the result (heuristic)
struct class_141e2f240 *class_141e2f240__ctor(struct class_141e2f240 *this, struct s_140d89580_1 *a2)
{
    int32_t v1, v4, v5, v8;
    uint64_t v2, v3, v6, v7;

    this->vt = (void *)&g_141e2f240;
    this->f0x8_64 = a2->f0x0_64;
    v1 = a2->f0x10_32;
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
        memcpy(v3, a2->f0x8_64, (int64_t)v4 << 1) /* likely */;
    }
    v5 = a2->f0x20_32;
    this->f0x20_64 = 0;
    this->f0x28_32 = v5;
    this->f0x2c_32 = v5;
    v6 = this->f0x20_64;
    if (v6 != 0 || v5 >= 1) {
        v7 = sub_140324c10(v6, (uint32_t)(v5 << 1), 8) /* likely */;
        this->f0x20_64 = v7;
    } else {
        v7 = 0;
    }
    v8 = this->f0x28_32;
    if (v8 != 0) {
        memcpy(v7, a2->f0x18_64, (int64_t)v8 << 1) /* likely */;
    }
    sub_140d898a0((void *)this + 48, (void *)a2 + 40);
    return this;
}
