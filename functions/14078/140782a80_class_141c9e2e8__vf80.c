/* class_141c9e2e8::vf80 @ 0x140782a80
 * name: class_141c9e2e8::vf80 (vtable); C name class_141c9e2e8__vf80
 * 99 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140782aa4 sub_1407d3150
 *   0x140782aab sub_1407d3190
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c9e2e8 (slot 80, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 80 of 0x141c9e2e8 vtable_141c9e2e8 [code]
 * interface:
 *   signature: i32@rax class_141c9e2e8__vf80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140782a80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782a80_1) == 129, "");

struct class_141c9e2e8; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64 */

// 0x140782a80 class_141c9e2e8__vf80 (99 bytes)
// likely: the result (heuristic)
int32_t class_141c9e2e8__vf80(struct class_141c9e2e8 *this, struct s_140782a80_1 *a2, uint64_t a3, void *a4)
{
    uint64_t v1;

    if (a2->f0x80_8 != 0) {
        v1 = sub_1407d3190(a2);
    } else {
        v1 = sub_1407d3150(a2);
    }
    if (v1 != this->f0xe0_64) {
        return 0;
    }
    *(ptr_u *)a4 = a2;
    return 1;
}
