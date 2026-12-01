/* class_141f40490::vf6 @ 0x1410fb3f0
 * name: class_141f40490::vf6 (vtable); C name class_141f40490__vf6
 * 212 bytes, 6 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fb416 sub_1410fbcb0
 *   0x1410fb459 (indirect)
 *   0x1410fb468 (indirect)
 *   0x1410fb475 (indirect)
 *   0x1410fb482 (indirect)
 *   0x1410fb4af sub_1410fbe10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f40490 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f40490 vtable_141f40490 [code]
 * interface:
 *   signature: i32@rax class_141f40490__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f40490; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_32, f0x60_32, f0x64_32, f0x68_64, f0x70_32, f0x74_32, f0x81_8 */

struct s_1410fb3f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fb3f0_32) == 48, "");

struct s_1410fbe10_0; /* likely: accessed elsewhere (types.h) */

struct s_1410fb3f0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fb3f0_33) == 8, "");

// 0x1410fb3f0 class_141f40490__vf6 (212 bytes)
// likely: the result (heuristic)
int32_t class_141f40490__vf6(struct class_141f40490 *this, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1410fb3f0_33 *v1;
    uint64_t v2;
    struct s_1410fb3f0_32 *v3;
    void *v4, *v5, *v6, *v7;
    struct s_1410fbe10_0 *v8;

    v1 = (struct s_1410fb3f0_33 *)a5;
    this->f0x10_64 = a4;
    this->f0x20_64 = (uint64_t)a2;
    this->f0x18_64 = a3;
    this->f0x30_32 = v1->f0x0_32;
    v2 = sub_1410fbcb0(a2);
    this->f0x28_64 = v2;
    if (v2 == 0) {
        return 2;
    }
    v3 = (struct s_1410fb3f0_32 *)this->f0x10_64;
    this->f0x60_32 = v3->f0x10_32;
    this->f0x64_32 = v3->f0x2c_32;
    this->f0x68_64 = 0xffffffffffffffff;
    if (v3->f0x24_32 == 1) {
        v4 = (void *)this->f0x18_64;
        if (VCALL(v4, 2)(v4) /* likely */ != 0) {
            v5 = (void *)this->f0x18_64;
            v6 = (void *)VCALL(v5, 2)(v5) /* likely */;
            this->f0x68_64 = VCALL(v6, 1)(v6) /* likely */;
        }
    }
    v7 = (void *)this->f0x18_64;
    this->f0x70_32 = (uint32_t)VCALL(v7, 12)(v7) /* likely */;
    this->f0x74_32 = *(uint32_u *)(this->f0x10_64 + 32);
    v8 = (struct s_1410fbe10_0 *)this->f0x28_64;
    this->f0x81_8 = (v1->f0x4_32 & 0xf00) == 768;
    sub_1410fbe10(v8, this);
    return 1;
}
