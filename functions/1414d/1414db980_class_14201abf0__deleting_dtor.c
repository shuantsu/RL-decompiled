/* class_14201abf0::~class_14201abf0 (deleting) @ 0x1414db980
 * name: class_14201abf0::~class_14201abf0 (deleting) (vtable); C name class_14201abf0__deleting_dtor
 * 167 bytes, 8 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414db99d sub_1413835e0
 *   0x1414db9ba sub_14151f780
 *   0x1414db9c3 sub_1414d6d90
 *   0x1414db9cc sub_1414d6fa0
 *   0x1414db9d5 sub_1414d7270
 *   0x1414db9dd class_141dfa7f0::~class_141dfa7f0
 *   0x1414db9fb (indirect)
 *   0x1414dba14 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201abf0 g_14201abf0 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201abf0 (slot 0 * destructor of class_14201abf0 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x14201abf0 vtable_14201abf0 [code]
 * interface:
 *   signature: i64@rax class_14201abf0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201abf0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_1414db980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414db980_32) == 28, "");

// 0x1414db980 class_14201abf0__deleting_dtor (167 bytes)
// likely: the result (heuristic)
struct class_14201abf0 *class_14201abf0__deleting_dtor(struct class_14201abf0 *this, uint8_t a2)
{
    struct s_1414db980_32 *v1;
    uint32_t v2;
    void *v3;

    this->vt = (void *)&g_14201abf0;
    sub_1413835e0((void *)this + 112);
    v1 = (struct s_1414db980_32 *)this->f0x60_64;
    if (v1 != NULL) {
        v2 = v1->f0x18_32;
        if ((v2 & 0x3ffffff) != 0) {
            v1->f0x18_32 = v2 - 1;
            sub_14151f780(v1);
        }
    }
    sub_1414d6d90((void *)this + 32);
    sub_1414d6fa0((void *)this + 24);
    sub_1414d7270((void *)this + 16);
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
