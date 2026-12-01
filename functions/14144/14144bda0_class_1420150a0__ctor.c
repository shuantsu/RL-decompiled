/* class_1420150a0::class_1420150a0 @ 0x14144bda0
 * name: class_1420150a0::class_1420150a0 (vtable); C name class_1420150a0__ctor
 * 312 bytes, 6 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144be4b (indirect)
 *   0x14144beb4 sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200cec0 g_14200cec0 stored
 *   0x142011630 g_142011630 stored
 *   0x142011638 g_142011638 stored
 *   0x1420150a0 g_1420150a0 stored
 *   0x1420150a8 g_1420150a8 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_1420150a0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420150a0__ctor(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420150a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x70_64, f0x78_64, f0x88_64 */

struct class_14200cec0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_32, f0x68_64, f0x70_64, f0x78_64 */

// 0x14144bda0 class_1420150a0__ctor (312 bytes)
// likely: the result (heuristic)
struct class_1420150a0 *class_1420150a0__ctor(struct class_1420150a0 *this)
{
    void *v1;
    struct class_14200cec0 *v2, *v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 71;
    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_142011630;
    this->f0x8_32 = 1;
    this->f0x10_64 = (uint64_t)&g_142011638;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->vt = (void *)&g_1420150a0;
    this->f0x10_64 = (uint64_t)&g_1420150a8;
    this->f0x88_64 = 0;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_14200cec0 *)VCALL(v1, 14)(v1, this, 128, &shadow_0) /* likely */;
    if (v2 != NULL) {
        v2->vt = (void *)&g_141dfa7f0;
        v2->f0x8_32 = 1;
        v2->f0x10_32 = 0;
        v2->f0x18_64 = 0;
        v2->f0x20_64 = 0;
        v2->f0x28_64 = 0;
        v2->f0x30_64 = 0;
        v2->f0x38_64 = 0;
        v2->f0x40_64 = 0;
        v2->f0x48_64 = (uint64_t)&v2->f0x68_64;
        v2->f0x50_64 = 0;
        v2->f0x58_64 = 0;
        v2->f0x60_32 = 0;
        v2->vt = (void *)&g_14200cec0;
        v2->f0x68_64 = 0;
        v2->f0x70_64 = 0;
        v2->f0x78_64 = 0;
    }
    v3 = (struct class_14200cec0 *)this->f0x88_64;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    this->f0x88_64 = (uint64_t)v2;
    return this;
}
