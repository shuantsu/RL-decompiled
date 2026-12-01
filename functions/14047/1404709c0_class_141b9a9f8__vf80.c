/* class_141b9a9f8::vf80 @ 0x1404709c0
 * name: class_141b9a9f8::vf80 (vtable); C name class_141b9a9f8__vf80
 * 420 bytes, 26 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140470a04 sub_140396550
 *   0x140470a1a (indirect)
 *   0x140470a2b sub_140475890
 *   0x140470a39 sub_140475950
 *   0x140470a66 sub_140324c10
 *   0x140470a9a sub_140324c10
 *   0x140470ace sub_140324c10
 *   0x140470b02 sub_140324c10
 *   0x140470b2f sub_140324c10
 *   0x140470b4f memcpy (import)
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b96900 u"Closing game stats recording file %s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b96950 g_141b96950 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141b9a9f8 (slot 80, introduced)
 * vtable slots:
 *   slot 80 of 0x141b9a9f8 vtable_141b9a9f8 [code]
 * interface:
 *   signature: void class_141b9a9f8__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b9a9f8::vf79 at 0x1404835a0, through class_141b9a9f8::vf80
 */
struct class_141b9a9f8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_32, f0x70_64, f0x1b0_64, f0x1b8_32, f0x1bc_32, f0x1c0_64, f0x1c8_32, f0x1cc_32, f0x1d0_64, f0x1d8_32, f0x1dc_32, f0x1e0_64, f0x1e8_32, f0x1ec_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1404709c0 class_141b9a9f8__vf80 (420 bytes)
// likely: that there is no result (heuristic)
void class_141b9a9f8__vf80(struct class_141b9a9f8 *this)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8;
    void *v2;
    int32_t v9;

    if (this->f0x60_64 == 0) {
        return;
    }
    if (this->f0x70_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = this->f0x68_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 200, u"Closing game stats recording file %s...", v1) /* likely */;
    v2 = (void *)this->f0x60_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1) /* likely */;
    }
    this->f0x60_64 = 0;
    sub_140475890((void *)this + 384, 0);
    sub_140475950((void *)this + 400, 0);
    this->f0x1b8_32 = 0;
    if (this->f0x1bc_32 != 0) {
        this->f0x1bc_32 = 0;
        v3 = this->f0x1b0_64;
        if (v3 != 0) {
            this->f0x1b0_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    this->f0x1c8_32 = 0;
    if (this->f0x1cc_32 != 0) {
        this->f0x1cc_32 = 0;
        v4 = this->f0x1c0_64;
        if (v4 != 0) {
            this->f0x1c0_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    this->f0x1d8_32 = 0;
    if (this->f0x1dc_32 != 0) {
        this->f0x1dc_32 = 0;
        v5 = this->f0x1d0_64;
        if (v5 != 0) {
            this->f0x1d0_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    this->f0x1e8_32 = 0;
    if (this->f0x1ec_32 != 0) {
        this->f0x1ec_32 = 0;
        v6 = this->f0x1e0_64;
        if (v6 != 0) {
            this->f0x1e0_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    v7 = this->f0x68_64;
    if (v7 == (uint64_t)&g_141b96950) {
        return;
    }
    this->f0x70_64 = 0;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = sub_140324c10(v7, 0, 8) /* likely */;
        this->f0x68_64 = v8;
    }
    v9 = this->f0x70_32;
    if (v9 != 0) {
        memcpy(v8, &g_141b96950, (int64_t)v9 << 1) /* likely */;
    }
    return;
}
