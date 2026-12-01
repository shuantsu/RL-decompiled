/* class_14200c4b8::~class_14200c4b8 @ 0x1413777d0
 * name: class_14200c4b8::~class_14200c4b8 (vtable); C name class_14200c4b8__dtor
 * 144 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413777ef EnterCriticalSection (import)
 *   0x14137783a LeaveCriticalSection (import)
 *   0x141377849 sub_14135f700
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c4b8 g_14200c4b8 stored
 * destructor of class_14200c4b8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14200c4b8__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c4b8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x30_64 */

struct s_1413777d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413777d0_32) == 64, "");

struct s_1413777d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413777d0_33) == 24, "");

struct s_1413777d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413777d0_34) == 32, "");

struct s_1413777d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413777d0_35) == 24, "");

// 0x1413777d0 class_14200c4b8__dtor (144 bytes)
// likely: that there is no result (heuristic)
void class_14200c4b8__dtor(struct class_14200c4b8 *this)
{
    uint64_t v1, v2;
    struct s_1413777d0_33 *v3;
    struct s_1413777d0_32 *v4;

    v1 = this->f0x20_64;
    this->vt = (void *)&g_14200c4b8;
    v2 = v1 + 16;
    EnterCriticalSection(v2) /* likely */;
    if (*(uint64_u *)(this->f0x20_64 + 56) != 0) {
        v3 = (struct s_1413777d0_33 *)this->f0x30_64;
        if (v3 != NULL) {
            v3->f0x10_64 = v3->f0x10_64 & 0xfffffffffffffffe;
            *(uint64_u *)(this->f0x10_64 + 24) = this->f0x18_64;
            *(uint64_u *)(this->f0x18_64 + 16) = this->f0x10_64;
            this->f0x10_64 = 0xffffffffffffffff;
            this->f0x18_64 = 0xffffffffffffffff;
        }
    }
    LeaveCriticalSection(v2) /* likely */;
    v4 = (struct s_1413777d0_32 *)this->f0x20_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
