/* class_141ef04f0::~class_141ef04f0 (deleting) @ 0x140ead790
 * name: class_141ef04f0::~class_141ef04f0 (deleting) (vtable); C name class_141ef04f0__deleting_dtor
 * 234 bytes, 15 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ead7ab sub_1404f6f20
 *   0x140ead7c5 sub_140324820
 *   0x140ead7e1 sub_140324820
 *   0x140ead7f7 sub_140324820
 *   0x140ead80d sub_140324820
 *   0x140ead823 sub_140324820
 *   0x140ead839 sub_140310300
 *   0x140ead84b sub_140324820
 *   0x140ead862 sub_1417096b8
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ef04f0 g_141ef04f0 stored
 * destructor of class_141ef04f0 (deleting) [likely: installs, frees, returns-this]
 * interface:
 *   signature: i64@rax class_141ef04f0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef04f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64 */

// 0x140ead790 class_141ef04f0__deleting_dtor (234 bytes)
// likely: the result (heuristic)
struct class_141ef04f0 *class_141ef04f0__deleting_dtor(struct class_141ef04f0 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    sub_1404f6f20((void *)this + 160);
    this->f0x90_64 = 0;
    v1 = this->f0x88_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x88_64 = 0;
    }
    this->f0x80_64 = 0;
    v2 = this->f0x78_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x78_64 = 0;
    }
    this->f0x70_64 = 0;
    v3 = this->f0x68_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x68_64 = 0;
    }
    this->f0x60_64 = 0;
    v4 = this->f0x58_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x58_64 = 0;
    }
    this->f0x50_64 = 0;
    v5 = this->f0x48_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x48_64 = 0;
    }
    this->vt = (void *)&g_141ef04f0;
    sub_140310300(this);
    this->f0x18_64 = 0;
    v6 = this->f0x10_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x10_64 = 0;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
