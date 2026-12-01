/* sub_1413c1cf0 @ 0x1413c1cf0
 * 212 bytes, 6 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c1d24 sub_1413bd760
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142010360 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1413c1cf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010360; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x378_32, f0x378_64, f0x37c_32, f0x380_32, f0x390_64, f0x398_64, f0x3a8_64 */

struct class_14200fc90; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

struct s_1413c1cf0_16 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1cf0_16) == 56, "");

// 0x1413c1cf0 sub_1413c1cf0 (212 bytes)
// likely: the result (heuristic)
struct s_1413c1cf0_16 *sub_1413c1cf0(struct class_142010360 *this)
{
    struct class_14200fc90 *v1;
    uint64_t v2;
    struct s_1413c1cf0_16 *v3;

    v1 = (struct class_14200fc90 *)this->f0x38_64;
    v2 = v1->f0x18_64;
    if (v2 < 56) {
        v3 = (struct s_1413c1cf0_16 *)sub_1413bd760((void *)v1 + 16, 56);
    } else {
        v3 = (struct s_1413c1cf0_16 *)v1->f0x10_64;
        v1->f0x10_64 = (uint64_t)v3 + 56;
        v1->f0x18_64 = v2 - 56;
    }
    if (v3 == NULL) {
        return NULL;
    }
    v3->f0x0_64 = 0;
    v3->f0x8_64 = 0;
    v3->f0x10_32 = 0;
    v3->f0x18_64 = 0;
    v3->f0x20_64 = 0;
    v3->f0x28_64 = 0;
    v3->f0x30_64 = 0;
    v3->f0xc_32 = this->f0x378_32;
    v3->f0x18_64 = this->f0x390_64;
    v3->f0x8_32 = this->f0x380_32;
    v3->f0x20_64 = this->f0x3a8_64;
    v3->f0x10_32 = this->f0x37c_32;
    v3->f0x28_64 = this->f0x398_64;
    this->f0x378_64 = 0;
    this->f0x380_32 = 0;
    this->f0x390_64 = 0;
    this->f0x398_64 = 0;
    this->f0x3a8_64 = 0;
    return v3;
}
