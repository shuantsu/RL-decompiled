/* class_141d44a38::class_141d44a38 @ 0x140af18e0
 * name: class_141d44a38::class_141d44a38 (vtable); C name class_141d44a38__ctor
 * 190 bytes, 6 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dbcb0
 * calls:
 *   0x140af1935 sub_140324960
 *   0x140af1943 sub_14038f5c0
 *   0x140af195a sub_140af1840
 *   0x140af196d sub_14038f5c0
 *   0x140af1984 sub_140af1840
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d44a38 g_141d44a38 stored
 * constructor candidate of class_141d44a38 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141d44a38__ctor(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d44a38; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x1c_32, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64 */

struct s_140af1840_0; /* likely: accessed elsewhere (types.h) */

// 0x140af18e0 class_141d44a38__ctor (190 bytes)
// likely: the result (heuristic)
struct class_141d44a38 *class_141d44a38__ctor(struct class_141d44a38 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    struct s_140af1840_0 *v2;
    struct s_140af1840_0 *v3;
    struct s_140af1840_0 *v4;
    struct s_140af1840_0 *v5;

    this->vt = (void *)&g_141d44a38;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = a3;
    this->f0x58_64 = a4;
    this->f0x10_64 = 0;
    this->f0x1c_32 = 0;
    v1 = (uint32_t)(a2 + 15) & 0xfffffff0;
    this->f0x8_32 = v1;
    this->f0x18_32 = 32;
    this->f0x10_64 = sub_140324960(v1 << 5, 8) /* likely */;
    v2 = (struct s_140af1840_0 *)sub_14038f5c0(32) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_140af1840_0 *)sub_140af1840(v2, 1024);
    }
    this->f0x20_64 = (uint64_t)v3;
    v4 = (struct s_140af1840_0 *)sub_14038f5c0(32) /* likely */;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_140af1840_0 *)sub_140af1840(v4, 128);
    }
    this->f0x28_64 = (uint64_t)v5;
    return this;
}
