/* class_142013370::~class_142013370 (deleting) @ 0x1413fe1e0
 * name: class_142013370::~class_142013370 (deleting) (vtable); C name class_142013370__deleting_dtor
 * 140 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fe20e (indirect)
 *   0x1413fe21a sub_14135f700
 *   0x1413fe222 class_141dfa7f0::~class_141dfa7f0
 *   0x1413fe240 (indirect)
 *   0x1413fe259 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142013370 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x142013370 vtable_142013370 [code]
 * interface:
 *   signature: i64@rax class_142013370__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142013370; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413fe1e0 class_142013370__deleting_dtor (140 bytes)
// likely: the result (heuristic)
struct class_142013370 *class_142013370__deleting_dtor(struct class_142013370 *this, uint8_t a2)
{
    void *v1, *v2, *v4, *v6;
    uint32_t v3;
    struct s_14135f700_0 *v5;

    v1 = (void *)(this->f0x18_64 & 0xfffffffffffffffc);
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v1) /* likely */;
    }
    v5 = (struct s_14135f700_0 *)this->f0x10_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
