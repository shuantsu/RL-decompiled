/* class_14200d9a8::~class_14200d9a8 @ 0x141410f20
 * name: class_14200d9a8::~class_14200d9a8 (vtable); C name class_14200d9a8__dtor
 * 169 bytes, 13 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141410f59 sub_14135f700
 *   0x141410f7d sub_14135f700
 *   0x141410f8a sub_14135f700
 *   0x141410fa9 (indirect)
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200d9a8 g_14200d9a8 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_14200d9a8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14200d9a8__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d9a8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_32, f0x2c_32 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141410f20 class_14200d9a8__dtor (169 bytes)
// likely: that there is no result (heuristic)
void class_14200d9a8__dtor(struct class_14200d9a8 *this)
{
    void *v1, *v5, *v6;
    uint32_t v2, v4, v7, v10;
    struct s_14135f700_0 *v3;
    struct s_14135f700_0 *v8;
    struct s_14135f700_0 *v9;

    v1 = (void *)this->f0x20_64;
    this->vt = (void *)&g_14200d9a8;
    if (this->f0x28_32 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + 8);
            if (v3 != NULL) {
                sub_14135f700(v3);
            }
            v4 = v2 + 1;
            v1 = v1 + 16;
            v2 = v4;
        } while (v2 < this->f0x28_32);
    }
    if (this->f0x2c_32 == 0) {
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, this->f0x20_64) /* likely */;
        class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
    }
    v6 = v1 + 24;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v6 + 8);
        if (v8 != NULL) {
            sub_14135f700(v8);
        }
        v9 = *(ptr_u *)v6;
        if (v9 != NULL) {
            sub_14135f700(v9);
        }
        v10 = v7 + 1;
        v6 = v6 + 40;
        v7 = v10;
    } while (v7 < this->f0x2c_32);
    v5 = *(ptr_u *)&g_14251f348;
    VCALL(v5, 12)(v5, this->f0x20_64) /* likely */;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
