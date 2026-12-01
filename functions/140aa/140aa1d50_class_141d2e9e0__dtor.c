/* class_141d2e9e0::~class_141d2e9e0 @ 0x140aa1d50
 * name: class_141d2e9e0::~class_141d2e9e0 (vtable); C name class_141d2e9e0__dtor
 * 1225 bytes, 73 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aa1d91 sub_140324c10
 *   0x140aa1dc5 sub_140324c10
 *   0x140aa1df9 sub_140324c10
 *   0x140aa1e2d sub_140324c10
 *   0x140aa1e61 sub_140324c10
 *   0x140aa1e95 sub_140324c10
 *   0x140aa1ec9 sub_140324c10
 *   0x140aa1efd sub_140324c10
 *   0x140aa1f31 sub_140324c10
 *   0x140aa1f65 sub_140324c10
 *   0x140aa1f99 sub_140324c10
 *   0x140aa1fcd sub_140324c10
 *   0x140aa1fec sub_140324820
 *   0x140aa200b sub_140324820
 *   0x140aa202a sub_140324820
 *   0x140aa2049 sub_140324820
 *   0x140aa2068 sub_140324820
 *   0x140aa2087 sub_140324820
 *   0x140aa20a6 sub_140324820
 *   0x140aa20c5 sub_140324820
 *   0x140aa20e4 sub_140324820
 *   0x140aa2103 sub_140324820
 *   0x140aa2122 sub_140324820
 *   0x140aa2141 sub_140324820
 *   0x140aa2160 sub_140324820
 *   0x140aa217f sub_140324820
 *   0x140aa219e sub_140324820
 *   0x140aa21bd sub_140324820
 *   0x140aa21dc sub_140324820
 *   0x140aa21fb sub_140324820
 * tail calls:
 *   class_141d30380::~class_141d30380
 * structure: 42 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d2e9e0 g_141d2e9e0 stored
 * destructor of class_141d2e9e0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141d2e9e0__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2e9e0; /* likely: a class, its layout is in types.h; fields used here: f0x1f0_64, f0x1f8_64, f0x200_64, f0x208_64, f0x210_64, f0x218_64, f0x220_64, f0x228_64, f0x230_64, f0x238_64, f0x240_64, f0x248_64, f0x268_64, f0x270_32, f0x270_64, f0x274_32, … (60 in all) */

