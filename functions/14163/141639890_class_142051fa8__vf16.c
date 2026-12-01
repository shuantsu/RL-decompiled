/* class_142051fa8::vf16 @ 0x141639890
 * name: class_142051fa8::vf16 (vtable); C name class_142051fa8__vf16
 * 122 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416398b7 (indirect)
 *   0x1416398c5 sub_1413bca00
 *   0x1416398d5 (indirect)
 *   0x1416398de sub_141374610
 *   0x1416398f7 sub_1413743d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051fa8 (slot 16, introduced; also inherited by 6 classes) [likely]
 * vtable slots:
 *   slot 16 of 0x142051230 vtable_142051230 [code]
 *   slot 16 of 0x142051fa8 vtable_142051fa8 [code]
 *   slot 16 of 0x142052318 vtable_142052318 [code]
 *   slot 16 of 0x142052750 vtable_142052750 [code]
 *   slot 16 of 0x142052988 vtable_142052988 [code]
 *   slot 16 of 0x142053610 vtable_142053610 [code]
 *   slot 16 of 0x1420543e0 vtable_1420543e0 [code]
 * interface:
 *   signature: i64@rax class_142051fa8__vf16(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413743d0_0; /* likely: accessed elsewhere (types.h) */

struct class_142051fa8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

struct s_141639890_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639890_32) == 44, "");

struct s_1413bca00_0; /* likely: accessed elsewhere (types.h) */

struct s_1413743d0_1; /* likely: accessed elsewhere (types.h) */

// 0x141639890 class_142051fa8__vf16 (122 bytes)
// likely: the result (heuristic)
struct s_1413743d0_0 *class_142051fa8__vf16(struct class_142051fa8 *this, struct s_1413743d0_0 *a2)
{
    void *v1;
    struct s_141639890_32 *v2;
    struct s_1413743d0_1 *v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x20_64;
    if (v1 == NULL) {
        v2 = (struct s_141639890_32 *)this->f0x18_64;
        shadow_0 = v2->f0x28_32;
        v3 = (struct s_1413743d0_1 *)sub_1413bca00(VCALL(v2, 67)(v2, v1) /* likely */, &shadow_0);
        if (v3 != NULL) {
            sub_1413743d0(a2, v3);
            return a2;
        }
        v1 = (void *)this->vt->vf15(this) /* likely */;
    }
    sub_141374610(a2, v1);
    return a2;
}
