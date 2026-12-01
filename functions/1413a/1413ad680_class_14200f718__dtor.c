/* class_14200f718::~class_14200f718 @ 0x1413ad680
 * name: class_14200f718::~class_14200f718 (vtable); C name class_14200f718__dtor
 * 222 bytes, 17 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ad6ed (indirect)
 *   0x1413ad714 (indirect)
 *   0x1413ad74a (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420088c8 g_1420088c8 addr|stored
 *   0x14200f718 g_14200f718 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_14200f718 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14200f718__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f718; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64 */

// 0x1413ad680 class_14200f718__dtor (222 bytes)
// likely: that there is no result (heuristic)
void class_14200f718__dtor(struct class_14200f718 *this)
{
    uint64_t v1, v2, v3, v6, v8;
    void *v4, *v5, *v7, *v9;

    v1 = this->f0x40_64;
    this->vt = (void *)&g_14200f718;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            if (v2 > 15) {
                v4 = (void *)(this->f0x48_64 - 384);
            } else {
                v4 = (void *)this + 96;
            }
            v5 = v4 + v3;
            if (*(uint32_u *)v5 != 2 || *(uint8_t *)(v5 + 16) == 0) goto continue_b11;
            v6 = *(uint64_u *)(v5 + 8);
            if (v6 == 0) goto continue_b11;
            VCALL(v6, 0)(v6, 0) /* likely */;
            if (v6 < (uint64_t)this + 488 || v6 >= (uint64_t)this + 1000) {
                v7 = *(ptr_u *)&g_14251f348;
                VCALL(v7, 12)(v7, v6) /* likely */;
            }
        continue_b11:
            v2 = v2 + 1;
            v3 = v3 + 24;
        } while (v2 < v1);
    }
    v8 = this->f0x48_64;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v8) /* likely */;
    }
    this->vt = (void *)&g_1420088c8;
    return;
}
