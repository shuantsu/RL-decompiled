/* class_141d61338::class_141d61338 @ 0x140b8a9a0
 * name: class_141d61338::class_141d61338 (vtable); C name class_141d61338__ctor
 * 268 bytes, 7 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8aa5f sub_14038f5c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d61338 g_141d61338 stored
 * constructor candidate of class_141d61338 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d61338__ctor(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d61338; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_32, f0x44_32, f0x48_32, f0x50_32, f0x54_32, f0x58_32, f0x5c_32, f0x60_32, f0x64_32 */

struct s_140b8a9a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140b8a9a0_33 * */
    uint8_t _pad_0x48[576];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8a9a0_32) == 652, "");

struct s_140b8a9a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[840];
    uint32_t f0x348_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8a9a0_33) == 844, "");

struct s_140b8a9a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8a9a0_34) == 24, "");

struct s_140b8a9a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140b8a9a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8a9a0_35) == 32, "");

// 0x140b8a9a0 class_141d61338__ctor (268 bytes)
// likely: the result (heuristic)
struct class_141d61338 *class_141d61338__ctor(struct class_141d61338 *this, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3, v4;
    struct s_140b8a9a0_35 *v5;
    struct s_140b8a9a0_32 *v6;
    struct s_140b8a9a0_33 *v7;
    struct s_140b8a9a0_34 *v8;

    v1 = a5;
    v2 = a8;
    v3 = a9;
    v4 = a7;
    v5 = (struct s_140b8a9a0_35 *)a6;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = this->f0x20_32 & 0xfffffffe;
    this->f0x28_64 = 0;
    this->vt = (void *)&g_141d61338;
    this->f0x30_64 = 0;
    this->f0x38_64 = (uint64_t)v5;
    this->f0x40_32 = v4;
    this->f0x48_32 = 0;
    this->f0x50_32 = v3;
    this->f0x54_32 = v2;
    this->f0x60_32 = v3;
    this->f0x64_32 = 0;
    this->f0x44_32 = v4;
    this->f0x58_32 = v4 * v4;
    this->f0x5c_32 = (v4 * *(uint32_u *)(v5->f0x18_64 + 648) + 1) * v4;
    v6 = (struct s_140b8a9a0_32 *)v5->f0x18_64;
    if (v6 != NULL) {
        v7 = (struct s_140b8a9a0_33 *)v6->f0x40_64;
        if (v7 != NULL) {
            this->f0x64_32 = (v7->f0x348_32 >> 9) & 1;
        }
    }
    this->vt = (void *)&g_141d61338;
    v8 = (struct s_140b8a9a0_34 *)sub_14038f5c0(24) /* likely */;
    if (v8 != NULL) {
        v8->f0x0_64 = *(uint64_u *)(*(uint64_u *)(this->f0x38_64 + 24) + 64);
        v8->f0x8_32 = a2;
        v8->f0xc_32 = a3;
        v8->f0x10_32 = a4;
        v8->f0x14_32 = v1;
    }
    this->f0x30_64 = (uint64_t)v8;
    return this;
}
