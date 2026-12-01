/* class_141d39978::class_141d39978 @ 0x140ad4600
 * name: class_141d39978::class_141d39978 (vtable); C name class_141d39978__ctor
 * 1072 bytes, 44 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419db980, unwind sub_1419db9a0, unwind sub_1419db9c0, unwind sub_1419db9e0, unwind sub_1419dba00, unwind sub_1419dba20, unwind sub_1419dba40, unwind sub_1419dba60 (+1)
 * calls:
 *   0x140ad4612 class_141d39798::class_141d39798
 *   0x140ad479a sub_140324c10
 *   0x140ad47cf sub_140324c10
 *   0x140ad4804 sub_140324c10
 *   0x140ad4839 sub_140324c10
 *   0x140ad486e sub_140324c10
 *   0x140ad48a3 sub_140324c10
 *   0x140ad48d8 sub_140324c10
 *   0x140ad490d sub_140324c10
 *   0x140ad4942 sub_140324c10
 *   0x140ad4977 sub_140324c10
 *   0x140ad49ac sub_140324c10
 *   0x140ad49e1 sub_140324c10
 *   0x140ad4a16 sub_140324c10
 * structure: 28 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d39978 g_141d39978 stored
 * constructor candidate of class_141d39978 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d39978__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39978; /* likely: a class, its layout is in types.h; fields used here: f0x210_32, f0x218_64, f0x220_64, f0x228_64, f0x230_32, f0x238_64, f0x240_32, f0x240_64, f0x244_32, f0x248_64, f0x250_32, f0x250_64, f0x254_32, f0x258_64, f0x260_32, f0x260_64, … (71 in all) */

// 0x140ad4600 class_141d39978__ctor (1072 bytes)
// likely: the result (heuristic)
struct class_141d39978 *class_141d39978__ctor(struct class_141d39978 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    class_141d39798__ctor((struct class_141d39798 *)this);
    this->vt = (void *)&g_141d39978;
    this->f0x218_64 = 0;
    this->f0x220_64 = 0;
    this->f0x228_64 = 0;
    this->f0x230_32 = 0xffffffff;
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
    this->f0x2b0_64 = 0;
    this->f0x2b8_64 = 0;
    this->f0x2c0_64 = 0;
    this->f0x2c8_64 = 0;
    this->f0x2d0_64 = 0;
    this->f0x2d8_64 = 0;
    this->f0x2e0_64 = 0;
    this->f0x2e8_64 = 0;
    this->f0x2f0_64 = 0;
    this->f0x2f8_32 = 0xffffffff;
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
    this->f0x350_32 = 0;
    this->f0x210_32 = this->f0x210_32 | 2;
    this->f0x240_32 = 0;
    if (this->f0x244_32 != 0) {
        this->f0x244_32 = 0;
    }
    this->f0x250_32 = 0;
    if (this->f0x254_32 != 0) {
        this->f0x254_32 = 0;
    }
    this->f0x260_32 = 0;
    if (this->f0x264_32 != 0) {
        this->f0x264_32 = 0;
        v1 = this->f0x258_64;
        if (v1 != 0) {
            this->f0x258_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    this->f0x270_32 = 0;
    if (this->f0x274_32 != 0) {
        this->f0x274_32 = 0;
        v2 = this->f0x268_64;
        if (v2 != 0) {
            this->f0x268_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    this->f0x280_32 = 0;
    if (this->f0x284_32 != 0) {
        this->f0x284_32 = 0;
        v3 = this->f0x278_64;
        if (v3 != 0) {
            this->f0x278_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    this->f0x290_32 = 0;
    if (this->f0x294_32 != 0) {
        this->f0x294_32 = 0;
        v4 = this->f0x288_64;
        if (v4 != 0) {
            this->f0x288_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    this->f0x2a0_32 = 0;
    if (this->f0x2a4_32 != 0) {
        this->f0x2a4_32 = 0;
        v5 = this->f0x298_64;
        if (v5 != 0) {
            this->f0x298_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    this->f0x2b0_32 = 0;
    if (this->f0x2b4_32 != 0) {
        this->f0x2b4_32 = 0;
        v6 = this->f0x2a8_64;
        if (v6 != 0) {
            this->f0x2a8_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    this->f0x2c0_32 = 0;
    if (this->f0x2c4_32 != 0) {
        this->f0x2c4_32 = 0;
        v7 = this->f0x2b8_64;
        if (v7 != 0) {
            this->f0x2b8_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    this->f0x2d0_32 = 0;
    if (this->f0x2d4_32 != 0) {
        this->f0x2d4_32 = 0;
        v8 = this->f0x2c8_64;
        if (v8 != 0) {
            this->f0x2c8_64 = sub_140324c10(v8, 0, 8) /* likely */;
        }
    }
    this->f0x2e8_32 = 0;
    if (this->f0x2ec_32 != 0) {
        this->f0x2ec_32 = 0;
        v9 = this->f0x2e0_64;
        if (v9 != 0) {
            this->f0x2e0_64 = sub_140324c10(v9, 0, 8) /* likely */;
        }
    }
    this->f0x308_32 = 0;
    if (this->f0x30c_32 != 0) {
        this->f0x30c_32 = 0;
        v10 = this->f0x300_64;
        if (v10 != 0) {
            this->f0x300_64 = sub_140324c10(v10, 0, 8) /* likely */;
        }
    }
    this->f0x318_32 = 0;
    if (this->f0x31c_32 != 0) {
        this->f0x31c_32 = 0;
        v11 = this->f0x310_64;
        if (v11 != 0) {
            this->f0x310_64 = sub_140324c10(v11, 0, 8) /* likely */;
        }
    }
    this->f0x328_32 = 0;
    if (this->f0x32c_32 != 0) {
        this->f0x32c_32 = 0;
        v12 = this->f0x320_64;
        if (v12 != 0) {
            this->f0x320_64 = sub_140324c10(v12, 0, 8) /* likely */;
        }
    }
    this->f0x338_32 = 0;
    if (this->f0x33c_32 != 0) {
        this->f0x33c_32 = 0;
        v13 = this->f0x330_64;
        if (v13 != 0) {
            this->f0x330_64 = sub_140324c10(v13, 0, 8) /* likely */;
        }
    }
    return this;
}
