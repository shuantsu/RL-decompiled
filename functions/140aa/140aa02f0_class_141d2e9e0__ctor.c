/* class_141d2e9e0::class_141d2e9e0 @ 0x140aa02f0
 * name: class_141d2e9e0::class_141d2e9e0 (vtable); C name class_141d2e9e0__ctor
 * 1003 bytes, 35 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dafc0, unwind sub_1419dafe0, unwind sub_1419db000, unwind sub_1419db020, unwind sub_1419db040, unwind sub_1419db060, unwind sub_1419db080, unwind sub_1419db0a0 (+6)
 * calls:
 *   0x140aa0302 class_141d30380::class_141d30380
 *   0x140aa04e4 sub_140324c10
 *   0x140aa0519 sub_140324c10
 *   0x140aa054e sub_140324c10
 *   0x140aa0583 sub_140324c10
 *   0x140aa05b8 sub_140324c10
 *   0x140aa05ed sub_140324c10
 *   0x140aa0622 sub_140324c10
 *   0x140aa0657 sub_140324c10
 *   0x140aa068c sub_140324c10
 *   0x140aa06c1 sub_140324c10
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d2e9e0 g_141d2e9e0 stored
 * constructor candidate of class_141d2e9e0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d2e9e0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2e9e0; /* likely: a class, its layout is in types.h; fields used here: f0x1b0_64, f0x1b8_64, f0x1c0_64, f0x1c8_64, f0x1d0_64, f0x1d8_32, f0x1e0_64, f0x1e8_32, f0x1f0_64, f0x1f8_64, f0x200_64, f0x208_64, f0x210_64, f0x218_64, f0x220_64, f0x228_64, … (77 in all) */

// 0x140aa02f0 class_141d2e9e0__ctor (1003 bytes)
// likely: the result (heuristic)
struct class_141d2e9e0 *class_141d2e9e0__ctor(struct class_141d2e9e0 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    class_141d30380__ctor((struct class_141d30380 *)this);
    this->vt = (void *)&g_141d2e9e0;
    this->f0x1b0_64 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1d8_32 = 0xffffffff;
    this->f0x1e0_64 = 0;
    this->f0x1e8_32 = 0xffffffff;
    this->f0x1f0_64 = 0;
    this->f0x1f8_64 = 0;
    this->f0x200_64 = 0;
    this->f0x208_64 = 0;
    this->f0x210_64 = 0;
    this->f0x218_64 = 0;
    this->f0x220_64 = 0;
    this->f0x228_64 = 0;
    this->f0x230_64 = 0;
    this->f0x238_64 = 0;
    this->f0x240_64 = 0;
    this->f0x248_64 = 0;
    this->f0x250_32 = 1;
    this->f0x254_32 = 0xffffffff;
    this->f0x258_64 = 0;
    this->f0x260_32 = 0;
    this->f0x268_64 = 0;
    this->f0x274_64 = 0;
    this->f0x280_64 = 0;
    this->f0x288_64 = 0;
    this->f0x290_64 = 0;
    this->f0x298_64 = 0;
    this->f0x2a0_64 = 0;
    this->f0x2a8_64 = 0;
    this->f0x2b0_64 = 0;
    this->f0x2b8_64 = 0;
    this->f0x2c0_64 = 0;
    this->f0x2c8_64 = 0;
    this->f0x2d0_64 = 0;
    this->f0x2d8_64 = 0;
    this->f0x2e0_64 = 0;
    this->f0x2e8_64 = 0;
    this->f0x2f0_64 = 0;
    this->f0x2f8_64 = 0;
    this->f0x300_64 = 0;
    this->f0x308_64 = 0;
    this->f0x310_64 = 0;
    this->f0x318_64 = 0;
    this->f0x320_64 = 0;
    this->f0x328_64 = 0;
    this->f0x330_64 = 0;
    this->f0x338_64 = 0;
    this->f0x340_64 = 0;
    this->f0x348_64 = 0;
    this->f0x350_64 = 0;
    this->f0x270_32 = 0;
    if (this->f0x274_32 != 0) {
        this->f0x274_32 = 0;
    }
    this->f0x298_32 = 0;
    if (this->f0x29c_32 != 0) {
        this->f0x29c_32 = 0;
    }
    this->f0x2a8_32 = 0;
    if (this->f0x2ac_32 != 0) {
        this->f0x2ac_32 = 0;
        v1 = this->f0x2a0_64;
        if (v1 != 0) {
            this->f0x2a0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    this->f0x2b8_32 = 0;
    if (this->f0x2bc_32 != 0) {
        this->f0x2bc_32 = 0;
        v2 = this->f0x2b0_64;
        if (v2 != 0) {
            this->f0x2b0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    this->f0x2c8_32 = 0;
    if (this->f0x2cc_32 != 0) {
        this->f0x2cc_32 = 0;
        v3 = this->f0x2c0_64;
        if (v3 != 0) {
            this->f0x2c0_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    this->f0x2d8_32 = 0;
    if (this->f0x2dc_32 != 0) {
        this->f0x2dc_32 = 0;
        v4 = this->f0x2d0_64;
        if (v4 != 0) {
            this->f0x2d0_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    this->f0x2e8_32 = 0;
    if (this->f0x2ec_32 != 0) {
        this->f0x2ec_32 = 0;
        v5 = this->f0x2e0_64;
        if (v5 != 0) {
            this->f0x2e0_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    this->f0x2f8_32 = 0;
    if (this->f0x2fc_32 != 0) {
        this->f0x2fc_32 = 0;
        v6 = this->f0x2f0_64;
        if (v6 != 0) {
            this->f0x2f0_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    this->f0x318_32 = 0;
    if (this->f0x31c_32 != 0) {
        this->f0x31c_32 = 0;
        v7 = this->f0x310_64;
        if (v7 != 0) {
            this->f0x310_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    this->f0x328_32 = 0;
    if (this->f0x32c_32 != 0) {
        this->f0x32c_32 = 0;
        v8 = this->f0x320_64;
        if (v8 != 0) {
            this->f0x320_64 = sub_140324c10(v8, 0, 8) /* likely */;
        }
    }
    this->f0x338_32 = 0;
    if (this->f0x33c_32 != 0) {
        this->f0x33c_32 = 0;
        v9 = this->f0x330_64;
        if (v9 != 0) {
            this->f0x330_64 = sub_140324c10(v9, 0, 8) /* likely */;
        }
    }
    this->f0x350_32 = 0;
    if (this->f0x354_32 != 0) {
        this->f0x354_32 = 0;
        v10 = this->f0x348_64;
        if (v10 != 0) {
            this->f0x348_64 = sub_140324c10(v10, 0, 8) /* likely */;
        }
    }
    return this;
}
