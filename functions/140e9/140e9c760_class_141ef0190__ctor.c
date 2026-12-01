/* class_141ef0190::class_141ef0190 @ 0x140e9c760
 * name: class_141ef0190::class_141ef0190 (vtable); C name class_141ef0190__ctor
 * 190 bytes, 8 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9c793 class_141ededc0::class_141ededc0
 *   0x140e9c7c9 sub_140324c10
 *   0x140e9c7e9 memcpy (import)
 *   0x140e9c80a sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e8b0b4 g_141e8b0b4 arg
 *   0x141ededf8 g_141ededf8 stored
 *   0x141ef0190 g_141ef0190 stored
 * constructor candidate of class_141ef0190 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141ef0190__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9c760_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9c760_1) == 16, "");

struct class_141ef0190; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x38_64, f0x40_32, f0x40_64, f0x48_32, f0x50_64, f0x58_64, f0x60_64 */

// 0x140e9c760 class_141ef0190__ctor (190 bytes)
// likely: the result (heuristic)
struct class_141ef0190 *class_141ef0190__ctor(struct class_141ef0190 *this, struct s_140e9c760_1 *a2)
{
    uint64_t v1, v2, v4;
    int32_t v3;

    this->vt = (void *)&g_141ef0190;
    class_141ededc0__ctor((struct class_141ededc0 *)&this->f0x8_64, 0, a2);
    this->f0x8_64 = (uint64_t)&g_141ededf8;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        v2 = sub_140324c10(v1, 0, 8) /* likely */;
        this->f0x38_64 = v2;
    } else {
        v2 = 0;
    }
    v3 = this->f0x40_32;
    if (v3 != 0) {
        memcpy(v2, &g_141e8b0b4, (int64_t)v3 << 1) /* likely */;
    }
    this->f0x48_32 = 0;
    this->f0x60_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    a2->f0x8_64 = 0;
    v4 = a2->f0x0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a2->f0x0_64 = 0;
    }
    return this;
}
