/* class_141bd6178::class_141bd6178 @ 0x1404f6c10
 * name: class_141bd6178::class_141bd6178 (vtable); C name class_141bd6178__ctor
 * 209 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c3420, unwind sub_1419c3440
 * calls:
 *   0x1404f6c24 class_141b72ed8::class_141b72ed8 (2)
 *   0x1404f6c89 sub_14038f5c0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8deb0 g_141b8deb0 stored
 *   0x141bd6178 g_141bd6178 stored
 * constructor candidate of class_141bd6178 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141bd6178__ctor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x60_32, f0x2a8_32, f0x2b0_64, f0x2b8_64, f0x2c0_64, f0x2c8_64 */

struct s_1404f6c10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f6c10_32) == 80, "");

// 0x1404f6c10 class_141bd6178__ctor (209 bytes)
// likely: the result (heuristic)
struct class_141bd6178 *class_141bd6178__ctor(struct class_141bd6178 *this)
{
    void *v1;
    uint64_t v2;
    struct s_1404f6c10_32 *v3;

    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141b8deb0;
    this->f0x60_32 = 0;
    this->vt = (void *)&g_141bd6178;
    this->f0x2a8_32 = this->f0x2a8_32 & 0xfffffffd;
    if (!((this->f0x10_32 >> 9) & 1)) {
        v1 = (void *)this + 688;
        v2 = 2;
        for (;;) {
            *(uint64_u *)(v1 + 16) = 0;
            v3 = (struct s_1404f6c10_32 *)sub_14038f5c0(80) /* likely */;
            if (v3 != NULL) {
                v3->f0x0_64 = 0;
                v3->f0x8_64 = 0;
                v3->f0x10_64 = 0;
                v3->f0x18_64 = 0;
                v3->f0x20_64 = 0;
                v3->f0x28_64 = 0;
                v3->f0x30_64 = 0;
                v3->f0x38_64 = 0;
                v3->f0x40_64 = 0;
                v3->f0x48_64 = 0;
            }
            *(ptr_u *)v1 = v3;
            if (v2 == 1) {
                return this;
            }
            v1 = v1 + 8;
            v2 = v2 - 1;
        }
    }
    this->f0x2c0_64 = 0;
    this->f0x2b0_64 = 0;
    this->f0x2c8_64 = 0;
    this->f0x2b8_64 = 0;
    return this;
}
