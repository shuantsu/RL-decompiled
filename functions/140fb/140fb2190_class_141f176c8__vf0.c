/* class_141f176c8::vf0 @ 0x140fb2190
 * name: class_141f176c8::vf0 (vtable); C name class_141f176c8__vf0
 * 105 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb21a0 sub_140fa2eb0
 *   0x140fb21b9 sub_140fe0a60
 *   0x140fb21c8 sub_140fe3780
 *   0x140fb21cd sub_14102d950
 *   0x140fb21d9 sub_140fae1c0
 *   0x140fb21e1 sub_140fdb550
 *   0x140fb21e6 LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b98 g_142517b98 read 8
 *   0x142517c10 g_142517c10 read 8
 *   0x142517c28 g_142517c28 read 8
 * class: class_141f176c8 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141f176c8 vtable_141f176c8 [code]
 * interface:
 *   signature: void class_141f176c8__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa1b60_0; /* likely: accessed elsewhere (types.h) */

struct class_141f176c8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140fb2190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2190_32) == 140, "");

struct s_140fe0a60_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe3780_0; /* likely: accessed elsewhere (types.h) */

// 0x140fb2190 class_141f176c8__vf0 (105 bytes)
// likely: that there is no result (heuristic)
void class_141f176c8__vf0(struct class_141f176c8 *this, struct s_140fa1b60_0 *a2)
{
    uint32_t v1;

    sub_140fa2eb0();
    v1 = *(uint32_u *)(this->f0x8_64 + 136) + 1;
    sub_140fe0a60(*(uint64_u *)&g_142517c10, v1);
    sub_140fe3780(*(uint64_u *)&g_142517c28, v1);
    sub_14102d950();
    sub_140fae1c0(*(uint64_u *)&g_142517b98);
    sub_140fdb550(a2);
    LeaveCriticalSection() /* likely */;
    return;
}
