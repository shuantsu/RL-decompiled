/* class_141b87058::~class_141b87058 (deleting) @ 0x140413530
 * name: class_141b87058::~class_141b87058 (deleting) (vtable); C name class_141b87058__deleting_dtor
 * 192 bytes, 11 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140413559 sub_140324820
 *   0x140413578 sub_140324820
 *   0x140413597 sub_140324820
 *   0x1404135b6 sub_140324820
 *   0x1404135c5 sub_140411dc0
 *   0x1404135d8 sub_1417096b8
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b87058 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x141b87058 vtable_141b87058 [code]
 * interface:
 *   signature: i64@rax class_141b87058__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b87058; /* likely: a class, its layout is in types.h; fields used here: f0x158_64, f0x160_64, f0x168_64, f0x170_64, f0x178_64, f0x180_64, f0x188_64, f0x190_64 */

// 0x140413530 class_141b87058__deleting_dtor (192 bytes)
// likely: the result (heuristic)
struct class_141b87058 *class_141b87058__deleting_dtor(struct class_141b87058 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->f0x190_64 = 0;
    v1 = this->f0x188_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x188_64 = 0;
    }
    this->f0x180_64 = 0;
    v2 = this->f0x178_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x178_64 = 0;
    }
    this->f0x170_64 = 0;
    v3 = this->f0x168_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x168_64 = 0;
    }
    this->f0x160_64 = 0;
    v4 = this->f0x158_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x158_64 = 0;
    }
    sub_140411dc0(this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
