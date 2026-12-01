/* class_14209ad88::class_14209ad88 @ 0x1418c8640
 * name: class_14209ad88::class_14209ad88 (vtable); C name class_14209ad88__ctor
 * 508 bytes, 11 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00360, unwind sub_141a00370, unwind sub_141a00380, unwind sub_141a00390, unwind sub_141a003a3, unwind sub_141a003b6, unwind sub_141a003c9, unwind sub_141a003dc (+3)
 * calls:
 *   0x1418c879b sub_1417da590
 *   0x1418c87b2 sub_1417d9a60
 *   0x1418c87d0 (indirect)
 *   0x1418c880b (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14209ad88 g_14209ad88 stored
 *   0x14209add0 g_14209add0 stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_14209ad88 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14209ad88__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209ad88; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x38_64, f0x40_32, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, … (43 in all) */

// 0x1418c8640 class_14209ad88__ctor (508 bytes)
// likely: the result (heuristic)
struct class_14209ad88 *class_14209ad88__ctor(struct class_14209ad88 *this, void *a2)
{
    void *v1, *v5, *v9;
    uint64_t v2, v4, v6, v7, v10, v11;
    uint32_t v3;
    int64_t v8;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)this;
    local_28 = 0xfffffffffffffffe;
    this->vt = (void *)&g_14209ad88;
    this->f0x8_64 = (uint64_t)&g_14209add0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = (uint64_t)a2;
    this->f0xf0_32 = 0xffffffff;
    this->f0xf4_64 = 0;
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
    this->f0x28_64 = 0;
    shadow_1 = 0;
    v1 = (void *)this->f0x78_64;
    v2 = this->f0x70_64;
    v3 = (uint32_t)(((uint64_t)v1 - v2) >> 3);
    if (v3 > 511) {
        if (v3 >= 513) {
            sub_1417d9a60((void *)this + 112, v2 + 4096, v1);
        }
    } else {
        sub_1417da590((void *)this + 112, v1, 512 - v3, &shadow_1);
    }
    v4 = this->f0x70_64;
    if (v4 == this->f0x78_64) {
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_1425578d0;
            VCALL(v5, 5)(v5, v4) /* likely */;
        }
        this->f0x70_64 = 0;
        this->f0x78_64 = 0;
        this->f0x80_64 = 0;
    }
    v6 = this->f0x78_64;
    if (this->f0x80_64 > v6) {
        v7 = this->f0x70_64;
        v8 = v6 - v7;
        v9 = *(ptr_u *)&g_1425578d0;
        v10 = VCALL(v9, 4)(v9, v7, (uint64_t)(uint32_t)((uint64_t)v8 >> 3) << 3) /* likely */;
        this->f0x70_64 = v10;
        v11 = v10 + (v8 >> 3 << 3);
        this->f0x78_64 = v11;
        this->f0x80_64 = v11;
    }
    this->f0x38_64 = 0;
    this->f0x160_8 = 0;
    return this;
}
