/* class_141d395d8::~class_141d395d8 @ 0x140ad52d0
 * name: class_141d395d8::~class_141d395d8 (vtable); C name class_141d395d8__dtor
 * 790 bytes, 46 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad5311 sub_140324c10
 *   0x140ad5345 sub_140324c10
 *   0x140ad5379 sub_140324c10
 *   0x140ad53ad sub_140324c10
 *   0x140ad53e1 sub_140324c10
 *   0x140ad5415 sub_140324c10
 *   0x140ad5449 sub_140324c10
 *   0x140ad547d sub_140324c10
 *   0x140ad54b1 sub_140324c10
 *   0x140ad54d0 sub_140324820
 *   0x140ad54ef sub_140324820
 *   0x140ad550e sub_140324820
 *   0x140ad552d sub_140324820
 *   0x140ad554c sub_140324820
 *   0x140ad556b sub_140324820
 *   0x140ad558a sub_140324820
 *   0x140ad55a9 sub_140324820
 *   0x140ad55c8 sub_140324820
 * tail calls:
 *   class_141d30380::~class_141d30380
 * structure: 27 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d395d8 g_141d395d8 stored
 * destructor of class_141d395d8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141d395d8__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d395d8; /* likely: a class, its layout is in types.h; fields used here: f0x208_64, f0x210_32, f0x210_64, f0x214_32, f0x220_64, f0x228_32, f0x228_64, f0x22c_32, f0x230_64, f0x238_32, f0x238_64, f0x23c_32, f0x240_64, f0x248_32, f0x248_64, f0x24c_32, … (36 in all) */

// 0x140ad52d0 class_141d395d8__dtor (790 bytes)
// likely: that there is no result (heuristic)
void class_141d395d8__dtor(struct class_141d395d8 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    this->vt = (void *)&g_141d395d8;
    this->f0x210_32 = 0;
    if (this->f0x214_32 != 0) {
        this->f0x214_32 = 0;
        v1 = this->f0x208_64;
        if (v1 != 0) {
            this->f0x208_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    this->f0x228_32 = 0;
    if (this->f0x22c_32 != 0) {
        this->f0x22c_32 = 0;
        v2 = this->f0x220_64;
        if (v2 != 0) {
            this->f0x220_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    this->f0x238_32 = 0;
    if (this->f0x23c_32 != 0) {
        this->f0x23c_32 = 0;
        v3 = this->f0x230_64;
        if (v3 != 0) {
            this->f0x230_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    this->f0x248_32 = 0;
    if (this->f0x24c_32 != 0) {
        this->f0x24c_32 = 0;
        v4 = this->f0x240_64;
        if (v4 != 0) {
            this->f0x240_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    this->f0x258_32 = 0;
    if (this->f0x25c_32 != 0) {
        this->f0x25c_32 = 0;
        v5 = this->f0x250_64;
        if (v5 != 0) {
            this->f0x250_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    this->f0x268_32 = 0;
    if (this->f0x26c_32 != 0) {
        this->f0x26c_32 = 0;
        v6 = this->f0x260_64;
        if (v6 != 0) {
            this->f0x260_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    this->f0x278_32 = 0;
    if (this->f0x27c_32 != 0) {
        this->f0x27c_32 = 0;
        v7 = this->f0x270_64;
        if (v7 != 0) {
            this->f0x270_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    this->f0x288_32 = 0;
    if (this->f0x28c_32 != 0) {
        this->f0x28c_32 = 0;
        v8 = this->f0x280_64;
        if (v8 != 0) {
            this->f0x280_64 = sub_140324c10(v8, 0, 8) /* likely */;
        }
    }
    this->f0x2a0_32 = 0;
    if (this->f0x2a4_32 != 0) {
        this->f0x2a4_32 = 0;
        v9 = this->f0x298_64;
        if (v9 != 0) {
            this->f0x298_64 = sub_140324c10(v9, 0, 8) /* likely */;
        }
    }
    this->f0x2a0_64 = 0;
    v10 = this->f0x298_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        this->f0x298_64 = 0;
    }
    this->f0x288_64 = 0;
    v11 = this->f0x280_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        this->f0x280_64 = 0;
    }
    this->f0x278_64 = 0;
    v12 = this->f0x270_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0x270_64 = 0;
    }
    this->f0x268_64 = 0;
    v13 = this->f0x260_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        this->f0x260_64 = 0;
    }
    this->f0x258_64 = 0;
    v14 = this->f0x250_64;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        this->f0x250_64 = 0;
    }
    this->f0x248_64 = 0;
    v15 = this->f0x240_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        this->f0x240_64 = 0;
    }
    this->f0x238_64 = 0;
    v16 = this->f0x230_64;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        this->f0x230_64 = 0;
    }
    this->f0x228_64 = 0;
    v17 = this->f0x220_64;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        this->f0x220_64 = 0;
    }
    this->f0x210_64 = 0;
    v18 = this->f0x208_64;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        this->f0x208_64 = 0;
    }
    class_141d30380__dtor((struct class_141d30380 *)this); return;
}
