/* class_141cb45a0::~class_141cb45a0 @ 0x1408554a0
 * name: class_141cb45a0::~class_141cb45a0 (vtable); C name class_141cb45a0__dtor
 * 228 bytes, 13 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408554f0 (indirect)
 *   0x140855531 sub_140324c10
 *   0x14085554a sub_140324820
 *   0x140855560 sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cb45a0 g_141cb45a0 addr|stored
 * destructor of class_141cb45a0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141cb45a0__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb45a0; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64, f0x78_64, f0x80_32, f0x80_64, f0x84_32 */

// 0x1408554a0 class_141cb45a0__dtor (228 bytes)
// likely: that there is no result (heuristic)
void class_141cb45a0__dtor(struct class_141cb45a0 *this)
{
    uint64_t v1, v5, v6, v7;
    int32_t v2, v4;
    void *v3;

    this->vt = (void *)&g_141cb45a0;
    if ((int32_t)this->f0x80_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x78_64);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3) /* likely */;
                *(uint64_u *)(v1 + this->f0x78_64) = 0;
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x80_32);
    }
    this->f0x80_32 = 0;
    if (this->f0x84_32 != 0) {
        this->f0x84_32 = 0;
        v5 = this->f0x78_64;
        if (v5 != 0) {
            this->f0x78_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    this->f0x80_64 = 0;
    v6 = this->f0x78_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x78_64 = 0;
    }
    this->f0x40_64 = 0;
    v7 = this->f0x38_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x38_64 = 0;
    }
    return;
}
