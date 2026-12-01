/* class_141f20ec0::~class_141f20ec0 @ 0x141081f70
 * name: class_141f20ec0::~class_141f20ec0 (vtable); C name class_141f20ec0__dtor
 * 351 bytes, 19 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141081fdc (indirect)
 *   0x141081fef sub_141056770
 *   0x14108200c void AK::MemoryMgr::Free(int, void*)
 *   0x141082025 void AK::MemoryMgr::Free(int, void*)
 *   0x141082039 void AK::MemoryMgr::Free(int, void*)
 *   0x14108205e void AK::MemoryMgr::Free(int, void*)
 *   0x141082095 void AK::MemoryMgr::Free(int, void*)
 *   0x1410820a6 sub_14100a4f0
 *   0x1410820af sub_14100a4f0
 * tail calls:
 *   class_141f1cea8::~class_141f1cea8
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f20ec0 g_141f20ec0 stored
 *   0x141f20ee0 g_141f20ee0 stored
 * destructor of class_141f20ec0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f20ec0__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20ec0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x30_64, f0x38_32, f0x3c_32, f0x40_64 */

struct s_141081f70_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141081f70_33 * */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_141081f70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141081f70_32) == 48, "");

struct s_141081f70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141081f70_33) == 8, "");

struct s_141056770_0; /* likely: accessed elsewhere (types.h) */

struct s_141081f70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141081f70_34) == 16, "");

// 0x141081f70 class_141f20ec0__dtor (351 bytes)
// likely: that there is no result (heuristic)
void class_141f20ec0__dtor(struct class_141f20ec0 *this)
{
    uint64_t v1;
    void *v2, *v6, *v7;
    struct s_141081f70_32 *v3;
    struct s_141081f70_33 *v4;
    struct s_141081f70_34 *v5;

    this->vt = (void *)&g_141f20ec0;
    this->f0x18_64 = (uint64_t)&g_141f20ee0;
    v1 = this->f0x30_64;
    if (v1 != ((uint64_t)this->f0x38_32 << 4) + v1) {
        do {
            v2 = (void *)(v1 + 8);
            v3 = *(ptr_u *)v2;
            v4 = (struct s_141081f70_33 *)v3->f0x8_64;
            if (v4 != NULL) {
                v3->f0x8_64 = 0;
                VCALL(v4, 48)(v4, 0, 0) /* likely */;
                sub_141056770(this->f0x40_64, this, v3, v4);
            }
            v5 = (struct s_141081f70_34 *)v3->f0x28_64;
            v3->f0x0_32 = 0;
            if (v5 != NULL) {
                if (v5->f0x0_64 != 0) {
                    v5->f0x8_32 = 0;
                    AK__MemoryMgr__Free(0) /* likely */;
                    v5->f0x0_64 = 0;
                    v5->f0xc_32 = 0;
                }
                if (v3->f0x28_64 != 0) {
                    AK__MemoryMgr__Free(2) /* likely */;
                }
                v3->f0x28_64 = 0;
            }
            if (v3->f0x10_64 != 0) {
                AK__MemoryMgr__Free(0) /* likely */;
            }
            v3->f0x10_64 = 0;
            v3->f0x18_32 = 0;
            v3->f0x1c_8 = 0;
            v3->f0x20_32 = 1;
            if (*(uint64_u *)v2 != 0) {
                AK__MemoryMgr__Free(16) /* likely */;
            }
            v1 = v1 + 16;
            v6 = (void *)this->f0x30_64;
        } while (v1 != ((uint64_t)this->f0x38_32 << 4) + (uint64_t)v6);
        v1 = (uint64_t)v6;
    }
    if (v1 != 0) {
        this->f0x38_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x30_64 = 0;
        this->f0x3c_32 = 0;
    }
    v7 = (void *)this + 32;
    sub_14100a4f0(v7);
    sub_14100a4f0(v7);
    class_141f1cea8__dtor((struct class_141f1cea8 *)this); return;
}
