/* class_142010d80::~class_142010d80 @ 0x1413d1950
 * name: class_142010d80::~class_142010d80 (vtable); C name class_142010d80__dtor
 * 65 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d196e sub_1413d2660
 *   0x1413d197f sub_14137b5a0
 * tail calls:
 *   class_142010a78::~class_142010a78
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142010d80 g_142010d80 stored
 *   0x142011150 g_142011150 stored
 * destructor of class_142010d80 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142010d80__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010d80; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0xb0_64 */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413d1950 class_142010d80__dtor (65 bytes)
// likely: that there is no result (heuristic)
void class_142010d80__dtor(struct class_142010d80 *this)
{
    struct s_14137b5a0_0 *v1;

    this->vt = (void *)&g_142010d80;
    this->f0x18_64 = (uint64_t)&g_142011150;
    sub_1413d2660(this);
    v1 = (struct s_14137b5a0_0 *)this->f0xb0_64;
    if (v1 != NULL) {
        sub_14137b5a0(v1);
    }
    class_142010a78__dtor((struct class_142010a78 *)this); return;
}
