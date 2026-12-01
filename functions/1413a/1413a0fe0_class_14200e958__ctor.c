/* class_14200e958::class_14200e958 @ 0x1413a0fe0
 * name: class_14200e958::class_14200e958 (vtable); C name class_14200e958__ctor
 * 288 bytes, 5 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a108b sub_1413a4d10
 *   0x1413a10b3 (indirect)
 *   0x1413a10d3 sub_14139f360
 *   0x1413a10ea (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dfd6e0 g_141dfd6e0 stored
 *   0x14200e958 g_14200e958 stored
 *   0x14200ea30 g_14200ea30 stored
 *   0x14200eab0 g_14200eab0 stored
 * constructor candidate of class_14200e958 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200e958__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e958; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x44_32, f0x48_8, f0x50_64, f0x58_64, f0x60_32, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, … (21 in all) */

struct s_1413a4d10_2; /* likely: accessed elsewhere (types.h) */

struct s_1413a4d10_3; /* likely: accessed elsewhere (types.h) */

struct s_1413a0fe0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3];
            uint8_t f0x3_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a0fe0_32) == 4, "");

// 0x1413a0fe0 class_14200e958__ctor (288 bytes)
// likely: the result (heuristic)
struct class_14200e958 *class_14200e958__ctor(struct class_14200e958 *this, uint64_t a2, struct s_1413a4d10_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1413a4d10_3 *v1;
    struct s_1413a0fe0_32 *v2;
    uint32_t v3;
    void *v4;
    struct class_14200e958 *v5;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_141dfd6e0;
    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    this->vt = (void *)&g_14200e958;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x48_8 = a4;
    v1 = (struct s_1413a4d10_3 *)a6;
    this->f0x44_32 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0x10000;
    this->f0x68_64 = (uint64_t)&this->f0x78_64;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    sub_1413a4d10(this, a2, a3, v1);
    v2 = (struct s_1413a0fe0_32 *)a5;
    if (this->f0x48_8 == 0) {
        v2->f0x3_8 = 255;
    }
    v3 = v2->f0x0_32;
    v4 = (void *)(uint64_t)this->vt;
    local_28 = (uint64_t)&g_14200ea30;
    ((struct class_14200e958_vtbl *)v4)->vf1(this) /* likely */;
    local_20 = (uint64_t)this;
    local_28 = (uint64_t)&g_14200eab0;
    local_18 = v3;
    sub_14139f360(this, &local_28);
    v5 = (struct class_14200e958 *)local_20;
    local_28 = (uint64_t)&g_14200ea30;
    if (v5 != NULL) {
        v5->vt->vf2(v5) /* likely */;
    }
    return this;
}
