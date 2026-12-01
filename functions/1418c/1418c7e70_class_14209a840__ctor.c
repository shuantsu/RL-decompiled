/* class_14209a840::class_14209a840 @ 0x1418c7e70
 * name: class_14209a840::class_14209a840 (vtable); C name class_14209a840__ctor
 * 643 bytes, 1 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00240, unwind sub_141a00250, unwind sub_141a00260, unwind sub_141a00270, unwind sub_141a00283, unwind sub_141a00296, unwind sub_141a002a9, unwind sub_141a002bc (+6)
 * calls:
 *   0x1418c7e9f sub_14177b770
 *   0x1418c7eb7 class_1420a2e70::class_1420a2e70
 *   0x1418c7ed2 class_1420a2ec8::class_1420a2ec8
 *   0x1418c7f06 class_1420a2f20::class_1420a2f20
 *   0x1418c7f6c class_1420806d8::class_1420806d8
 *   0x1418c7fed class_1420a1af8::class_1420a1af8
 *   0x1418c8034 sub_14177bdd0
 *   0x1418c8046 sub_14177bdd0
 *   0x1418c805b sub_14177b770
 *   0x1418c8065 sub_14177b770
 *   0x1418c807a sub_14177b770
 *   0x1418c8084 sub_14177b770
 *   0x1418c8091 sub_14177b770
 *   0x1418c809e sub_1418c8480
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14209a840 g_14209a840 stored
 * constructor candidate of class_14209a840 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14209a840__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209a840; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0xf8_64, f0x100_64, f0x180_64, f0x188_64, f0x190_64, f0x198_64, f0x1a0_32, … (46 in all) */

// 0x1418c7e70 class_14209a840__ctor (643 bytes)
// likely: the result (heuristic)
struct class_14209a840 *class_14209a840__ctor(struct class_14209a840 *this, uint64_t a2)
{
    void *v1;
    uint64_t local_48;
    uint32_t local_38;

    local_48 = 0xfffffffffffffffe;
    this->vt = (void *)&g_14209a840;
    v1 = (void *)this + 48;
    sub_14177b770(v1);
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    class_1420a2e70__ctor((struct class_1420a2e70 *)((uint64_t)this + 112));
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    class_1420a2ec8__ctor((struct class_1420a2ec8 *)((uint64_t)this + 264));
    this->f0x180_64 = 0;
    this->f0x188_64 = 0;
    this->f0x190_64 = 0;
    this->f0x198_64 = 0;
    this->f0x1a0_32 = 0x3f8ccccd;
    class_1420a2f20__ctor((struct class_1420a2f20 *)((uint64_t)this + 424));
    this->f0x288_64 = 0;
    this->f0x290_64 = 0;
    this->f0x298_64 = 0;
    this->f0x2a0_32 = 0;
    local_38 = 0;
    this->f0x2a4_64 = 0;
    this->f0x2ac_32 = 0;
    this->f0x2b0_32 = 0;
    this->f0x2b4_32 = 0x3f8ccccd;
    class_1420806d8__ctor((struct class_1420806d8 *)((uint64_t)this + 696));
    this->f0x418_64 = 0;
    this->f0x420_64 = 0;
    this->f0x464_32 = 0x3f8ccccd;
    this->f0x42c_64 = 0;
    this->f0x428_32 = 0;
    this->f0x438_64 = 0;
    this->f0x434_32 = 0;
    this->f0x440_64 = 0;
    this->f0x448_64 = 0;
    this->f0x450_64 = 0;
    this->f0x458_64 = 0;
    this->f0x460_32 = 0x3f800000;
    this->f0x450_32 = 0x3f800000;
    this->f0x440_32 = 0x3f800000;
    class_1420a1af8__ctor((struct class_1420a1af8 *)((uint64_t)this + 1128));
    this->f0x520_64 = 0;
    this->f0x528_64 = 0;
    this->f0x548_32 = 0x3f8ccccd;
    this->f0x534_64 = 0;
    this->f0x530_32 = 0;
    this->f0x540_64 = 0;
    this->f0x53c_32 = 0;
    sub_14177bdd0((void *)this + 1360);
    sub_14177bdd0((void *)this + 1384);
    sub_14177b770((void *)this + 1408);
    sub_14177b770((void *)this + 1432);
    sub_14177b770((void *)this + 1456);
    sub_14177b770((void *)this + 1480);
    sub_14177b770((void *)this + 1504);
    sub_1418c8480((void *)this + 1536);
    this->f0x18_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x5f8_64 = 0;
    this->f0xf8_64 = (uint64_t)v1;
    this->f0x180_64 = (uint64_t)v1;
    this->f0x418_64 = (uint64_t)v1;
    this->f0x288_64 = (uint64_t)v1;
    this->f0x520_64 = (uint64_t)v1;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x10_64 = a2;
    return this;
}
