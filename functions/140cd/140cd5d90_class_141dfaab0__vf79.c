/* class_141dfaab0::vf79 @ 0x140cd5d90
 * name: class_141dfaab0::vf79 (vtable); C name class_141dfaab0__vf79
 * 137 bytes, 11 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd5da3 sub_140cd4020
 *   0x140cd5daf sub_140cd3f60
 *   0x140cd5dc9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140cd5ddd (indirect)
 *   0x140cd5e06 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dfaab0 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: i64@rax class_141dfaab0__vf79(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x90_64, f0x45c8_64 */

struct s_140cd5d90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140cd5d90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd5d90_32) == 24, "");

// 0x140cd5d90 class_141dfaab0__vf79 (137 bytes)
// likely: the result (heuristic)
uint64_t class_141dfaab0__vf79(struct class_141dfaab0 *this)
{
    uint64_t v1;
    void *v2;
    struct s_140cd5d90_32 *v3, *v4;

    sub_140cd4020((void *)this + 1672);
    v1 = sub_140cd3f60((void *)this + 840);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (this->f0x45c8_64 != 0) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v2 = (void *)this->f0x90_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2) /* likely */;
    }
    v3 = (struct s_140cd5d90_32 *)this->f0x20_64;
    v1 = (uint64_t)this + 24;
    while ((uint64_t)v3 != ((uint64_t)this == 0xffffffffffffffe8 ? 0 : (uint64_t)this + 16)) {
        v4 = (struct s_140cd5d90_32 *)v3->f0x10_64;
        v1 = VCALL(v3, 1)(v3, 3) /* likely */;
        v3 = v4;
    }
    return v1;
}
