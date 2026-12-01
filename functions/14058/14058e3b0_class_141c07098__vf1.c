/* class_141c07098::vf1 @ 0x14058e3b0
 * name: class_141c07098::vf1 (vtable); C name class_141c07098__vf1
 * 63 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058e3d2 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c07098 (slot 1, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 1 of 0x141c07098 vtable_141c07098 [code]
 * interface:
 *   signature: i64@rax class_141c07098__vf1(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c07098; /* likely: a class, its layout is in types.h; fields used here: f0x50_32 */

struct s_14058e3b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* pointer */
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058e3b0_1) == 636, "");

// 0x14058e3b0 class_141c07098__vf1 (63 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t class_141c07098__vf1(struct class_141c07098 *this, struct s_14058e3b0_1 *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a2->f0x270_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a3 - a2->f0x278_32;
        v2 = VCALL(v1, 3)(v1, v3) /* likely */;
        if (v2 != 0) {
            this->f0x50_32 = 0;
            return v2;
        }
    }
    return v2;
}