// 0x140aa1d50 class_141d2e9e0__dtor (1225 bytes)
// likely: that there is no result (heuristic)
void class_141d2e9e0__dtor(struct class_141d2e9e0 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;

    this->vt = (void *)&g_141d2e9e0;
    this->f0x270_32 = 0;
    if (this->f0x274_32 != 0) {
        this->f0x274_32 = 0;
        v1 = this->f0x268_64;
        if (v1 != 0) {
            this->f0x268_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    this->f0x298_32 = 0;
    if (this->f0x29c_32 != 0) {
        this->f0x29c_32 = 0;
        v2 = this->f0x290_64;
        if (v2 != 0) {
            this->f0x290_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    this->f0x2a8_32 = 0;
    if (this->f0x2ac_32 != 0) {
        this->f0x2ac_32 = 0;
        v3 = this->f0x2a0_64;
        if (v3 != 0) {
            this->f0x2a0_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    this->f0x2b8_32 = 0;
    if (this->f0x2bc_32 != 0) {
        this->f0x2bc_32 = 0;
        v4 = this->f0x2b0_64;
        if (v4 != 0) {
            this->f0x2b0_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    this->f0x2c8_32 = 0;
    if (this->f0x2cc_32 != 0) {
        this->f0x2cc_32 = 0;
        v5 = this->f0x2c0_64;
        if (v5 != 0) {
            this->f0x2c0_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    this->f0x2d8_32 = 0;
    if (this->f0x2dc_32 != 0) {
        this->f0x2dc_32 = 0;
        v6 = this->f0x2d0_64;
        if (v6 != 0) {
            this->f0x2d0_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    this->f0x2e8_32 = 0;
    if (this->f0x2ec_32 != 0) {
        this->f0x2ec_32 = 0;
        v7 = this->f0x2e0_64;
        if (v7 != 0) {
            this->f0x2e0_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    this->f0x2f8_32 = 0;
    if (this->f0x2fc_32 != 0) {
        this->f0x2fc_32 = 0;
        v8 = this->f0x2f0_64;
        if (v8 != 0) {
            this->f0x2f0_64 = sub_140324c10(v8, 0, 8) /* likely */;
        }
    }
    this->f0x318_32 = 0;
    if (this->f0x31c_32 != 0) {
        this->f0x31c_32 = 0;
        v9 = this->f0x310_64;
        if (v9 != 0) {
            this->f0x310_64 = sub_140324c10(v9, 0, 8) /* likely */;
        }
    }
    this->f0x328_32 = 0;
    if (this->f0x32c_32 != 0) {
        this->f0x32c_32 = 0;
        v10 = this->f0x320_64;
        if (v10 != 0) {
            this->f0x320_64 = sub_140324c10(v10, 0, 8) /* likely */;
        }
    }
    this->f0x338_32 = 0;
    if (this->f0x33c_32 != 0) {
        this->f0x33c_32 = 0;
        v11 = this->f0x330_64;
        if (v11 != 0) {
            this->f0x330_64 = sub_140324c10(v11, 0, 8) /* likely */;
        }
    }
    this->f0x350_32 = 0;
    if (this->f0x354_32 != 0) {
        this->f0x354_32 = 0;
        v12 = this->f0x348_64;
        if (v12 != 0) {
            this->f0x348_64 = sub_140324c10(v12, 0, 8) /* likely */;
        }
    }
    this->f0x350_64 = 0;
    v13 = this->f0x348_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        this->f0x348_64 = 0;
    }
    this->f0x338_64 = 0;
    v14 = this->f0x330_64;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        this->f0x330_64 = 0;
    }
    this->f0x328_64 = 0;
    v15 = this->f0x320_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        this->f0x320_64 = 0;
    }
    this->f0x318_64 = 0;
    v16 = this->f0x310_64;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        this->f0x310_64 = 0;
    }
    this->f0x2f8_64 = 0;
    v17 = this->f0x2f0_64;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        this->f0x2f0_64 = 0;
    }
    this->f0x2e8_64 = 0;
    v18 = this->f0x2e0_64;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        this->f0x2e0_64 = 0;
    }
    this->f0x2d8_64 = 0;
    v19 = this->f0x2d0_64;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        this->f0x2d0_64 = 0;
    }
    this->f0x2c8_64 = 0;
    v20 = this->f0x2c0_64;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        this->f0x2c0_64 = 0;
    }
    this->f0x2b8_64 = 0;
    v21 = this->f0x2b0_64;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        this->f0x2b0_64 = 0;
    }
    this->f0x2a8_64 = 0;
    v22 = this->f0x2a0_64;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        this->f0x2a0_64 = 0;
    }
    this->f0x298_64 = 0;
    v23 = this->f0x290_64;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
        this->f0x290_64 = 0;
    }
    this->f0x270_64 = 0;
    v24 = this->f0x268_64;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
        this->f0x268_64 = 0;
    }
    this->f0x248_64 = 0;
    v25 = this->f0x240_64;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
        this->f0x240_64 = 0;
    }
    this->f0x238_64 = 0;
    v26 = this->f0x230_64;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
        this->f0x230_64 = 0;
    }
    this->f0x228_64 = 0;
    v27 = this->f0x220_64;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
        this->f0x220_64 = 0;
    }
    this->f0x218_64 = 0;
    v28 = this->f0x210_64;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
        this->f0x210_64 = 0;
    }
    this->f0x208_64 = 0;
    v29 = this->f0x200_64;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
        this->f0x200_64 = 0;
    }
    this->f0x1f8_64 = 0;
    v30 = this->f0x1f0_64;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
        this->f0x1f0_64 = 0;
    }
    class_141d30380__dtor((struct class_141d30380 *)this); return;
}
