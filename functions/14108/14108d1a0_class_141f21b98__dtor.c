/* class_141f21b98::~class_141f21b98 @ 0x14108d1a0
 * name: class_141f21b98::~class_141f21b98 (vtable); C name class_141f21b98__dtor
 * 132 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108d1e1 sub_140fe0aa0
 *   0x14108d1fa sub_140fe0aa0
 * tail calls:
 *   class_141f22230::~class_141f22230
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1c4a0 g_141f1c4a0 stored
 *   0x141f21b98 g_141f21b98 stored
 *   0x141f21c00 g_141f21c00 stored
 *   0x141f21c10 g_141f21c10 stored
 *   0x142517c10 g_142517c10 read 8
 * destructor of class_141f21b98 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f21b98__dtor(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21b98; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x38_64, f0x40_64, f0x48_64 */

struct s_140fe0aa0_1; /* likely: accessed elsewhere (types.h) */

// 0x14108d1a0 class_141f21b98__dtor (132 bytes)
// likely: that there is no result (heuristic)
void class_141f21b98__dtor(struct class_141f21b98 *this)
{
    struct s_140fe0aa0_1 *v1;
    void *v2;
    struct s_140fe0aa0_1 *v3;

    v1 = (struct s_140fe0aa0_1 *)this->f0x40_64;
    this->vt = (void *)&g_141f21b98;
    v2 = (void *)this + 24;
    *(ptr_u *)v2 = (void *)&g_141f21c00;
    this->f0x28_64 = (uint64_t)&g_141f21c10;
    if (v1 != NULL) {
        sub_140fe0aa0(*(uint64_u *)&g_142517c10, v1, (void *)this + 40);
    }
    v3 = (struct s_140fe0aa0_1 *)this->f0x48_64;
    if (v3 != NULL) {
        sub_140fe0aa0(*(uint64_u *)&g_142517c10, v3, (void *)this + 40);
    }
    this->f0x38_64 = 0;
    *(ptr_u *)v2 = (void *)&g_141f1c4a0;
    class_141f22230__dtor((struct class_141f22230 *)this); return;
}
