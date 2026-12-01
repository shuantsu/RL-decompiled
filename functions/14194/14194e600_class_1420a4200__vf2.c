/* class_1420a4200::vf2 @ 0x14194e600
 * name: class_1420a4200::vf2 (vtable); C name class_1420a4200__vf2
 * 123 bytes, 9 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194e61d sub_141968c20
 *   0x14194e62f sub_14194e050
 *   0x14194e644 sub_141968980
 *   0x14194e656 sub_14194ddd0
 *   0x14194e65e sub_14194e970
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a4200 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x1420a4200 vtable_1420a4200 [code]
 * interface:
 *   signature: void class_1420a4200__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a4200; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x20_64, f0x30_32 */

struct s_141968980_0; /* likely: accessed elsewhere (types.h) */

struct s_14194ddd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14194e600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8920];
    uint32_t f0x22d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194e600_32) == 8924, "");

// 0x14194e600 class_1420a4200__vf2 (123 bytes)
// likely: that there is no result (heuristic)
void class_1420a4200__vf2(struct class_1420a4200 *this, struct s_141968980_0 *a2)
{
    struct s_141968980_0 *v1;
    struct s_14194ddd0_0 *v2, *v3;

    v1 = (struct s_141968980_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_141968c20(v1, (void *)this + 80);
    }
    v2 = (struct s_14194ddd0_0 *)this->f0x20_64;
    if (v2 != NULL) {
        sub_14194e050(v2, (void *)this + 80);
    }
    this->f0x18_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_141968980(a2, (void *)this + 80);
    }
    v3 = (struct s_14194ddd0_0 *)this->f0x20_64;
    if (v3 != NULL) {
        sub_14194ddd0(v3, (void *)this + 80);
    }
    sub_14194e970(this);
    this->f0x30_32 = *(uint32_u *)(this->f0x8_64 + 8920);
    return;
}
