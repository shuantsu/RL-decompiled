/* class_142056290::~class_142056290 (deleting) @ 0x1416867d0
 * name: class_142056290::~class_142056290 (deleting) (vtable); C name class_142056290__deleting_dtor
 * 150 bytes, 12 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416867e8 sub_14135f700
 *   0x141686814 sub_141543270
 *   0x14168681c class_141dfa7f0::~class_141dfa7f0
 *   0x14168683a (indirect)
 *   0x141686853 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142056290 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x142056290 vtable_142056290 [code]
 * interface:
 *   signature: i64@rax class_142056290__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142056290; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1416867d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416867d0_32) == 36, "");

// 0x1416867d0 class_142056290__deleting_dtor (150 bytes)
// likely: the result (heuristic)
struct class_142056290 *class_142056290__deleting_dtor(struct class_142056290 *this, uint8_t a2)
{
    struct s_14135f700_0 *v1;
    struct s_1416867d0_32 *v2;
    uint32_t v3;
    void *v4;

    v1 = (struct s_14135f700_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    v2 = (struct s_1416867d0_32 *)this->f0x18_64;
    if (v2 != NULL) {
        if (((uint8_t)(uint64_t)v2 & 1) == 0) {
            v3 = v2->f0x20_32;
            if ((v3 & 0x3fffff) != 0) {
                v2->f0x20_32 = v3 - 1;
                sub_141543270(v2);
            }
        } else {
            this->f0x18_64 = (uint64_t)v2 - 1;
        }
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
