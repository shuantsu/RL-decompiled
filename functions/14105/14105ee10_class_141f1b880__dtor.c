/* class_141f1b880::~class_141f1b880 @ 0x14105ee10
 * name: class_141f1b880::~class_141f1b880 (vtable); C name class_141f1b880__dtor
 * 177 bytes, 12 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105ee37 void AK::MemoryMgr::Free(int, void*)
 *   0x14105ee51 void AK::MemoryMgr::Free(int, void*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17238 g_141f17238 addr|stored
 *   0x141f1b870 g_141f1b870 stored
 *   0x141f1b880 g_141f1b880 stored
 *   0x142518878 g_142518878 read|write 4
 *   0x142518880 g_142518880 read|write 8
 *   0x142518888 g_142518888 read|write 8
 * destructor of class_141f1b880 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f1b880__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b880; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x2c_32, f0x30_64, f0x38_32, f0x3c_32 */

struct s_14105ee10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105ee10_32) == 32, "");

struct s_14105ee10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105ee10_33) == 24, "");

// 0x14105ee10 class_141f1b880__dtor (177 bytes)
// likely: that there is no result (heuristic)
void class_141f1b880__dtor(struct class_141f1b880 *this)
{
    struct s_14105ee10_32 *v1;
    struct s_14105ee10_33 *v2;
    uint64_t v3;

    this->vt = (void *)&g_141f1b880;
    if (this->f0x20_64 != 0) {
        this->f0x28_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x20_64 = 0;
        this->f0x2c_32 = 0;
    }
    if (this->f0x30_64 != 0) {
        this->f0x38_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x30_64 = 0;
        this->f0x3c_32 = 0;
    }
    v1 = (struct s_14105ee10_32 *)this->f0x10_64;
    this->vt = (void *)&g_141f1b870;
    if (v1 != NULL) {
        v1->f0x18_64 = this->f0x18_64;
    }
    v2 = (struct s_14105ee10_33 *)this->f0x18_64;
    v3 = this->f0x10_64;
    if ((uint64_t)this != *(uint64_u *)&g_142518888) {
        v2->f0x10_64 = v3;
    } else {
        *(uint64_u *)&g_142518888 = v3;
    }
    if ((uint64_t)this == *(uint64_u *)&g_142518880) {
        *(ptr_u *)&g_142518880 = v2;
    }
    *(uint32_u *)&g_142518878 = *(uint32_u *)&g_142518878 - 1;
    this->vt = (void *)&g_141f17238;
    return;
}
