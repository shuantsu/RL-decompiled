/* class_141eb9460::vf2 @ 0x140eabd20
 * name: class_141eb9460::vf2 (vtable); C name class_141eb9460__vf2
 * 274 bytes, 11 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eabd3e sub_1403a8120
 *   0x140eabd58 sub_140324820
 *   0x140eabd77 sub_140324820
 *   0x140eabd8a sub_14032ba40
 *   0x140eabd96 sub_140ea2120
 *   0x140eabda2 sub_14032ba40
 *   0x140eabdae sub_1402d3400
 *   0x140eabdc1 sub_1403a8120
 *   0x140eabdd9 sub_140324820
 *   0x140eabde8 class_141e5f708::class_141e5f708
 *   0x140eabe02 sub_1403a6970
 *   0x140eabe1a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eb7720 g_141eb7720 stored
 *   0x141eb9460 g_141eb9460 stored
 * class: class_141eb9460 (slot 2, overrides class_141eb7720::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141eb9460 vtable_141eb9460 [code]
 * interface:
 *   signature: i64@rax class_141eb9460__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb9460; /* likely: a class, its layout is in types.h; fields used here: f0x360_64, f0x368_64, f0x418_64, f0x420_64, f0x430_64, f0x438_64 */

// 0x140eabd20 class_141eb9460__vf2 (274 bytes)
// likely: the result (heuristic)
struct class_141eb9460 *class_141eb9460__vf2(struct class_141eb9460 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141eb9460;
    sub_1403a8120(this);
    this->f0x438_64 = 0;
    v1 = this->f0x430_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x430_64 = 0;
    }
    this->f0x420_64 = 0;
    v2 = this->f0x418_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x418_64 = 0;
    }
    sub_14032ba40((void *)this + 1000);
    sub_140ea2120((void *)this + 984);
    sub_14032ba40((void *)this + 920);
    sub_1402d3400((void *)this + 904);
    this->vt = (void *)&g_141eb7720;
    sub_1403a8120(this);
    this->f0x368_64 = 0;
    v3 = this->f0x360_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x360_64 = 0;
    }
    class_141e5f708__ctor((struct class_141e5f708 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
