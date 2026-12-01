/* class_142011a40::~class_142011a40 @ 0x1413e81b0
 * name: class_142011a40::~class_142011a40 (vtable); C name class_142011a40__dtor
 * 188 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e81e1 sub_1413e8050
 *   0x1413e81f3 (indirect)
 *   0x1413e8200 sub_14145e190
 *   0x1413e8208 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1413e8223 sub_1413ca3e0
 *   0x1413e8235 (indirect)
 *   0x1413e8244 sub_14135f720
 *   0x1413e8255 sub_14137b5a0
 * tail calls:
 *   class_142011168::~class_142011168
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142011a40 g_142011a40 stored
 *   0x142011e68 g_142011e68 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142011a40 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142011a40__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x110_64, f0x120_64, f0x128_64, f0x130_64 */

struct s_1413e8050_0; /* likely: accessed elsewhere (types.h) */

struct s_1413e81b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e81b0_32) == 4, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413e81b0 class_142011a40__dtor (188 bytes)
// likely: that there is no result (heuristic)
void class_142011a40__dtor(struct class_142011a40 *this)
{
    struct s_1413e8050_0 *v1;
    void *v2, *v4;
    struct s_1413e81b0_32 *v3;
    struct s_14135f720_0 *v5;
    struct s_14137b5a0_0 *v6;

    v1 = (struct s_1413e8050_0 *)this->f0x120_64;
    this->vt = (void *)&g_142011a40;
    this->f0x18_64 = (uint64_t)&g_142011e68;
    if (v1 != NULL) {
        sub_1413e8050(v1);
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1) /* likely */;
    }
    sub_14145e190((void *)this + 216, this);
    AK__TempAlloc__DumpTempAllocsToFile();
    v3 = (struct s_1413e81b0_32 *)this->f0x130_64;
    if (v3 != NULL) {
        v3->f0x0_32 = v3->f0x0_32 - 1;
        if ((int32_t)v3->f0x0_32 <= 0) {
            sub_1413ca3e0(v3);
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v3) /* likely */;
        }
    }
    v5 = (struct s_14135f720_0 *)this->f0x128_64;
    if (v5 != NULL) {
        sub_14135f720(v5);
    }
    v6 = (struct s_14137b5a0_0 *)this->f0x110_64;
    if (v6 != NULL) {
        sub_14137b5a0(v6);
    }
    class_142011168__dtor((struct class_142011168 *)this); return;
}
