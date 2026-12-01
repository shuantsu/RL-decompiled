/* class_142051ec8::~class_142051ec8 @ 0x141619830
 * name: class_142051ec8::~class_142051ec8 (vtable); C name class_142051ec8__dtor
 * 537 bytes, 16 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161989e (indirect)
 *   0x1416198ee (indirect)
 *   0x1416198f9 sub_14162c330
 *   0x14161990c (indirect)
 *   0x141619917 sub_14162c330
 *   0x14161992a (indirect)
 *   0x141619935 sub_14162c330
 *   0x141619948 (indirect)
 *   0x141619958 (indirect)
 *   0x1416199a6 sub_141543270
 *   0x1416199c6 (indirect)
 *   0x1416199da (indirect)
 *   0x1416199ee (indirect)
 *   0x141619a02 (indirect)
 *   0x141619a16 (indirect)
 *   0x141619a27 (indirect)
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142010618 g_142010618 addr|stored
 *   0x142051ec8 g_142051ec8 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142051ec8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142051ec8__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051ec8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x90_64, f0xb0_64, f0xd0_64, f0xf0_64, f0xf8_64, f0x110_64, f0x118_64, f0x120_64, f0x128_64 */

struct s_141619830_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141619830_33 * */
    uint64_t f0x8_64; /* struct s_141619830_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141619830_32) == 16, "");

struct s_141619830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141619830_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141619830_33) == 16, "");

struct s_141619830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141619830_34) == 128, "");

struct s_141619830_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141619830_35) == 36, "");

// 0x141619830 class_142051ec8__dtor (537 bytes)
// likely: that there is no result (heuristic)
void class_142051ec8__dtor(struct class_142051ec8 *this)
{
    struct s_141619830_32 *v1, *v2;
    void *v3, *v7, *v8, *v9, *v10, *v11, *v13, *v16, *v17, *v18, *v19, *v20, *v21;
    uint64_t v4, v5, v12;
    struct s_141619830_34 *v6;
    struct s_141619830_35 *v14;
    uint32_t v15;

    v1 = (struct s_141619830_32 *)this->f0x118_64;
    this->vt = (void *)&g_142051ec8;
    while ((void *)v1 != &this->f0x110_64) {
        v2 = (struct s_141619830_32 *)v1->f0x8_64;
        *(ptr_u *)(v1->f0x0_64 + 8) = v2;
        *(uint64_u *)v1->f0x8_64 = v1->f0x0_64;
        v1->f0x0_64 = 0xffffffffffffffff;
        v1->f0x8_64 = 0xffffffffffffffff;
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, v1) /* likely */;
        v1 = v2;
    }
    this->f0x110_64 = (uint64_t)&this->f0x110_64;
    this->f0x118_64 = (uint64_t)&this->f0x110_64;
    v4 = this->f0xf8_64;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(this->f0xf0_64 + (v5 << 3));
            if (v6 != NULL) {
                v7 = *(ptr_u *)&g_14251f348;
                VCALL(v7, 12)(v7, v6->f0x78_64) /* likely */;
                sub_14162c330(v6->f0x58_64, v6->f0x60_64);
                v8 = *(ptr_u *)&g_14251f348;
                VCALL(v8, 12)(v8, v6->f0x58_64) /* likely */;
                sub_14162c330(v6->f0x38_64, v6->f0x40_64);
                v9 = *(ptr_u *)&g_14251f348;
                VCALL(v9, 12)(v9, v6->f0x38_64) /* likely */;
                sub_14162c330(v6->f0x18_64, v6->f0x20_64);
                v10 = *(ptr_u *)&g_14251f348;
                VCALL(v10, 12)(v10, v6->f0x18_64) /* likely */;
                v11 = *(ptr_u *)&g_14251f348;
                VCALL(v11, 12)(v11, v6) /* likely */;
            }
            v5 = v5 + 1;
        } while (v5 < v4);
    }
    v12 = this->f0x128_64;
    v13 = (void *)(this->f0x120_64 + ((v12 - 1) << 3));
    while (v12 != 0) {
        v14 = *(ptr_u *)v13;
        if (v14 == NULL) goto continue_b14;
        if (((uint8_t)(uint64_t)v14 & 1) == 0) {
            v15 = v14->f0x20_32;
            if ((v15 & 0x3fffff) != 0) {
                v14->f0x20_32 = v15 - 1;
                sub_141543270(v14);
            }
        } else {
            *(ptr_u *)v13 = (void *)v14 - 1;
        }
    continue_b14:
        v13 = v13 - 8;
        v12 = v12 - 1;
    }
    v16 = *(ptr_u *)&g_14251f348;
    VCALL(v16, 12)(v16, this->f0x120_64) /* likely */;
    v17 = *(ptr_u *)&g_14251f348;
    VCALL(v17, 12)(v17, this->f0xf0_64) /* likely */;
    v18 = *(ptr_u *)&g_14251f348;
    VCALL(v18, 12)(v18, this->f0xd0_64) /* likely */;
    v19 = *(ptr_u *)&g_14251f348;
    VCALL(v19, 12)(v19, this->f0xb0_64) /* likely */;
    v20 = *(ptr_u *)&g_14251f348;
    VCALL(v20, 12)(v20, this->f0x90_64) /* likely */;
    v21 = *(ptr_u *)&g_14251f348;
    VCALL(v21, 12)(v21, this->f0x70_64) /* likely */;
    this->vt = (void *)&g_142010618;
    return;
}
