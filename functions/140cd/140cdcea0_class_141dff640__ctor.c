/* class_141dff640::class_141dff640 @ 0x140cdcea0
 * name: class_141dff640::class_141dff640 (vtable); C name class_141dff640__ctor
 * 507 bytes, 13 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f0ff0, unwind sub_1419f1010, unwind sub_1419f1030, unwind sub_1419f1050, unwind sub_1419f1070
 * calls:
 *   0x140cdcec9 class_142008530::class_142008530
 *   0x140cdd010 (indirect)
 *   0x140cdd061 sub_140cd5770
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dff488 g_141dff488 stored
 *   0x141dff628 g_141dff628 stored
 *   0x141dff640 g_141dff640 stored
 *   0x141dff718 g_141dff718 stored
 *   0x142380c50 g_142380c50 read|addr 4
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_141dff640 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141dff640__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff640; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x78_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_32, f0xd8_64, f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x108_64, f0x110_64, … (40 in all) */

struct class_141dff488; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140cdcea0 class_141dff640__ctor (507 bytes)
// likely: the result (heuristic)
struct class_141dff640 *class_141dff640__ctor(struct class_141dff640 *this, uint64_t a2)
{
    void *v1, *v2;
    struct class_141dff488 *v3;
    uint64_t v4, v5, v6, v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)this;
    class_142008530__ctor((struct class_142008530 *)this, 0, 0, 0);
    this->vt = (void *)&g_141dff640;
    this->class_142008508_base.vt = (void *)&g_141dff718;
    *(ptr_u *)shadow_1 = (void *)this + 176;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_32 = 0x10000;
    this->f0xd8_64 = (uint64_t)&this->f0xe8_64;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_64 = 0;
    this->f0x158_64 = 0;
    this->f0x160_64 = 0;
    this->f0x168_64 = 0;
    this->f0x170_64 = 0;
    this->f0x178_64 = 0;
    this->f0x180_64 = 0;
    this->f0xb0_64 = (uint64_t)&g_141dff628;
    this->f0x188_64 = a2;
    this->f0x190_64 = 0;
    this->f0x198_64 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1a8_64 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1d0_64 = 0;
    if (*(uint32_u *)&g_142380c50 == 0) {
        return this;
    }
    v1 = (void *)&g_142380c50;
    do {
        *(uint32_u *)shadow_1 = 72;
        v2 = *(ptr_u *)&g_14251f348;
        v3 = (struct class_141dff488 *)VCALL(v2, 14)(v2, this, 16, shadow_1) /* likely */;
        *(ptr_u *)shadow_1 = v3;
        if (v3 != NULL) {
            v3->vt = (void *)&g_141dff488;
            v3->f0x8_64 = (uint64_t)v1;
        }
        v4 = this->f0x70_64;
        v5 = v4 + 1;
        v6 = this->f0x78_64;
        if (v5 >= v4) {
            if (v5 <= v6) goto continue_b11;
            v7 = (v5 >> 2) + v5;
        } else {
            if (v5 >= v6 >> 1) goto continue_b11;
            v7 = v5;
        }
        sub_140cd5770((void *)this + 104, (void *)this + 104, v7);
    continue_b11:
        this->f0x70_64 = v5;
        *(ptr_u *)(this->f0x68_64 + (v5 << 3) - 8) = v3;
        v1 = v1 + 32;
    } while (*(uint32_u *)v1 != 0);
    return this;
}
