/* class_141d39798::class_141d39798 @ 0x140ad4d00
 * name: class_141d39798::class_141d39798 (vtable); C name class_141d39798__ctor
 * 299 bytes, 11 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dbb40
 * calls:
 *   0x140ad4d12 class_141d30380::class_141d30380
 *   0x140ad4ddc sub_140324c10
 *   0x140ad4e11 sub_140324c10
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d39798 g_141d39798 stored
 * constructor candidate of class_141d39798 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141d39798__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39798; /* likely: a class, its layout is in types.h; fields used here: f0x1b0_64, f0x1b8_64, f0x1c0_64, f0x1c8_32, f0x1d0_64, f0x1d8_32, f0x1d8_64, f0x1dc_32, f0x1e0_64, f0x1e8_32, f0x1e8_64, f0x1ec_32, f0x1f0_64, f0x1f8_32, f0x1f8_64, f0x1fc_32, … (21 in all) */

// 0x140ad4d00 class_141d39798__ctor (299 bytes)
// likely: the result (heuristic)
struct class_141d39798 *class_141d39798__ctor(struct class_141d39798 *this)
{
    uint64_t v1, v2;

    class_141d30380__ctor((struct class_141d30380 *)this);
    this->vt = (void *)&g_141d39798;
    this->f0x1b0_64 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1c8_32 = this->f0x1c8_32 & 0xfffffffe;
    this->f0x1d0_64 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1e0_64 = 0;
    this->f0x1e8_64 = 0;
    this->f0x1f0_64 = 0;
    this->f0x1f8_64 = 0;
    this->f0x200_64 = 0;
    this->f0x208_64 = 0;
    this->f0x210_32 = (this->f0x210_32 & 0xfffffffd) | 1;
    this->f0x1d8_32 = 0;
    if (this->f0x1dc_32 != 0) {
        this->f0x1dc_32 = 0;
    }
    this->f0x1e8_32 = 0;
    if (this->f0x1ec_32 != 0) {
        this->f0x1ec_32 = 0;
    }
    this->f0x1f8_32 = 0;
    if (this->f0x1fc_32 != 0) {
        this->f0x1fc_32 = 0;
        v1 = this->f0x1f0_64;
        if (v1 != 0) {
            this->f0x1f0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    this->f0x208_32 = 0;
    if (this->f0x20c_32 != 0) {
        this->f0x20c_32 = 0;
        v2 = this->f0x200_64;
        if (v2 != 0) {
            this->f0x200_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    return this;
}
