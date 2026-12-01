/* sub_14160e730 @ 0x14160e730
 * 502 bytes, 31 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160e746 sub_14160e600
 *   0x14160e777 (indirect)
 *   0x14160e7c3 (indirect)
 *   0x14160e813 (indirect)
 *   0x14160e863 (indirect)
 *   0x14160e8b3 (indirect)
 *   0x14160e903 (indirect)
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420433c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14160e730(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420433c0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x108_64, f0x110_64, f0x118_64, f0x120_64, f0x128_64, f0x130_64, f0x138_64, f0x140_64, f0x148_64, f0x150_64, … (19 in all) */

// 0x14160e730 sub_14160e730 (502 bytes)
// likely: that there is no result (heuristic)
void sub_14160e730(struct class_1420433c0 *this)
{
    uint64_t v1, v3, v5, v7, v9, v11;
    void *v2, *v4, *v6, *v8, *v10, *v12;

    this->f0x20_32 = 0;
    sub_14160e600((void *)this + 40);
    if (this->f0xe8_64 != 0) {
        if ((this->f0xf0_64 & 0xfffffffffffffffe) != 0) {
            v1 = this->f0xe0_64;
            if (v1 != 0) {
                v2 = *(ptr_u *)&g_14251f348;
                VCALL(v2, 12)(v2, v1) /* likely */;
                this->f0xe0_64 = 0;
            }
            this->f0xf0_64 = 0;
        }
    }
    this->f0xe8_64 = 0;
    if (this->f0x100_64 != 0) {
        if ((this->f0x108_64 & 0xfffffffffffffffe) != 0) {
            v3 = this->f0xf8_64;
            if (v3 != 0) {
                v4 = *(ptr_u *)&g_14251f348;
                VCALL(v4, 12)(v4, v3) /* likely */;
                this->f0xf8_64 = 0;
            }
            this->f0x108_64 = 0;
        }
    }
    this->f0x100_64 = 0;
    if (this->f0x118_64 != 0) {
        if ((this->f0x120_64 & 0xfffffffffffffffe) != 0) {
            v5 = this->f0x110_64;
            if (v5 != 0) {
                v6 = *(ptr_u *)&g_14251f348;
                VCALL(v6, 12)(v6, v5) /* likely */;
                this->f0x110_64 = 0;
            }
            this->f0x120_64 = 0;
        }
    }
    this->f0x118_64 = 0;
    if (this->f0x130_64 != 0) {
        if ((this->f0x138_64 & 0xfffffffffffffffe) != 0) {
            v7 = this->f0x128_64;
            if (v7 != 0) {
                v8 = *(ptr_u *)&g_14251f348;
                VCALL(v8, 12)(v8, v7) /* likely */;
                this->f0x128_64 = 0;
            }
            this->f0x138_64 = 0;
        }
    }
    this->f0x130_64 = 0;
    if (this->f0x148_64 != 0) {
        if ((this->f0x150_64 & 0xfffffffffffffffe) != 0) {
            v9 = this->f0x140_64;
            if (v9 != 0) {
                v10 = *(ptr_u *)&g_14251f348;
                VCALL(v10, 12)(v10, v9) /* likely */;
                this->f0x140_64 = 0;
            }
            this->f0x150_64 = 0;
        }
    }
    this->f0x148_64 = 0;
    if (this->f0x160_64 == 0) {
        this->f0x160_64 = 0;
        return;
    }
    if ((this->f0x168_64 & 0xfffffffffffffffe) != 0) {
        v11 = this->f0x158_64;
        if (v11 != 0) {
            v12 = *(ptr_u *)&g_14251f348;
            VCALL(v12, 12)(v12, v11) /* likely */;
            this->f0x158_64 = 0;
        }
        this->f0x168_64 = 0;
    }
    this->f0x160_64 = 0;
    return;
}
