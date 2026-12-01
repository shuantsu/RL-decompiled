/* class_141dff7e8::vf10 @ 0x140ce7960
 * name: class_141dff7e8::vf10 (vtable); C name class_141dff7e8__vf10
 * 97 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce7991 sub_140324c10
 *   0x140ce79ae memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dff7e8 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141dff7e8 vtable_141dff7e8 [code]
 * interface:
 *   signature: i64@rax class_141dff7e8__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ce7960_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce7960_1) == 16, "");

struct class_141dff7e8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32 */

// 0x140ce7960 class_141dff7e8__vf10 (97 bytes)
// likely: the result (heuristic)
struct s_140ce7960_1 *class_141dff7e8__vf10(struct class_141dff7e8 *this, struct s_140ce7960_1 *a2)
{
    int32_t v1, v3;
    uint64_t v2;

    v1 = this->f0x30_32;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v1;
    a2->f0xc_32 = v1;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        a2->f0x0_64 = v2;
    }
    v3 = a2->f0x8_32;
    if (v3 != 0) {
        memcpy(v2, this->f0x28_64, (int64_t)v3 << 1) /* likely */;
    }
    return a2;
}
