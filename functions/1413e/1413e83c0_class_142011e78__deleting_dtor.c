/* class_142011e78::~class_142011e78 (deleting) @ 0x1413e83c0
 * name: class_142011e78::~class_142011e78 (deleting) (vtable); C name class_142011e78__deleting_dtor
 * 150 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e83e2 sub_14135f700
 *   0x1413e8406 (indirect)
 *   0x1413e840c class_141dfa7f0::~class_141dfa7f0
 *   0x1413e842a (indirect)
 *   0x1413e8443 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142011e78 g_142011e78 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142011e78 (slot 0 * destructor of class_142011e78 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x142011e78 vtable_142011e78 [code]
 * interface:
 *   signature: i64@rax class_142011e78__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011e78; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413e83c0 class_142011e78__deleting_dtor (150 bytes)
// likely: the result (heuristic)
struct class_142011e78 *class_142011e78__deleting_dtor(struct class_142011e78 *this, uint8_t a2)
{
    struct s_14135f700_0 *v1;
    void *v2, *v3, *v5, *v6;
    uint32_t v4;

    this->vt = (void *)&g_142011e78;
    v1 = (struct s_14135f700_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    v2 = (void *)(this->f0x20_64 & 0xfffffffffffffffc);
    v3 = v2 + 8;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = v4 - 1;
    if (v4 == 1) {
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, v2) /* likely */;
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
