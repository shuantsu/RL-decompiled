/* class_142070c80::~class_142070c80 (deleting) @ 0x141742c20
 * name: class_142070c80::~class_142070c80 (deleting) (vtable); C name class_142070c80__deleting_dtor
 * 153 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141742c5c sub_141742ad0
 *   0x141742c6f class_141dfa7f0::~class_141dfa7f0
 *   0x141742c8d (indirect)
 *   0x141742ca6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142070c78 g_142070c78 stored
 *   0x142070c80 g_142070c80 stored
 *   0x142070c88 g_142070c88 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142070c80 (slot 0 * destructor of class_142070c80 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x142070c80 vtable_142070c80 [code]
 * interface:
 *   signature: i64@rax class_142070c80__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070c80; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_141742c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141742c20_32) == 608, "");

// 0x141742c20 class_142070c80__deleting_dtor (153 bytes)
// likely: the result (heuristic)
struct class_142070c80 *class_142070c80__deleting_dtor(struct class_142070c80 *this, uint8_t a2)
{
    void *v1, *v3;
    struct s_141742c20_32 *v2;

    this->vt = (void *)&g_142070c80;
    v1 = (void *)this + 16;
    *(ptr_u *)v1 = (void *)&g_142070c88;
    v2 = (struct s_141742c20_32 *)this->f0x18_64;
    if (v2 != NULL) {
        v2->f0x258_64 = 0;
    }
    sub_141742ad0((void *)this + 32);
    *(ptr_u *)v1 = (void *)&g_142070c78;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
