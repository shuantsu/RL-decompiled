/* class_141f17408::~class_141f17408 @ 0x140fa83e0
 * name: class_141f17408::~class_141f17408 (vtable); C name class_141f17408__dtor
 * 336 bytes, 26 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa841d sub_141000440
 *   0x140fa8463 sub_14100bb40
 *   0x140fa8476 (indirect)
 *   0x140fa8480 void AK::MemoryMgr::Free(int, void*)
 *   0x140fa849e sub_140faca90
 *   0x140fa84bb void AK::MemoryMgr::Free(int, void*)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17238 g_141f17238 addr|stored
 *   0x141f173f8 g_141f173f8 stored
 *   0x141f17408 g_141f17408 stored
 *   0x142517f90 g_142517f90 read|write 4
 *   0x142517f98 g_142517f98 read|write 8
 *   0x142517fa0 g_142517fa0 read|write 8
 *   0x142518370 g_142518370 arg
 * destructor of class_141f17408 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f17408__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17408; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x98_64 */

struct s_140fa83e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141000440_0 * */
    uint8_t _pad_0x10[80];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa83e0_32) == 101, "");

struct s_140fa83e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa83e0_33) == 96, "");

struct s_141000440_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa83e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa83e0_34) == 32, "");

struct s_140fa83e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa83e0_35) == 24, "");

// 0x140fa83e0 class_141f17408__dtor (336 bytes)
// likely: that there is no result (heuristic)
void class_141f17408__dtor(struct class_141f17408 *this)
{
    struct s_140fa83e0_32 *v1, *v2;
    uint32_t v3, v5;
    uint8_t v4;
    struct s_140fa83e0_33 *v6;
    struct s_140fa83e0_34 *v7;
    struct s_140fa83e0_35 *v8;
    uint64_t v9;

    this->vt = (void *)&g_141f17408;
    v1 = (struct s_140fa83e0_32 *)this->f0x98_64;
    if (v1 != NULL) {
        sub_141000440(v1->f0x8_64, *(uint64_u *)(this->f0x8_64 + 88));
        v2 = (struct s_140fa83e0_32 *)this->f0x98_64;
        v3 = v2->f0x60_32;
        if (v3 > 1) {
            v4 = 1;
        } else if (v2->f0x64_8 == 0) {
            v4 = 1;
        } else {
            v4 = 0;
        }
        v5 = v3 - 1;
        v2->f0x60_32 = v5;
        if (v3 == 1) {
            sub_14100bb40(v2);
        } else if (v4 != 0 && v5 <= 1 && v2->f0x64_8 != 0) {
            sub_14100bb40(v2);
        }
        if (v2->f0x60_32 == 0) {
            VCALL(v2, 0)(v2, 0) /* likely */;
            AK__MemoryMgr__Free(4) /* likely */;
        }
        v6 = (struct s_140fa83e0_33 *)this->f0x8_64;
        this->f0x98_64 = 0;
        sub_140faca90(&g_142518370, v6->f0x58_64);
    }
    if (this->f0x20_64 != 0) {
        AK__MemoryMgr__Free(4) /* likely */;
        this->f0x20_64 = 0;
    }
    v7 = (struct s_140fa83e0_34 *)this->f0x10_64;
    this->vt = (void *)&g_141f173f8;
    if (v7 != NULL) {
        v7->f0x18_64 = this->f0x18_64;
    }
    v8 = (struct s_140fa83e0_35 *)this->f0x18_64;
    v9 = this->f0x10_64;
    if ((uint64_t)this != *(uint64_u *)&g_142517fa0) {
        v8->f0x10_64 = v9;
    } else {
        *(uint64_u *)&g_142517fa0 = v9;
    }
    if ((uint64_t)this == *(uint64_u *)&g_142517f98) {
        *(ptr_u *)&g_142517f98 = v8;
    }
    *(uint32_u *)&g_142517f90 = *(uint32_u *)&g_142517f90 - 1;
    this->vt = (void *)&g_141f17238;
    return;
}
