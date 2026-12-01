/* class_142008130::vf34 @ 0x14135c240
 * name: class_142008130::vf34 (vtable); C name class_142008130__vf34
 * 170 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135c264 EnterCriticalSection (import)
 *   0x14135c2c0 (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008130 (slot 34, overrides _purecall) [likely]
 * vtable slots:
 *   slot 34 of 0x142008130 vtable_142008130 [code]
 * interface:
 *   signature: void class_142008130__vf34(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142008130::vf24 at 0x14135bad2, through class_142008130::vf34 (vf34__purecall)
 */
struct class_142008130; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x90_64, f0xc8_64 */

struct s_14135c240_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135c240_1) == 80, "");

struct s_14135c240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64;
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135c240_32) == 576, "");

struct s_14135c240_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14135c240_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135c240_33) == 24, "");

// 0x14135c240 class_142008130__vf34 (170 bytes)
// likely: that there is no result (heuristic)
void class_142008130__vf34(struct class_142008130 *this, struct s_14135c240_1 *a2)
{
    void *v1;
    struct s_14135c240_33 *v2;

    v1 = (void *)this + 152;
    EnterCriticalSection(v1) /* likely */;
    if ((this->f0x38_32 & 0x1000) != 0) {
        a2->f0x40_64 = a2->f0x40_64 + *(uint64_u *)(this->f0xc8_64 + 560);
        a2->f0x48_64 = a2->f0x48_64 + *(uint64_u *)(this->f0xc8_64 + 568);
    }
    v2 = (struct s_14135c240_33 *)this->f0x90_64;
    while ((uint64_t)v2 != ((uint64_t)this == 0xffffffffffffff78 ? 0 : (uint64_t)this + 128)) {
        VCALL(v2, 34)(v2, a2) /* likely */;
        v2 = (struct s_14135c240_33 *)v2->f0x10_64;
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
