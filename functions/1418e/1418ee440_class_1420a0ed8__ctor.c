/* class_1420a0ed8::class_1420a0ed8 @ 0x1418ee440
 * name: class_1420a0ed8::class_1420a0ed8 (vtable); C name class_1420a0ed8__ctor
 * 129 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ee44e class_1420a2fe8::class_1420a2fe8
 *   0x1418ee48d sub_14178c850
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1420a0ed8 g_1420a0ed8 stored
 * constructor candidate of class_1420a0ed8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a0ed8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0ed8; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_32, f0x3c_64, f0x44_32, f0x48_64, f0x50_64 */

struct s_1418ee440_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ee440_32) == 12, "");

// 0x1418ee440 class_1420a0ed8__ctor (129 bytes)
// likely: the result (heuristic)
struct class_1420a0ed8 *class_1420a0ed8__ctor(struct class_1420a0ed8 *this)
{
    struct s_1418ee440_32 *v1;
    uint32_t v2;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_28[16];

    class_1420a2fe8__ctor((struct class_1420a2fe8 *)this);
    this->vt = (void *)&g_1420a0ed8;
    local_38 = 0xff7fffff;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    local_34 = 0xff7fffff;
    local_30 = 0xff7fffff;
    v1 = (struct s_1418ee440_32 *)sub_14178c850(&local_38, local_28);
    this->f0x30_64 = v1->f0x0_64;
    this->f0x38_32 = v1->f0x8_32;
    v2 = local_30;
    this->f0x3c_64 = 0xff7fffffff7fffff;
    this->f0x44_32 = v2;
    return this;
}
