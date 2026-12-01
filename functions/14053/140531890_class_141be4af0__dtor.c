/* class_141be4af0::~class_141be4af0 @ 0x140531890
 * name: class_141be4af0::~class_141be4af0 (vtable); C name class_141be4af0__dtor
 * 455 bytes, 25 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405318e0 sub_140438f90
 *   0x1405318ed sub_1417096b8
 *   0x14053191c sub_140324c10
 *   0x140531950 sub_140438f90
 *   0x14053195d sub_1417096b8
 *   0x140531998 sub_140324c10
 *   0x1405319cf (indirect)
 *   0x1405319e1 (indirect)
 *   0x1405319f7 sub_140324820
 *   0x140531a16 sub_140324820
 *   0x140531a38 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141be4af0 g_141be4af0 stored
 * destructor of class_141be4af0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141be4af0__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be4af0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32, f0x74_32, f0x78_64, f0x80_32, f0x84_32, f0x98_64, f0xa0_64, f0xc0_64, f0xc8_64, f0xd8_64, f0xe0_64 */

struct s_140438f90_0; /* likely: accessed elsewhere (types.h) */

struct class_141bec688; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32 */

// 0x140531890 class_141be4af0__dtor (455 bytes)
// likely: that there is no result (heuristic)
void class_141be4af0__dtor(struct class_141be4af0 *this)
{
    uint64_t v1, v5, v6, v10, v14, v15;
    int32_t v2, v4, v7, v9;
    struct s_140438f90_0 *v3;
    struct s_140438f90_0 *v8;
    struct class_141bec688 *v11;
    uint32_t v12, v13;

    this->vt = (void *)&g_141be4af0;
    if ((int32_t)this->f0x70_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x68_64);
            if (v3 != NULL) {
                sub_140438f90(v3);
                sub_14038f780();
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x70_32);
    }
    this->f0x70_32 = 0;
    if (this->f0x74_32 != 0) {
        this->f0x74_32 = 0;
        v5 = this->f0x68_64;
        if (v5 != 0) {
            this->f0x68_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    if ((int32_t)this->f0x80_32 >= 1) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + this->f0x78_64);
            if (v8 != NULL) {
                sub_140438f90(v8);
                sub_14038f780();
            }
            v9 = v7 + 1;
            v6 = v6 + 8;
            v7 = v9;
        } while (v7 < (int32_t)this->f0x80_32);
    }
    this->f0x80_32 = 0;
    if (this->f0x84_32 != 0) {
        this->f0x84_32 = 0;
        v10 = this->f0x78_64;
        if (v10 != 0) {
            this->f0x78_64 = sub_140324c10(v10, 0, 8) /* likely */;
        }
    }
    *(uint8_t *)this->f0xd8_64 = 0;
    v11 = (struct class_141bec688 *)this->f0xe0_64;
    if (v11 != NULL) {
        v12 = v11->f0x8_32;
        v11->f0x8_32 = v12 - 1;
        if (v12 == 1) {
            v11->vt->vf0_DumpTempAllocsToFile(v11) /* likely */;
            v13 = v11->f0xc_32;
            v11->f0xc_32 = v13 - 1;
            if (v13 == 1) {
                v11->vt->vf1(v11) /* likely */;
            }
        }
    }
    this->f0xc8_64 = 0;
    v14 = this->f0xc0_64;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        this->f0xc0_64 = 0;
    }
    this->f0xa0_64 = 0;
    v15 = this->f0x98_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        this->f0x98_64 = 0;
    }
    eh_vector_destructor_iterator((void *)this + 104, 16, 2, sub_1402d3310);
    return;
}
