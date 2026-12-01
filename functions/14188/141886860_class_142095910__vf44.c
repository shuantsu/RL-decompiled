/* class_142095910::vf44 @ 0x141886860
 * name: class_142095910::vf44 (vtable); C name class_142095910__vf44
 * 104 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188688a sub_1418869c0
 *   0x141886892 sub_14186eec0
 *   0x1418868b8 sub_1418f6130
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142095910 (slot 44, overrides _purecall) [likely]
 * vtable slots:
 *   slot 44 of 0x142095910 vtable_142095910 [code]
 * interface:
 *   signature: void class_142095910__vf44(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141886860_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141886860_1) == 12, "");

struct class_142095910; /* likely: a class, its layout is in types.h; fields used here: f0xec_32, f0x1e0_32, f0x1e4_32, f0x1e8_32 */

// 0x141886860 class_142095910__vf44 (104 bytes)
// likely: that there is no result (heuristic)
void class_142095910__vf44(struct class_142095910 *this, struct s_141886860_1 *a2)
{
    uint32_t v1, v2;
    uint64_t local_18;
    uint32_t local_10;

    this->f0x1e0_32 = a2->f0x0_32;
    this->f0x1e4_32 = a2->f0x4_32;
    this->f0x1e8_32 = a2->f0x8_32;
    sub_1418869c0(this);
    sub_14186eec0(this);
    v1 = a2->f0x8_32;
    v2 = this->f0xec_32;
    local_18 = a2->f0x0_64;
    local_10 = v1;
    sub_1418f6130(v2, 1, &local_18, __noarg);
    return;
}
