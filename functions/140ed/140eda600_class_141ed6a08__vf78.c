/* class_141ed6a08::vf78 @ 0x140eda600
 * name: class_141ed6a08::vf78 (vtable); C name class_141ed6a08__vf78
 * 61 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eda61b (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ed6a08 (slot 78, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 78 of 0x141ed6a08 vtable_141ed6a08 [code]
 * interface:
 *   signature: i32@rax class_141ed6a08__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed6a08; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140eda600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda600_32) == 108, "");

// 0x140eda600 class_141ed6a08__vf78 (61 bytes)
// likely: the result (heuristic)
int32_t class_141ed6a08__vf78(struct class_141ed6a08 *this, void *a2)
{
    uint64_t v1;

    if (this->f0x60_64 == 0 || a2 == NULL) {
        return 0;
    }
    v1 = VCALL(a2, 78)(a2) /* likely */;
    return *(uint32_u *)(this->f0x60_64 + 104) == (uint32_t)v1;
}
