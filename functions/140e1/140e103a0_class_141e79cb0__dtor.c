/* class_141e79cb0::~class_141e79cb0 @ 0x140e103a0
 * name: class_141e79cb0::~class_141e79cb0 (vtable); C name class_141e79cb0__dtor
 * 161 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e103d7 sub_140e4d140
 *   0x140e103f4 (indirect)
 *   0x140e10423 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141e79cb0 g_141e79cb0 addr|stored
 * destructor of class_141e79cb0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: i64@rax class_141e79cb0__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e79cb0; /* likely: a class, its layout is in types.h; fields used here: f0x1c_32, f0x98_64, f0xa0_32, f0xa0_64, f0xa8_32, f0xb0_64, f0x150_64, f0x1f0_64 */

struct s_140e103a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e103a0_32) == 64, "");

// 0x140e103a0 class_141e79cb0__dtor (161 bytes)
// likely: the result (heuristic)
uint64_t class_141e79cb0__dtor(struct class_141e79cb0 *this)
{
    struct s_140e103a0_32 *v1, *v2;
    uint64_t v3;

    this->vt = (void *)&g_141e79cb0;
    if (this->f0x1c_32 == 0) {
        v1 = (struct s_140e103a0_32 *)&g_141e79cb0;
    } else {
        v1 = (struct s_140e103a0_32 *)this->f0x1f0_64;
        if (v1->f0x3c_32 == 0) {
            sub_140e4d140((void *)this + 152, this->f0xa8_32);
            v2 = (struct s_140e103a0_32 *)this->f0x1f0_64;
            v1 = (struct s_140e103a0_32 *)VCALL(v2, 1)(v2, this->f0x98_64, this->f0xa0_32) /* likely */;
        }
    }
    this->f0x150_64 = (uint64_t)&g_141a681c8;
    this->f0xb0_64 = (uint64_t)&g_141a681c8;
    this->f0xa0_64 = 0;
    v3 = this->f0x98_64;
    if (v3 != 0) {
        v1 = (struct s_140e103a0_32 *)sub_140324820(v3) /* likely */;
        this->f0x98_64 = 0;
    }
    this->vt = (void *)&g_141a681c8;
    return (uint64_t)v1;
}
