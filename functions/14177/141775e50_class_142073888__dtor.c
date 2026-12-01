/* class_142073888::~class_142073888 @ 0x141775e50
 * name: class_142073888::~class_142073888 (vtable); C name class_142073888__dtor
 * 151 bytes, 3 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141775e7f class_142073888::vf2_off48
 *   0x141775e8b (indirect)
 *   0x141775e9f sub_141776470
 * tail calls:
 *   class_142073850::class_142073850 (2)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x142073888 g_142073888 stored
 *   0x1420738c0 g_1420738c0 stored
 * destructor of class_142073888 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142073888__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142073888; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x50_64, f0x5c_32, f0x60_32 */

struct s_141776470_0; /* likely: accessed elsewhere (types.h) */

// 0x141775e50 class_142073888__dtor (151 bytes)
// likely: that there is no result (heuristic)
void class_142073888__dtor(struct class_142073888 *this)
{
    struct s_141776470_0 *v1, *v2;
    void *v3;
    uint8_t v4;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142073888;
    this->f0x30_64 = (uint64_t)&g_1420738c0;
    class_142073888__vf2_off48((void *)this + 48);
    this->vt->vf6(this) /* likely */;
    v1 = (void *)this + 64;
    this->f0x5c_32 = 0;
    sub_141776470(v1, 0);
    v2 = (struct s_141776470_0 *)this->f0x50_64;
    v3 = (void *)&g_141f45ceb;
    do {
        v4 = *(uint8_t *)v3;
        *(uint8_t *)(v3 + ((v2 != NULL ? (uint64_t)v2 : (uint64_t)v1) + 0xfffffffebe0ba315)) = v4;
        v3 = v3 + 1;
    } while (v4 != 0);
    this->f0x60_32 = 0;
    class_142073850__ctor_2((struct class_142073850 *)this); return;
}
