/* class_141d67ee0::~class_141d67ee0 @ 0x140b9d3f0
 * name: class_141d67ee0::~class_141d67ee0 (vtable); C name class_141d67ee0__dtor
 * 146 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9d435 (indirect)
 *   0x140b9d455 sub_140324820
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d67e68 g_141d67e68 addr|stored
 *   0x141d67ee0 g_141d67ee0 stored
 * destructor of class_141d67ee0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141d67ee0__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d67ee0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x10_64 */

// 0x140b9d3f0 class_141d67ee0__dtor (146 bytes)
// likely: that there is no result (heuristic)
void class_141d67ee0__dtor(struct class_141d67ee0 *this)
{
    uint64_t v1, v5;
    int32_t v2, v4;
    void *v3;

    this->vt = (void *)&g_141d67ee0;
    if ((int32_t)this->f0x10_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x8_64);
            if (v3 != NULL) {
                VCALL(v3, 2)(v3, 1) /* likely */;
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x10_32);
    }
    this->f0x10_64 = 0;
    v5 = this->f0x8_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x8_64 = 0;
    }
    this->vt = (void *)&g_141d67e68;
    return;
}
