/* class_141b91990::class_141b91990 @ 0x140439eb0
 * name: class_141b91990::class_141b91990 (vtable); C name class_141b91990__ctor
 * 889 bytes, 51 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140439ee2 sub_1403a8120
 *   0x140439efd sub_140324820
 *   0x140439f1c sub_140324820
 *   0x140439f3b sub_140324820
 *   0x140439f4e sub_14036c780
 *   0x140439f79 sub_140324820
 *   0x140439f8f sub_140324820
 *   0x140439fb5 sub_140324820
 *   0x140439fd4 sub_140324820
 *   0x14043a00b sub_140324c10
 *   0x14043a035 sub_1402dae00
 *   0x14043a047 sub_140324820
 *   0x14043a066 sub_140324820
 *   0x14043a085 sub_140324820
 *   0x14043a0a4 sub_140324820
 *   0x14043a0c3 sub_140324820
 *   0x14043a0e2 sub_140324820
 *   0x14043a101 sub_140324820
 *   0x14043a12e sub_140324820
 *   0x14043a154 sub_140324820
 *   0x14043a173 sub_140324820
 *   0x14043a192 sub_140324820
 *   0x14043a1b1 sub_140324820
 *   0x14043a1d0 sub_140324820
 *   0x14043a1ef sub_140324820
 *   0x14043a202 sub_1404397c0
 * tail calls:
 *   class_141b8c7a8::class_141b8c7a8
 * structure: 26 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141b91990 g_141b91990 stored
 *   0x141b91cb8 g_141b91cb8 stored
 * constructor candidate of class_141b91990 [likely: installs]
 * interface:
 *   signature: void class_141b91990__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b91990; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x170_64, f0x178_64, f0x198_64, f0x1a0_64, f0x1a8_64, f0x1b0_64, f0x1c0_64, f0x1c8_64, f0x1d0_64, f0x1d8_64, f0x1e0_64, f0x1e8_64, f0x238_64, f0x2c8_64, f0x2d0_64, … (46 in all) */

// 0x140439eb0 class_141b91990__ctor (889 bytes)
// likely: that there is no result (heuristic)
void class_141b91990__ctor(struct class_141b91990 *this)
{
    uint64_t v1, v2, v3, v5, v6, v7, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28;
    int32_t v4;
    void *v8, *v10;

    this->vt = (void *)&g_141b91990;
    this->f0x60_64 = (uint64_t)&g_141b91cb8;
    sub_1403a8120(this);
    this->f0xb1c0_64 = 0;
    v1 = this->f0xb1b8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xb1b8_64 = 0;
    }
    this->f0xb1b0_64 = 0;
    v2 = this->f0xb1a8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xb1a8_64 = 0;
    }
    this->f0xb1a0_64 = 0;
    v3 = this->f0xb198_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xb198_64 = 0;
    }
    sub_14036c780((void *)this + 0xb180);
    v4 = this->f0xb168_32;
    if (v4 >= 1) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = this->f0xb160_64 + v5;
            *(uint64_u *)(v7 + 32) = 0;
            v8 = (void *)(v7 + 24);
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                *(uint64_u *)v8 = 0;
            }
            *(uint64_u *)(v7 + 16) = 0;
            v10 = (void *)(v7 + 8);
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
                *(uint64_u *)v10 = 0;
            }
            v5 = v5 + 48;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    this->f0xb168_64 = 0;
    v12 = this->f0xb160_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        this->f0xb160_64 = 0;
    }
    this->f0xb150_32 = 0;
    v13 = this->f0xb148_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        this->f0xb148_64 = 0;
    }
    this->f0xb110_32 = 0;
    if (this->f0xb114_32 != 0) {
        this->f0xb114_32 = 0;
        v14 = this->f0xb108_64;
        if (v14 != 0) {
            this->f0xb108_64 = sub_140324c10(v14, 0, 8) /* likely */;
        }
    }
    this->f0xb138_64 = 0;
    this->f0xb130_32 = 0;
    if (this->f0xb134_32 != 0) {
        this->f0xb134_32 = 0;
        sub_1402dae00((void *)this + 0xb118, 0);
    }
    v15 = this->f0xb128_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        this->f0xb128_64 = 0;
    }
    this->f0xb110_64 = 0;
    v16 = this->f0xb108_64;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        this->f0xb108_64 = 0;
    }
    this->f0xb100_64 = 0;
    v17 = this->f0xb0f8_64;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        this->f0xb0f8_64 = 0;
    }
    this->f0xb0f0_64 = 0;
    v18 = this->f0xb0e8_64;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        this->f0xb0e8_64 = 0;
    }
    this->f0xb0e0_64 = 0;
    v19 = this->f0xb0d8_64;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        this->f0xb0d8_64 = 0;
    }
    this->f0xb0d0_64 = 0;
    v20 = this->f0xb0c8_64;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        this->f0xb0c8_64 = 0;
    }
    this->f0x418_64 = 0;
    v21 = this->f0x410_64;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        this->f0x410_64 = 0;
    }
    this->f0x380_64 = (uint64_t)&g_141a681c8;
    this->f0x2d0_64 = 0;
    v22 = this->f0x2c8_64;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        this->f0x2c8_64 = 0;
    }
    this->f0x238_64 = (uint64_t)&g_141a681c8;
    this->f0x1e8_64 = 0;
    v23 = this->f0x1e0_64;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
        this->f0x1e0_64 = 0;
    }
    this->f0x1d8_64 = 0;
    v24 = this->f0x1d0_64;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
        this->f0x1d0_64 = 0;
    }
    this->f0x1c8_64 = 0;
    v25 = this->f0x1c0_64;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
        this->f0x1c0_64 = 0;
    }
    this->f0x1b0_64 = 0;
    v26 = this->f0x1a8_64;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
        this->f0x1a8_64 = 0;
    }
    this->f0x1a0_64 = 0;
    v27 = this->f0x198_64;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
        this->f0x198_64 = 0;
    }
    this->f0x178_64 = 0;
    v28 = this->f0x170_64;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
        this->f0x170_64 = 0;
    }
    sub_1404397c0((void *)this + 208);
    class_141b8c7a8__ctor((struct class_141b8c7a8 *)this); return;
}
