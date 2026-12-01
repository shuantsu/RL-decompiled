/* class_14205c240::~class_14205c240 @ 0x1416b5e90
 * name: class_14205c240::~class_14205c240 (vtable); C name class_14205c240__dtor
 * 180 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b5ecf sub_14135f720
 *   0x1416b5eef (indirect)
 *   0x1416b5f00 sub_1414e6e50
 *   0x1416b5f1b (indirect)
 *   0x1416b5f25 sub_141592080
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205c228 g_14205c228 addr|stored
 *   0x14205c240 g_14205c240 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_14205c240 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14205c240__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c240; /* likely: a class, its layout is in types.h; fields used here: f0x828_64, f0x830_64, f0x848_64, f0x850_64 */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1416b5e90 class_14205c240__dtor (180 bytes)
// likely: that there is no result (heuristic)
void class_14205c240__dtor(struct class_14205c240 *this)
{
    uint64_t v1, v5;
    void *v2, *v4, *v6;
    struct s_14135f720_0 *v3;

    this->vt = (void *)&g_14205c240;
    v1 = this->f0x850_64;
    v2 = (void *)(this->f0x848_64 + ((v1 - 1) << 3));
    while (v1 != 0) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            sub_14135f720(v3);
        }
        v2 = v2 - 8;
        v1 = v1 - 1;
    }
    v4 = *(ptr_u *)&g_14251f348;
    VCALL(v4, 12)(v4, this->f0x848_64) /* likely */;
    sub_1414e6e50(this->f0x828_64, this->f0x830_64);
    v5 = this->f0x828_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v5) /* likely */;
    }
    sub_141592080((void *)this + 2064);
    this->vt = (void *)&g_14205c228;
    return;
}
