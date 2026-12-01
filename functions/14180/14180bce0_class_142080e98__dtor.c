/* class_142080e98::~class_142080e98 @ 0x14180bce0
 * name: class_142080e98::~class_142080e98 (vtable); C name class_142080e98__dtor
 * 112 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180bd0b TerminateThread (import)
 *   0x14180bd24 CloseHandle (import)
 *   0x14180bd3e (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142080e98 g_142080e98 stored
 *   0x1425578d0 g_1425578d0 read 8
 * destructor of class_142080e98 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142080e98__dtor(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080e98; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14180bce0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180bce0_32) == 16, "");

// 0x14180bce0 class_142080e98__dtor (112 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_142080e98__dtor(struct class_142080e98 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_14180bce0_32 *v1;
    uint64_t v2;
    void *v3;

    this->vt = (void *)&g_142080e98;
    v1 = (struct s_14180bce0_32 *)this->f0x8_64;
    if (v1->f0xc_32 == 1) {
        TerminateThread(v1->f0x0_64, 0, a3, a4, 0xfffffffffffffffe) /* likely */;
        *(uint32_u *)(this->f0x8_64 + 12) = 2;
    }
    CloseHandle(*(uint64_u *)this->f0x8_64) /* likely */;
    v2 = this->f0x8_64;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1425578d0;
        VCALL(v3, 5)(v3, v2) /* likely */;
        this->f0x8_64 = 0;
    }
    return;
}
