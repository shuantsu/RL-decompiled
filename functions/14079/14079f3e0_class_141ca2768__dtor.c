/* class_141ca2768::~class_141ca2768 @ 0x14079f3e0
 * name: class_141ca2768::~class_141ca2768 (vtable); C name class_141ca2768__dtor
 * 121 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079f409 sub_1417096b8
 *   0x14079f44a (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca2768 g_141ca2768 stored
 * destructor of class_141ca2768 [likely: installs, called-by-dtor]
 * interface:
 *   signature: i64@rax class_141ca2768__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca2768; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32 */

struct s_14079f3e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14079f3e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079f3e0_32) == 48, "");

// 0x14079f3e0 class_141ca2768__dtor (121 bytes)
// likely: the result (heuristic)
uint64_t class_141ca2768__dtor(struct class_141ca2768 *this)
{
    struct s_14079f3e0_32 *v1;
    uint64_t v2;

    this->vt = (void *)&g_141ca2768;
    v1 = (struct s_14079f3e0_32 *)this->f0x8_64;
    while (v1 != NULL) {
        v1 = (struct s_14079f3e0_32 *)v1->f0x28_64;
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
