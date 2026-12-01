/* sub_1413c1780 @ 0x1413c1780
 * 486 bytes, 28 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c17b0 (indirect)
 *   0x1413c17e0 (indirect)
 *   0x1413c1810 (indirect)
 *   0x1413c1850 (indirect)
 *   0x1413c186a (indirect)
 *   0x1413c18b8 (indirect)
 *   0x1413c18d2 (indirect)
 *   0x1413c1920 (indirect)
 *   0x1413c193a (indirect)
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142010360 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1413c1780(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010360; /* likely: a class, its layout is in types.h; fields used here: f0x3c8_64, f0x3d0_64, f0x3d8_64, f0x3e0_64, f0x3e8_64, f0x3f0_64, f0x3f8_64, f0x400_64, f0x408_64 */

// 0x1413c1780 sub_1413c1780 (486 bytes)
// likely: that there is no result (heuristic)
void sub_1413c1780(struct class_142010360 *this)
{
    uint64_t v1, v3, v5, v7, v9, v10, v12, v13, v15;
    void *v2, *v4, *v6, *v8, *v11, *v14;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x3e8_64 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(this->f0x3e0_64 + (v1 << 3));
            VCALL(v2, 0)(v2, 0) /* likely */;
            v1 = v1 + 1;
        } while (v1 < this->f0x3e8_64);
    }
    if (this->f0x3d0_64 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(this->f0x3c8_64 + (v3 << 3));
            VCALL(v4, 0)(v4, 0) /* likely */;
            v3 = v3 + 1;
        } while (v3 < this->f0x3d0_64);
    }
    if (this->f0x400_64 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(this->f0x3f8_64 + (v5 << 3));
            VCALL(v6, 0)(v6, 0) /* likely */;
            v5 = v5 + 1;
        } while (v5 < this->f0x400_64);
    }
    if (this->f0x3e8_64 != 0) {
        if ((this->f0x3f0_64 & 0xfffffffffffffffe) != 0) {
            v7 = this->f0x3e0_64;
            v8 = *(ptr_u *)&g_14251f348;
            if (v7 == 0) {
                shadow_0 = 2;
                v9 = VCALL(v8, 10)(v8, 256, &shadow_0) /* likely */;
            } else {
                v9 = VCALL(v8, 11)(v8, v7, 256) /* likely */;
            }
            this->f0x3e0_64 = v9;
            this->f0x3f0_64 = 32;
        }
    }
    this->f0x3e8_64 = 0;
    if (this->f0x3d0_64 != 0) {
        if ((this->f0x3d8_64 & 0xfffffffffffffffe) != 0) {
            v10 = this->f0x3c8_64;
            v11 = *(ptr_u *)&g_14251f348;
            if (v10 == 0) {
                shadow_0 = 2;
                v12 = VCALL(v11, 10)(v11, 256, &shadow_0) /* likely */;
            } else {
                v12 = VCALL(v11, 11)(v11, v10, 256) /* likely */;
            }
            this->f0x3c8_64 = v12;
            this->f0x3d8_64 = 32;
        }
    }
    this->f0x3d0_64 = 0;
    if (this->f0x400_64 == 0) {
        this->f0x400_64 = 0;
        return;
    }
    if ((this->f0x408_64 & 0xfffffffffffffffe) == 0) {
        this->f0x400_64 = 0;
        return;
    }
    v13 = this->f0x3f8_64;
    v14 = *(ptr_u *)&g_14251f348;
    if (v13 == 0) {
        shadow_0 = 2;
        v15 = VCALL(v14, 10)(v14, 256, &shadow_0) /* likely */;
    } else {
        v15 = VCALL(v14, 11)(v14, v13, 256) /* likely */;
    }
    this->f0x3f8_64 = v15;
    this->f0x408_64 = 32;
    this->f0x400_64 = 0;
    return;
}
