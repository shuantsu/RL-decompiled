/* class_14201abe0::~class_14201abe0 @ 0x1414d7c00
 * name: class_14201abe0::~class_14201abe0 (vtable); C name class_14201abe0__dtor
 * 172 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d7c23 sub_1414d6b40
 *   0x1414d7c34 sub_1414e77a0
 *   0x1414d7c4a (indirect)
 *   0x1414d7c54 sub_1414d7310
 *   0x1414d7c63 sub_1414d6ca0
 *   0x1414d7c7f sub_1414e77a0
 *   0x1414d7c8d sub_1414d7400
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c650 g_14200c650 addr|stored
 *   0x14201abe0 g_14201abe0 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_14201abe0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14201abe0__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201abe0; /* likely: a class, its layout is in types.h; fields used here: f0x140_64, f0x158_8 */

struct s_1414d6ca0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414d7c00 class_14201abe0__dtor (172 bytes)
// likely: that there is no result (heuristic)
void class_14201abe0__dtor(struct class_14201abe0 *this)
{
    void *v1;
    struct s_1414d6ca0_0 *v2;
    uint64_t v3;

    this->vt = (void *)&g_14201abe0;
    sub_1414d6b40((void *)this + 384);
    if (this->f0x158_8 >= 5) {
        sub_1414e77a0((void *)this + 344);
    }
    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 12)(v1, this->f0x140_64) /* likely */;
    sub_1414d7310((void *)this + 248);
    v2 = (void *)this + 200;
    sub_1414d6ca0(v2);
    v3 = 4;
    do {
        v2 = (void *)v2 - 32;
        if (*(uint8_t *)v2 >= 5) {
            sub_1414e77a0(v2);
        }
        v3 = v3 - 1;
    } while (v3 != 0);
    sub_1414d7400((void *)this + 8);
    this->vt = (void *)&g_14200c650;
    return;
}
