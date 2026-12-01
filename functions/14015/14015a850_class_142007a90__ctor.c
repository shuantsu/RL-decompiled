/* class_142007a90::class_142007a90 @ 0x14015a850
 * name: class_142007a90::class_142007a90 (vtable); C name class_142007a90__ctor
 * 163 bytes, 4 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14015a900
 * calls:
 *   0x14015a86c sub_1400857c0
 *   0x14015a890 sub_140092130
 *   0x14015a8b1 sub_140092130
 *   0x14015a8d3 memset (import)
 *   0x14015a8e2 memset (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142007a90 g_142007a90 stored
 * constructor candidate of class_142007a90 [likely: installs]
 * interface:
 *   signature: i64@rax class_142007a90__ctor(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142007a90; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64 */

// 0x14015a850 class_142007a90__ctor (163 bytes)
// likely: the result (heuristic)
struct class_142007a90 *class_142007a90__ctor(struct class_142007a90 *this, uint32_t a2)
{
    uint64_t v1, v2;
    uint64_t local_30;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    sub_1400857c0(this, 1);
    this->vt = (void *)&g_142007a90;
    v1 = a2;
    this->f0x10_64 = 0xffffffffffffffff;
    this->f0x18_64 = v1;
    if (a2 == 0) {
        v2 = 0;
    } else {
        v2 = sub_140092130(v1) /* likely */;
    }
    this->f0x20_64 = v2;
    *(uint64_u *)((void *)this + 48) = 0xffffffffffffffff;
    this->f0x38_64 = 64;
    local_30 = (uint64_t)this;
    this->f0x40_64 = sub_140092130(64) /* likely */;
    this->f0x48_64 = 0;
    this->f0x50_64 = v1;
    memset(this->f0x20_64, 0, v1) /* likely */;
    memset(this->f0x40_64, 0, this->f0x38_64) /* likely */;
    return this;
}
