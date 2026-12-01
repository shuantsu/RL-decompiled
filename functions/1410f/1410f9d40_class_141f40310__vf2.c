/* class_141f40310::vf2 @ 0x1410f9d40
 * name: class_141f40310::vf2 (vtable); C name class_141f40310__vf2
 * 162 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410f9d60 memset (import)
 *   0x1410f9dad memset (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f40310 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141f40310 vtable_141f40310 [code]
 * interface:
 *   signature: i32@rax class_141f40310__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f40310::vf7 at 0x1410ee831, through class_141f40310::vf2 (vf2__purecall)
 */
struct class_141f40310; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x28_64, f0x40_32, f0x4c_32, f0x230_64 */

struct s_1410f9d40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f9d40_32) == 28, "");

// 0x1410f9d40 class_141f40310__vf2 (162 bytes)
// likely: the result (heuristic)
int32_t class_141f40310__vf2(struct class_141f40310 *this)
{
    uint64_t v1, v3, v4;
    struct s_1410f9d40_32 *v2;
    uint32_t v5;

    v1 = this->f0x28_64;
    if (v1 != 0) {
        memset(v1, 0, this->f0x40_32 << 2) /* likely */;
    }
    v2 = (struct s_1410f9d40_32 *)this->f0x10_64;
    this->f0x4c_32 = 0;
    if ((v2->f0x18_32 & 0xfffffffc) == 0) {
        this->f0x230_64 = 0;
        return 1;
    }
    v3 = 0;
    do {
        *(uint128_u *)((void *)this + ((v3 + 31) << 4)) = 0;
        v4 = *(uint64_u *)((void *)this + (v3 << 3) + 272);
        if (v4 != 0) {
            memset(v4, 0, *(uint32_u *)((void *)this + ((uint64_t)(uint32_t)((v3 << 2) + 3) << 2) + 80) << 4) /* likely */;
        }
        v5 = (uint32_t)v3 + 1;
        v3 = v5;
    } while (v5 < *(uint32_u *)(this->f0x10_64 + 24) >> 2);
    this->f0x230_64 = 0;
    return 1;
}
