/* class_142011168::~class_142011168 @ 0x1413d2930
 * name: class_142011168::~class_142011168 (vtable); C name class_142011168__dtor
 * 215 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d299f (indirect)
 *   0x1413d29ab sub_14145e190
 *   0x1413d29b3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1413d29d1 (indirect)
 *   0x1413d29e1 (indirect)
 *   0x1413d29eb sub_1413d2830
 * tail calls:
 *   class_142010d80::~class_142010d80
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142011168 g_142011168 stored
 *   0x142011568 g_142011568 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142011168 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142011168__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011168; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0xf0_64, f0x108_64 */

struct s_1413d2930_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1413d2930_33 * */
    uint64_t f0x10_64; /* struct s_1413d2930_34 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2930_32) == 28, "");

struct s_1413d2930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2930_33) == 24, "");

struct s_1413d2930_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2930_34) == 16, "");

// 0x1413d2930 class_142011168__dtor (215 bytes)
// likely: that there is no result (heuristic)
void class_142011168__dtor(struct class_142011168 *this)
{
    struct s_1413d2930_32 *v1, *v2, *v3;
    void *v4, *v5, *v6, *v7;

    this->vt = (void *)&g_142011168;
    this->f0x18_64 = (uint64_t)&g_142011568;
    v1 = (struct s_1413d2930_32 *)this->f0x108_64;
    if (v1 != NULL) {
        v1->f0x18_32 = v1->f0x18_32 - 1;
        v2 = (struct s_1413d2930_32 *)this->f0x108_64;
        if (v2->f0x18_32 == 0) {
            *(uint64_u *)(v2->f0x8_64 + 16) = v2->f0x10_64;
            *(uint64_u *)(v2->f0x10_64 + 8) = v2->f0x8_64;
            v3 = (struct s_1413d2930_32 *)this->f0x108_64;
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1) /* likely */;
            }
        }
    }
    v4 = (void *)this + 216;
    sub_14145e190(v4, this);
    AK__TempAlloc__DumpTempAllocsToFile();
    v5 = (void *)this->f0xf0_64;
    if (v5 != NULL) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, *(uint64_u *)v5) /* likely */;
        v7 = *(ptr_u *)&g_14251f348;
        VCALL(v7, 12)(v7, v5) /* likely */;
    }
    sub_1413d2830(v4);
    class_142010d80__dtor((struct class_142010d80 *)this); return;
}
