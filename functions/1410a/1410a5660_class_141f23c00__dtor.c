/* class_141f23c00::~class_141f23c00 @ 0x1410a5660
 * name: class_141f23c00::~class_141f23c00 (vtable); C name class_141f23c00__dtor
 * 152 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a568d void AK::MemoryMgr::Free(int, void*)
 *   0x1410a5695 sub_1410a3b90
 *   0x1410a56a2 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a56be (indirect)
 *   0x1410a56cf void AK::MemoryMgr::Free(int, void*)
 *   0x1410a56e0 DeleteCriticalSection (import)
 * tail calls:
 *   class_141f24330::class_141f24330 (2)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f23c00 g_141f23c00 stored
 * destructor of class_141f23c00 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f23c00__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23c00; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x60_64, f0x68_64 */

struct s_1410a5660_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a5660_32) == 8, "");

struct s_1410a5660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1064];
    uint64_t f0x428_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a5660_33) == 1072, "");

// 0x1410a5660 class_141f23c00__dtor (152 bytes)
// likely: that there is no result (heuristic)
void class_141f23c00__dtor(struct class_141f23c00 *this)
{
    struct s_1410a5660_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_1410a5660_32 *)this->f0x20_64;
    this->vt = (void *)&g_141f23c00;
    if (v1 != NULL) {
        if (v1->f0x0_64 != 0) {
            AK__MemoryMgr__Free(7) /* likely */;
        }
        sub_1410a3b90(v1);
        AK__MemoryMgr__Free(7) /* likely */;
    }
    v2 = this->f0x28_64;
    if (v2 != 0) {
        v3 = *(ptr_u *)(this->f0x60_64 + 1064);
        VCALL(v3, 1)(v3, v2) /* likely */;
    }
    if (this->f0x68_64 != 0) {
        AK__MemoryMgr__Free(7) /* likely */;
        this->f0x68_64 = 0;
    }
    DeleteCriticalSection((void *)this + 48) /* likely */;
    class_141f24330__ctor_2((struct class_141f24330 *)this); return;
}
