/* class_141f1d9b0::vf11 @ 0x1410498d0
 * name: class_141f1d9b0::vf11 (vtable); C name class_141f1d9b0__vf11
 * 85 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141049901 sub_140ff73e0
 *   0x14104990c sub_141027130
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf0 g_142517bf0 read 8
 * class: class_141f1d9b0 (slot 11, introduced; also inherited by 6 classes) [likely]
 * vtable slots:
 *   slot 11 of 0x141f1cd38 vtable_141f1cd38 [code]
 *   slot 11 of 0x141f1d9b0 vtable_141f1d9b0 [code]
 *   slot 11 of 0x141f20b38 vtable_141f20b38 [code]
 *   slot 11 of 0x141f20d68 vtable_141f20d68 [code]
 *   slot 11 of 0x141f20fe0 vtable_141f20fe0 [code]
 *   slot 11 of 0x141f21100 vtable_141f21100 [code]
 *   slot 11 of 0x141f24608 vtable_141f24608 [code]
 * interface:
 *   signature: void class_141f1d9b0__vf11(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d9b0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_1410498d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[604];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410498d0_32) == 620, "");

struct s_140ff73e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1410498d0 class_141f1d9b0__vf11 (85 bytes)
// likely: that there is no result (heuristic)
void class_141f1d9b0__vf11(struct class_141f1d9b0 *this, uint32_t a2)
{
    struct s_1410498d0_32 *v1;

    v1 = (struct s_1410498d0_32 *)this->f0x18_64;
    if (v1 != NULL) {
        if ((v1->f0x8_32 & 0x100000) != 0) {
            sub_140ff73e0(*(uint64_u *)&g_142517bf0, v1->f0x268_32, this);
        }
        sub_141027130(this->f0x18_64, a2);
    }
    this->vt->vf14__purecall(this) /* likely */; return;
}
