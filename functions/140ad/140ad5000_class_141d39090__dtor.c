/* class_141d39090::~class_141d39090 @ 0x140ad5000
 * name: class_141d39090::~class_141d39090 (vtable); C name class_141d39090__dtor
 * 106 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad5026 sub_140b37bf0
 *   0x140ad5044 sub_140b16fd0
 *   0x140ad5055 sub_140aa17c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d2e888 g_141d2e888 addr|stored
 *   0x141d2e8d8 g_141d2e8d8 stored
 *   0x141d39090 g_141d39090 stored
 *   0x142509100 g_142509100 arg
 * destructor of class_141d39090 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141d39090__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39090; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xc0_64 */

struct s_140b37bf0_1; /* likely: accessed elsewhere (types.h) */

struct s_140b16fd0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ad5000 class_141d39090__dtor (106 bytes)
// likely: that there is no result (heuristic)
void class_141d39090__dtor(struct class_141d39090 *this)
{
    struct s_140b37bf0_1 *v1;

    this->vt = (void *)&g_141d39090;
    v1 = (struct s_140b37bf0_1 *)this->f0xc0_64;
    if (v1 != NULL) {
        sub_140b37bf0(&g_142509100, v1);
        this->f0xc0_64 = 0;
    }
    this->vt = (void *)&g_141d2e8d8;
    sub_140b16fd0(this->f0x20_64);
    this->f0x20_64 = 0;
    sub_140aa17c0((void *)this + 40);
    this->vt = (void *)&g_141d2e888;
    return;
}
