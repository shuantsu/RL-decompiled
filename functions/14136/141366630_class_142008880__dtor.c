/* class_142008880::~class_142008880 @ 0x141366630
 * name: class_142008880::~class_142008880 (vtable); C name class_142008880__dtor
 * 206 bytes, 13 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136667b (indirect)
 *   0x1413666a3 (indirect)
 *   0x1413666be sub_1413709c0
 *   0x1413666cc sub_14135f700
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008828 g_142008828 stored
 *   0x142008880 g_142008880 stored
 *   0x142008888 g_142008888 stored
 *   0x1423a1290 g_1423a1290 addr
 * destructor of class_142008880 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142008880__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008880; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64 */

struct s_1413709c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141366630 class_142008880__dtor (206 bytes)
// likely: that there is no result (heuristic)
void class_142008880__dtor(struct class_142008880 *this)
{
    void *v1, *v3, *v4, *v6, *v7;
    uint64_t v2, v5;
    struct s_14135f700_0 *v8;

    this->vt = (void *)&g_142008880;
    this->f0x10_64 = (uint64_t)&g_142008888;
    v1 = (void *)this + 48;
    v2 = 2;
    do {
        v3 = *(ptr_u *)v1;
        if (v3 != NULL) {
            VCALL(v3, 2)(v3) /* likely */;
        }
        *(uint64_u *)v1 = 0;
        v1 = v1 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    v4 = (void *)this + 64;
    v5 = 2;
    do {
        v4 = v4 - 8;
        v6 = *(ptr_u *)v4;
        if (v6 != NULL) {
            VCALL(v6, 2)(v6) /* likely */;
        }
        v5 = v5 - 1;
    } while (v5 != 0);
    v7 = (void *)this->f0x20_64;
    if ((void *)v7 != &g_1423a1290) {
        sub_1413709c0(*(uint64_u *)v7);
    }
    v8 = (struct s_14135f700_0 *)this->f0x18_64;
    if (v8 != NULL) {
        sub_14135f700(v8);
    }
    this->f0x10_64 = (uint64_t)&g_142008828;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
