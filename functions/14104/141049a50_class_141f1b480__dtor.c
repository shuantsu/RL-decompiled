/* class_141f1b480::~class_141f1b480 @ 0x141049a50
 * name: class_141f1b480::~class_141f1b480 (vtable); C name class_141f1b480__dtor
 * 355 bytes, 29 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141049aaa sub_14100c6c0
 *   0x141049af9 sub_14100c6c0
 *   0x141049b27 sub_14100bd70
 *   0x141049b34 void AK::MemoryMgr::Free(int, void*)
 *   0x141049b5b void AK::MemoryMgr::Free(int, void*)
 *   0x141049b7a void AK::MemoryMgr::Free(int, void*)
 *   0x141049b93 sub_1410499d0
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1b2c8 g_141f1b2c8 addr|stored
 *   0x141f1b480 g_141f1b480 stored
 *   0x142518591 g_142518591 write 1
 * destructor of class_141f1b480 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f1b480__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b480; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x20_64, f0x38_64, f0x40_64, f0x48_32, f0x4c_32, f0x50_64, f0x58_32, f0x5c_32, f0x60_8 */

struct s_141049a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141049a50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049a50_32) == 32, "");

struct s_141049a50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049a50_33) == 344, "");

struct s_141049a50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141049a50_35 * */
    uint64_t f0x20_64; /* struct s_141049a50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049a50_34) == 40, "");

struct s_141049a50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141049a50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049a50_35) == 24, "");

struct s_141049a50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049a50_36) == 44, "");

// 0x141049a50 class_141f1b480__dtor (355 bytes)
// likely: that there is no result (heuristic)
void class_141f1b480__dtor(struct class_141f1b480 *this)
{
    struct s_141049a50_32 *v1, *v10;
    struct s_141049a50_33 *v2;
    struct s_141049a50_34 *v3;
    struct s_141049a50_35 *v4, *v5, *v6, *v7;
    uint64_t v8, v9;

    this->vt = (void *)&g_141f1b480;
    v1 = (struct s_141049a50_32 *)this->f0x38_64;
    while (v1 != NULL) {
        v2 = (struct s_141049a50_33 *)this->f0x8_64;
        if (v2 != NULL) {
            v2->f0x154_32 = 0x42ca0000;
        }
        if ((this->f0x60_8 & 4) != 0) {
            *(uint8_t *)&g_142518591 = 1;
        }
        v3 = (struct s_141049a50_34 *)sub_14100c6c0(v1);
        v4 = (struct s_141049a50_35 *)v3->f0x20_64;
        if (v4 == NULL) {
            v5 = v4;
            v6 = NULL;
        } else {
            v5 = v4;
            v6 = NULL;
            while ((void *)v5 != v1) {
                v7 = (struct s_141049a50_35 *)v5->f0x10_64;
                if (v7 == NULL) goto L_141049af9;
                v6 = v5;
                v5 = v7;
            }
        }
        if (v5 != NULL) {
            v8 = v5->f0x10_64;
            if (v5 != v4) {
                v6->f0x10_64 = v8;
            } else {
                v3->f0x20_64 = v8;
            }
            if ((uint64_t)v5 == v3->f0x18_64) {
                v3->f0x18_64 = (uint64_t)v6;
            }
        }
    L_141049af9:
        v9 = sub_14100c6c0(v1) + 40;
        *(uint32_u *)v9 = *(uint32_u *)v9 - 1;
        v10 = (struct s_141049a50_32 *)v1->f0x18_64;
        if ((uint64_t)v1 != this->f0x38_64) {
            *(ptr_u *)24 = v10;
        } else {
            this->f0x38_64 = (uint64_t)v10;
        }
        if (v1 != NULL) {
            sub_14100bd70(v1);
            AK__MemoryMgr__Free(5) /* likely */;
        }
        v1 = v10;
    }
    if (this->f0x40_64 != 0) {
        this->f0x48_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x40_64 = 0;
        this->f0x4c_32 = 0;
    }
    if (this->f0x50_64 != 0) {
        this->f0x58_32 = 0;
        AK__MemoryMgr__Free(5) /* likely */;
        this->f0x50_64 = 0;
        this->f0x5c_32 = 0;
    }
    this->f0x20_64 = 0;
    this->f0x18_64 = 0;
    sub_1410499d0((void *)this + 48);
    this->vt = (void *)&g_141f1b2c8;
    return;
}
