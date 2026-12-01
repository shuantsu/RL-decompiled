/* class_142013918::~class_142013918 (deleting) @ 0x14140b3f0
 * name: class_142013918::~class_142013918 (deleting) (vtable); C name class_142013918__deleting_dtor
 * 157 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140b408 sub_14135f700
 *   0x14140b42c (indirect)
 *   0x14140b43d (indirect)
 *   0x14140b443 class_141dfd6e0::~class_141dfd6e0
 *   0x14140b461 (indirect)
 *   0x14140b47a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142013918 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x142013918 vtable_142013918 [code]
 * interface:
 *   signature: i64@rax class_142013918__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142013918; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x50_64, f0x58_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14140b3f0 class_142013918__deleting_dtor (157 bytes)
// likely: the result (heuristic)
struct class_142013918 *class_142013918__deleting_dtor(struct class_142013918 *this, uint8_t a2)
{
    struct s_14135f700_0 *v1;
    void *v2, *v3, *v5, *v6, *v7;
    uint32_t v4;

    v1 = (struct s_14135f700_0 *)this->f0x58_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    v2 = (void *)(this->f0x50_64 & 0xfffffffffffffffc);
    v3 = v2 + 8;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = v4 - 1;
    if (v4 == 1) {
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, v2) /* likely */;
    }
    v6 = *(ptr_u *)&g_14251f348;
    VCALL(v6, 12)(v6, this->f0x38_64) /* likely */;
    class_141dfd6e0__dtor((struct class_141dfd6e0 *)this);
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
