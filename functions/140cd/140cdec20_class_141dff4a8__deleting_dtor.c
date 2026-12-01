/* class_141dff4a8::~class_141dff4a8 (deleting) @ 0x140cdec20
 * name: class_141dff4a8::~class_141dff4a8 (deleting) (vtable); C name class_141dff4a8__deleting_dtor
 * 270 bytes, 15 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cdec4e sub_14135e0c0
 *   0x140cdec9a class_141dff4a8::vf11
 *   0x140cdecbb (indirect)
 *   0x140cdecc3 sub_14135e760
 *   0x140cdecdb sub_14135f700
 *   0x140cdece4 class_141dfa7f0::~class_141dfa7f0
 *   0x140cded03 (indirect)
 *   0x140cded11 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd610 g_141dfd610 stored
 *   0x141dff4a8 g_141dff4a8 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_141dff4a8 (slot 0 * destructor of class_141dff4a8 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x141dff4a8 vtable_141dff4a8 [code]
 * interface:
 *   signature: i64@rax class_141dff4a8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff4a8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x38_32, f0x60_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_140cdec20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdec20_32) == 32, "");

struct s_140cdec20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdec20_33) == 24, "");

// 0x140cdec20 class_141dff4a8__deleting_dtor (270 bytes)
// likely: the result (heuristic)
struct class_141dff4a8 *class_141dff4a8__deleting_dtor(struct class_141dff4a8 *this, uint8_t a2)
{
    void *v1, *v3, *v4, *v6;
    uint32_t v2;
    struct s_14135f700_0 *v5;

    this->vt = (void *)&g_141dff4a8;
    v1 = (void *)(this->f0x20_64 + 64);
    sub_14135e0c0(v1);
    v2 = this->f0x38_32;
    if (v2 == 2 || v2 == 3) {
        if (this->f0x18_64 != 0) {
            *(uint64_u *)(this->f0x10_64 + 24) = this->f0x18_64;
            *(uint64_u *)(this->f0x18_64 + 16) = this->f0x10_64;
            this->f0x10_64 = 0xffffffffffffffff;
        }
        this->f0x10_64 = 0;
        this->f0x18_64 = 0;
        class_141dff4a8__vf11(this, 1);
    }
    v3 = (void *)this->f0x60_64;
    if ((uint64_t)v3 != (uint64_t)this + 104 && v3 != NULL) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v3) /* likely */;
    }
    sub_14135e760(v1);
    this->vt = (void *)&g_141dfd610;
    v5 = (struct s_14135f700_0 *)this->f0x20_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, this) /* likely */;
        }
    }
    return this;
}
