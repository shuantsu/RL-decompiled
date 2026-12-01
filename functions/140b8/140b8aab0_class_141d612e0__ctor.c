/* class_141d612e0::class_141d612e0 @ 0x140b8aab0
 * name: class_141d612e0::class_141d612e0 (vtable); C name class_141d612e0__ctor
 * 216 bytes, 7 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8ab53 sub_14038f5c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d612e0 g_141d612e0 stored
 * constructor candidate of class_141d612e0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d612e0__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d612e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_32, f0x44_32, f0x48_32, f0x50_32, f0x54_32, f0x58_32, f0x5c_32, f0x60_32, f0x64_32 */

struct class_141d60e48; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x288_32 */

struct s_140b8aab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[840];
    uint32_t f0x348_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8aab0_32) == 844, "");

// 0x140b8aab0 class_141d612e0__ctor (216 bytes)
// likely: the result (heuristic)
struct class_141d612e0 *class_141d612e0__ctor(struct class_141d612e0 *this, struct class_141d60e48 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct class_141d5e630 *v2;
    struct s_140b8aab0_32 *v3;
    uint64_t v4;

    v1 = a5;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = this->f0x20_32 & 0xfffffffe;
    this->f0x28_64 = 0;
    this->vt = (void *)&g_141d612e0;
    this->f0x30_64 = 0;
    this->f0x38_64 = (uint64_t)a2;
    this->f0x40_32 = a3;
    this->f0x48_32 = 0;
    this->f0x50_32 = v1;
    this->f0x54_32 = a4;
    this->f0x60_32 = v1;
    this->f0x64_32 = 0;
    this->f0x44_32 = a3;
    this->f0x58_32 = a3 * a3;
    this->f0x5c_32 = (a3 * *(uint32_u *)(a2->f0x18_64 + 648) + 1) * a3;
    v2 = (struct class_141d5e630 *)a2->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_140b8aab0_32 *)v2->f0x40_64;
        if (v3 != NULL) {
            this->f0x64_32 = (v3->f0x348_32 >> 9) & 1;
        }
    }
    this->vt = (void *)&g_141d612e0;
    v4 = sub_14038f5c0(8) /* likely */;
    if (v4 != 0) {
        *(uint64_u *)v4 = *(uint64_u *)(*(uint64_u *)(this->f0x38_64 + 24) + 64);
    }
    this->f0x30_64 = v4;
    return this;
}
