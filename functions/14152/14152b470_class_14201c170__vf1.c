/* class_14201c170::vf1 @ 0x14152b470
 * name: class_14201c170::vf1 (vtable); C name class_14201c170__vf1
 * 142 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152b497 (indirect)
 *   0x14152b4d2 sub_141506c40
 *   0x14152b4e5 sub_14135f720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201abf0 g_14201abf0 stored
 * class: class_14201c170 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: void class_14201c170__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14152b470_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b470_1) == 72, "");

struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x50_64 */

struct class_14201abf0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x60_64, f0x68_8, f0x70_64 */

// 0x14152b470 class_14201c170__vf1 (142 bytes)
// likely: that there is no result (heuristic)
void class_14201c170__vf1(struct class_14201c170 *this, struct s_14152b470_1 *a2)
{
    void *v1;
    struct class_14201abf0 *v2, *v3;

    this->f0x10_64 = (uint64_t)a2;
    v1 = (void *)a2->f0x40_64;
    v2 = (struct class_14201abf0 *)VCALL(v1, 10)(v1, 120, 0) /* likely */;
    if (v2 != NULL) {
        v2->f0x8_32 = 1;
        v2->vt = (void *)&g_14201abf0;
        v2->f0x10_64 = 0;
        v2->f0x18_64 = 0;
        v2->f0x20_64 = 0;
        v2->f0x60_64 = 0;
        v2->f0x68_8 = 0;
        v2->f0x70_64 = 0;
        sub_141506c40(v2, a2);
    }
    v3 = (struct class_14201abf0 *)this->f0x50_64;
    if (v3 != NULL) {
        sub_14135f720(v3);
    }
    this->f0x50_64 = (uint64_t)v2;
    return;
}
