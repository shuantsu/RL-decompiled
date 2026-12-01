/* class_142052058::~class_142052058 @ 0x141619570
 * name: class_142052058::~class_142052058 (vtable); C name class_142052058__dtor
 * 116 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416195b0 sub_14135f720
 *   0x1416195c1 sub_14137b5a0
 *   0x1416195cd class_142051fa8::~class_142051fa8
 * tail calls:
 *   class_142010a78::~class_142010a78
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142052058 g_142052058 stored
 *   0x142052308 g_142052308 stored
 *   0x142052318 g_142052318 stored
 * destructor of class_142052058 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142052058__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142052058; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x6d_8, f0xc8_64, f0xd0_64 */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141619570 class_142052058__dtor (116 bytes)
// likely: that there is no result (heuristic)
void class_142052058__dtor(struct class_142052058 *this)
{
    void *v1;
    struct s_14135f720_0 *v2;
    struct s_14137b5a0_0 *v3;

    this->f0x6d_8 = 0;
    this->vt = (void *)&g_142052058;
    this->f0x18_64 = (uint64_t)&g_142052308;
    v1 = (void *)this + 144;
    *(ptr_u *)v1 = (void *)&g_142052318;
    v2 = (struct s_14135f720_0 *)this->f0xd0_64;
    if (v2 != NULL) {
        sub_14135f720(v2);
    }
    v3 = (struct s_14137b5a0_0 *)this->f0xc8_64;
    if (v3 != NULL) {
        sub_14137b5a0(v3);
    }
    class_142051fa8__dtor((struct class_142051fa8 *)v1);
    class_142010a78__dtor((struct class_142010a78 *)this); return;
}
