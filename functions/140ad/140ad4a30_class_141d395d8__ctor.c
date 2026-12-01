/* class_141d395d8::class_141d395d8 @ 0x140ad4a30
 * name: class_141d395d8::class_141d395d8 (vtable); C name class_141d395d8__ctor
 * 705 bytes, 26 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dbaa0, unwind sub_1419dbac0, unwind sub_1419dbae0, unwind sub_1419dbb00, unwind sub_1419dbb20
 * calls:
 *   0x140ad4a42 class_141d30380::class_141d30380
 *   0x140ad4b99 sub_140324c10
 *   0x140ad4bce sub_140324c10
 *   0x140ad4c03 sub_140324c10
 *   0x140ad4c38 sub_140324c10
 *   0x140ad4c6d sub_140324c10
 *   0x140ad4ca2 sub_140324c10
 *   0x140ad4cd7 sub_140324c10
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d395d8 g_141d395d8 stored
 * constructor candidate of class_141d395d8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d395d8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d395d8; /* likely: a class, its layout is in types.h; fields used here: f0x1b0_64, f0x1b8_64, f0x1c0_32, f0x1c8_64, f0x1d0_32, f0x1d8_64, f0x1e0_32, f0x1e4_32, f0x1e8_64, f0x1f0_64, f0x1f8_64, f0x200_32, f0x208_64, f0x210_32, f0x214_32, f0x214_64, … (52 in all) */

// 0x140ad4a30 class_141d395d8__ctor (705 bytes)
// likely: the result (heuristic)
struct class_141d395d8 *class_141d395d8__ctor(struct class_141d395d8 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    class_141d30380__ctor((struct class_141d30380 *)this);
    this->vt = (void *)&g_141d395d8;
    this->f0x1b0_64 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1c0_32 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1d0_32 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1e0_32 = 0;
    this->f0x1e4_32 = this->f0x1e4_32 & 0xfffffffe;
    this->f0x1e4_32 = this->f0x1e4_32 | 2;
    this->f0x1e8_64 = 0xffffffffffffffff;
    this->f0x1f0_64 = 0;
    this->f0x1f8_64 = 0;
    this->f0x200_32 = 0;
    this->f0x208_64 = 0;
    this->f0x214_64 = 0;
    this->f0x21c_32 = 0;
    this->f0x220_64 = 0;
    this->f0x228_64 = 0;
    this->f0x230_64 = 0;
    this->f0x238_64 = 0;
    this->f0x240_64 = 0;
    this->f0x248_64 = 0;
    this->f0x250_64 = 0;
    this->f0x258_64 = 0;
    this->f0x260_64 = 0;
    this->f0x268_64 = 0;
    this->f0x270_64 = 0;
    this->f0x278_64 = 0;
    this->f0x280_64 = 0;
    this->f0x288_64 = 0;
    this->f0x290_64 = 0;
    this->f0x298_64 = 0;
    this->f0x2a0_64 = 0;
    this->f0x2a8_64 = 0;
    this->f0x2b0_32 = 0;
    this->f0x210_32 = 0;
    if (this->f0x214_32 != 0) {
        this->f0x214_32 = 0;
    }
    this->f0x228_32 = 0;
    if (this->f0x22c_32 != 0) {
        this->f0x22c_32 = 0;
    }
    this->f0x238_32 = 0;
    if (this->f0x23c_32 != 0) {
        this->f0x23c_32 = 0;
        v1 = this->f0x230_64;
        if (v1 != 0) {
            this->f0x230_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    this->f0x248_32 = 0;
    if (this->f0x24c_32 != 0) {
        this->f0x24c_32 = 0;
        v2 = this->f0x240_64;
        if (v2 != 0) {
            this->f0x240_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    this->f0x258_32 = 0;
    if (this->f0x25c_32 != 0) {
        this->f0x25c_32 = 0;
        v3 = this->f0x250_64;
        if (v3 != 0) {
            this->f0x250_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    this->f0x268_32 = 0;
    if (this->f0x26c_32 != 0) {
        this->f0x26c_32 = 0;
        v4 = this->f0x260_64;
        if (v4 != 0) {
            this->f0x260_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    this->f0x278_32 = 0;
    if (this->f0x27c_32 != 0) {
        this->f0x27c_32 = 0;
        v5 = this->f0x270_64;
        if (v5 != 0) {
            this->f0x270_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    this->f0x288_32 = 0;
    if (this->f0x28c_32 != 0) {
        this->f0x28c_32 = 0;
        v6 = this->f0x280_64;
        if (v6 != 0) {
            this->f0x280_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    this->f0x2a0_32 = 0;
    if (this->f0x2a4_32 != 0) {
        this->f0x2a4_32 = 0;
        v7 = this->f0x298_64;
        if (v7 != 0) {
            this->f0x298_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    return this;
}
