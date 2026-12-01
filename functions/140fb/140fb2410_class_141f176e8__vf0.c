/* class_141f176e8::vf0 @ 0x140fb2410
 * name: class_141f176e8::vf0 (vtable); C name class_141f176e8__vf0
 * 82 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb2420 sub_140fa2eb0
 *   0x140fb2434 sub_141088730
 *   0x140fb244a sub_140fb1d40
 *   0x140fb244f LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f176e8 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141f176e8 vtable_141f176e8 [code]
 * interface:
 *   signature: void class_141f176e8__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa1b60_0; /* likely: accessed elsewhere (types.h) */

struct class_141f176e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140fb2410_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[128];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2410_32) == 140, "");

// 0x140fb2410 class_141f176e8__vf0 (82 bytes)
// likely: that there is no result (heuristic)
void class_141f176e8__vf0(struct class_141f176e8 *this, struct s_140fa1b60_0 *a2)
{
    uint64_t v1, v3;
    struct s_140fb2410_32 *v2;

    sub_140fa2eb0();
    v1 = this->f0x8_64 + 4;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    v2 = (struct s_140fb2410_32 *)this->f0x8_64;
    v2->f0x0_32 = v2->f0x0_32 - 1;
    sub_141088730(0);
    v3 = this->f0x8_64 + 136;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    sub_140fb1d40(this->f0x8_64, a2);
    LeaveCriticalSection() /* likely */;
    return;
}
