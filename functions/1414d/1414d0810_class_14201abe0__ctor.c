/* class_14201abe0::class_14201abe0 @ 0x1414d0810
 * name: class_14201abe0::class_14201abe0 (vtable); C name class_14201abe0__ctor
 * 207 bytes, 3 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d082b sub_1414cce50
 *   0x1414d0880 sub_1414ccd30
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201abe0 g_14201abe0 stored
 * constructor candidate of class_14201abe0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201abe0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201abe0; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64, f0xf0_8, f0x138_64, f0x140_64, f0x148_64, f0x150_64, f0x158_8, f0x178_32, f0x17c_16, f0x17e_8, f0x180_64, f0x188_64, … (17 in all) */

// 0x1414d0810 class_14201abe0__ctor (207 bytes)
// likely: the result (heuristic)
struct class_14201abe0 *class_14201abe0__ctor(struct class_14201abe0 *this)
{
    void *v1;
    uint64_t v2;

    this->vt = (void *)&g_14201abe0;
    sub_1414cce50((void *)this + 8);
    v1 = (void *)this + 72;
    v2 = 4;
    do {
        *(uint8_t *)v1 = 0;
        v1 = v1 + 32;
        v2 = v2 - 1;
    } while (v2 != 0);
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_8 = 0;
    sub_1414ccd30((void *)this + 248);
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_64 = 0;
    this->f0x158_8 = 10;
    this->f0x17e_8 = this->f0x17e_8 & 0xfc;
    this->f0x178_32 = 0;
    this->f0x17c_16 = 0;
    this->f0x180_64 = 0;
    this->f0x188_64 = 0;
    this->f0x190_64 = 0;
    return this;
}
