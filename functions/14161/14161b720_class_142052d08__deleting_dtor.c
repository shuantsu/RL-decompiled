/* class_142052d08::~class_142052d08 (deleting) @ 0x14161b720
 * name: class_142052d08::~class_142052d08 (deleting) (vtable); C name class_142052d08__deleting_dtor
 * 165 bytes, 11 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161b751 sub_1413c5580
 *   0x14161b762 sub_14135f720
 *   0x14161b773 sub_14135f720
 *   0x14161b77b class_142011168::~class_142011168
 *   0x14161b799 (indirect)
 *   0x14161b7b2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142052d08 g_142052d08 stored
 *   0x142053110 g_142053110 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142052d08 (slot 0 * destructor of class_142052d08 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x142052d08 vtable_142052d08 [code]
 * interface:
 *   signature: i64@rax class_142052d08__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142052d08; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x110_64, f0x118_64, f0x120_64 */

struct s_14161b720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161b720_32) == 28, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x14161b720 class_142052d08__deleting_dtor (165 bytes)
// likely: the result (heuristic)
struct class_142052d08 *class_142052d08__deleting_dtor(struct class_142052d08 *this, uint8_t a2)
{
    struct s_14161b720_32 *v1;
    uint32_t v2;
    struct s_14135f720_0 *v3;
    struct s_14135f720_0 *v4;
    void *v5;

    this->vt = (void *)&g_142052d08;
    this->f0x18_64 = (uint64_t)&g_142053110;
    v1 = (struct s_14161b720_32 *)this->f0x120_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_1413c5580(v1);
    }
    v3 = (struct s_14135f720_0 *)this->f0x118_64;
    if (v3 != NULL) {
        sub_14135f720(v3);
    }
    v4 = (struct s_14135f720_0 *)this->f0x110_64;
    if (v4 != NULL) {
        sub_14135f720(v4);
    }
    class_142011168__dtor((struct class_142011168 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
