/* class_141c99cd0::~class_141c99cd0 @ 0x14077a040
 * name: class_141c99cd0::~class_141c99cd0 (vtable); C name class_141c99cd0__dtor
 * 121 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077a069 sub_1417096b8
 *   0x14077a0aa (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c99cd0 g_141c99cd0 stored
 * destructor of class_141c99cd0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: i64@rax class_141c99cd0__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c99cd0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32 */

struct s_14077a040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14077a040_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077a040_32) == 16, "");

// 0x14077a040 class_141c99cd0__dtor (121 bytes)
// likely: the result (heuristic)
uint64_t class_141c99cd0__dtor(struct class_141c99cd0 *this)
{
    struct s_14077a040_32 *v1;
    uint64_t v2;

    this->vt = (void *)&g_141c99cd0;
    v1 = (struct s_14077a040_32 *)this->f0x8_64;
    while (v1 != NULL) {
        v1 = (struct s_14077a040_32 *)v1->f0x8_64;
        sub_14038f780();
        this->f0x8_64 = (uint64_t)v1;
    }
    this->f0x10_64 = 0;
    this->f0x8_64 = 0;
    v2 = (uint64_t)this->vt->vf1_SetCount;
    if (v2 != (uint64_t)AK__WriteBytesMem__SetCount) {
        return ((fn_t)v2)(this, 0) /* likely */;
    }
    this->f0x18_32 = 0;
    return (uint64_t)AK__WriteBytesMem__SetCount;
}
