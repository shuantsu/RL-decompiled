/* class_14200c550::~class_14200c550 @ 0x14137ab20
 * name: class_14200c550::~class_14200c550 (vtable); C name class_14200c550__dtor
 * 253 bytes, 16 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137ab45 EnterCriticalSection (import)
 *   0x14137ab61 sub_14137a1c0
 *   0x14137ab96 (indirect)
 *   0x14137abac (indirect)
 *   0x14137abb7 LeaveCriticalSection (import)
 *   0x14137abc1 class_1420082e0::class_1420082e0 (2)
 *   0x14137abec (indirect)
 *   0x14137abff (indirect)
 *   0x14137ac0b sub_14135f700
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c550 g_14200c550 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_14200c550 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14200c550__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c550; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x20_64, f0x28_64, f0x30_64, f0x38_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14137ab20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137ab20_32) == 24, "");

// 0x14137ab20 class_14200c550__dtor (253 bytes)
// likely: that there is no result (heuristic)
void class_14200c550__dtor(struct class_14200c550 *this)
{
    uint64_t v1, v2;
    struct s_14137ab20_32 *v3;
    uint32_t v4, v8;
    void *v5, *v6, *v7, *v9, *v10;
    struct s_14135f700_0 *v11;

    v1 = this->f0x10_64;
    this->vt = (void *)&g_14200c550;
    v2 = v1 + 24;
    EnterCriticalSection(v2) /* likely */;
    if (this->f0x18_32 != 0) {
        if (this->f0x20_64 != 0) {
            v3 = (struct s_14137ab20_32 *)this->f0x20_64;
            v4 = v3->f0x8_32;
            v3->f0x8_32 = v4 - 1;
            if (v4 == 1) {
                v5 = (void *)v3->f0x10_64;
                if (v5 != NULL) {
                    VCALL(v5, 1)(v5, v3) /* likely */;
                    v3->f0x10_64 = 0;
                }
                VCALL(v3, 0)(v3, 1) /* likely */;
            }
        }
    } else {
        sub_14137a1c0(this->f0x10_64 + 64, (void *)this + 40);
    }
    LeaveCriticalSection(v2) /* likely */;
    class_1420082e0__ctor_2((struct class_1420082e0 *)((uint64_t)this + 64));
    v6 = (void *)(this->f0x38_64 & 0xfffffffffffffffc);
    v7 = v6 + 8;
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v7 = v8 - 1;
    if (v8 == 1) {
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v6) /* likely */;
    }
    v10 = (void *)this->f0x28_64;
    if (v10 != NULL) {
        VCALL(v10, 2)(v10, this->f0x30_64) /* likely */;
    }
    v11 = (struct s_14135f700_0 *)this->f0x10_64;
    if (v11 != NULL) {
        sub_14135f700(v11);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
