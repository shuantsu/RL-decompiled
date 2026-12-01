/* virtual CAkEmitter::~CAkEmitter(void) @ 0x140fffd00
 * name: ??1CAkEmitter@@UEAA@XZ (symbol); C name CAkEmitter__dtor
 * 208 bytes, 14 blocks, 54 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fffd2c void AK::MemoryMgr::Free(int, void*)
 *   0x140fffd52 void AK::MemoryMgr::Free(int, void*)
 *   0x140fffd62 sub_140fffc50
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17238 g_141f17238 addr|stored
 *   0x141f1b850 g_141f1b850 stored
 *   0x141f1b860 g_141f1b860 stored
 *   0x142517fd8 g_142517fd8 read|write 4
 *   0x142517fe0 g_142517fe0 read|write 8
 *   0x142517fe8 g_142517fe8 read|write 8
 * destructor of class_141f1b860 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void CAkEmitter__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b860; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x40_64, f0x48_32, f0x4c_32, f0x60_64, f0x68_32, f0x6c_32 */

struct s_140fffd00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fffd00_32) == 32, "");

struct s_140fffd00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fffd00_33) == 24, "");

// 0x140fffd00 CAkEmitter__dtor (208 bytes)
// likely: that there is no result (heuristic)
void CAkEmitter__dtor(struct class_141f1b860 *this)
{
    void *v1;
    struct s_140fffd00_32 *v2;
    struct s_140fffd00_33 *v3;
    uint64_t v4;

    this->vt = (void *)&g_141f1b860;
    if (this->f0x40_64 != 0) {
        this->f0x48_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x40_64 = 0;
        this->f0x4c_32 = 0;
    }
    v1 = (void *)this->f0x60_64;
    if (v1 != NULL) {
        this->f0x68_32 = 0;
        if ((uint64_t)this + 80 != (uint64_t)v1) {
            AK__MemoryMgr__Free(4) /* likely */;
        }
        this->f0x60_64 = 0;
        this->f0x6c_32 = 0;
    }
    sub_140fffc50((void *)this + 32);
    v2 = (struct s_140fffd00_32 *)this->f0x10_64;
    this->vt = (void *)&g_141f1b850;
    if (v2 != NULL) {
        v2->f0x18_64 = this->f0x18_64;
    }
    v3 = (struct s_140fffd00_33 *)this->f0x18_64;
    v4 = this->f0x10_64;
    if ((uint64_t)this != *(uint64_u *)&g_142517fe8) {
        v3->f0x10_64 = v4;
    } else {
        *(uint64_u *)&g_142517fe8 = v4;
    }
    if ((uint64_t)this == *(uint64_u *)&g_142517fe0) {
        *(ptr_u *)&g_142517fe0 = v3;
    }
    *(uint32_u *)&g_142517fd8 = *(uint32_u *)&g_142517fd8 - 1;
    this->vt = (void *)&g_141f17238;
    return;
}
