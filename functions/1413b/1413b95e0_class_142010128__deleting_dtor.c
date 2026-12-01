/* class_142010128::~class_142010128 (deleting) @ 0x1413b95e0
 * name: class_142010128::~class_142010128 (deleting) (vtable); C name class_142010128__deleting_dtor
 * 154 bytes, 11 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b95f8 sub_14135f700
 *   0x1413b9606 sub_14135f700
 *   0x1413b962a (indirect)
 *   0x1413b9630 class_141dfa7f0::~class_141dfa7f0
 *   0x1413b964e (indirect)
 *   0x1413b9667 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142010128 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x142010128 vtable_142010128 [code]
 * interface:
 *   signature: i64@rax class_142010128__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010128; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x28_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413b95e0 class_142010128__deleting_dtor (154 bytes)
// likely: the result (heuristic)
struct class_142010128 *class_142010128__deleting_dtor(struct class_142010128 *this, uint8_t a2)
{
    struct s_14135f700_0 *v1;
    struct s_14135f700_0 *v2;
    void *v3, *v4, *v6, *v7;
    uint32_t v5;

    v1 = (struct s_14135f700_0 *)this->f0x28_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    v2 = (struct s_14135f700_0 *)this->f0x18_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    v3 = (void *)(this->f0x10_64 & 0xfffffffffffffffc);
    v4 = v3 + 8;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 - 1;
    if (v5 == 1) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v3) /* likely */;
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v7 = *(ptr_u *)&g_14251f348;
            VCALL(v7, 12)(v7, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
