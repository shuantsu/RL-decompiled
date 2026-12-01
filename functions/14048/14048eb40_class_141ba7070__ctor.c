/* class_141ba7070::class_141ba7070 @ 0x14048eb40
 * name: class_141ba7070::class_141ba7070 (vtable); C name class_141ba7070__ctor
 * 284 bytes, 1 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048eb5d class_141ba3ad8::class_141ba3ad8
 *   0x14048ebe9 sub_140a8bc60
 *   0x14048ec06 sub_1405674f0
 *   0x14048ec23 sub_1405674f0
 *   0x14048ec40 sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba7058 u"MirrorPlane"
 *   0x141ba70e8 u"InvResolutionX"
 *   0x141ba7108 u"ReflectedCameraPosition"
 * globals:
 *   0x141ba7070 g_141ba7070 stored
 *   0x141ba70d8 g_141ba70d8 stored
 * constructor candidate of class_141ba7070 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141ba7070__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba7070; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x120_16, f0x126_16, f0x12a_64, f0x132_64, f0x13a_16, f0x13e_16, f0x142_32, f0x146_16, f0x14a_16, f0x150_16, f0x156_16, f0x15c_16, f0x162_16, f0x168_16, … (24 in all) */

struct s_14048eb40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048eb40_1) == 32, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x14048eb40 class_141ba7070__ctor (284 bytes)
// likely: the result (heuristic)
struct class_141ba7070 *class_141ba7070__ctor(struct class_141ba7070 *this, struct s_14048eb40_1 *a2)
{
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141ba7070;
    this->f0x28_64 = (uint64_t)&g_141ba70d8;
    this->f0x11a_16 = 0;
    this->f0x120_16 = 0;
    this->f0x126_16 = 0;
    this->f0x12a_64 = 0;
    this->f0x132_64 = 0;
    this->f0x13a_16 = 0;
    this->f0x13e_16 = 0;
    this->f0x142_32 = 0;
    this->f0x146_16 = 0;
    this->f0x14a_16 = 0;
    this->f0x150_16 = 0;
    this->f0x156_16 = 0;
    this->f0x15c_16 = 0;
    this->f0x162_16 = 0;
    this->f0x168_16 = 0;
    this->f0x16e_16 = 0;
    this->f0x174_16 = 0;
    this->f0x17a_16 = 0;
    this->f0x17e_32 = 0;
    this->f0x182_16 = 0;
    this->f0x184_64 = 0;
    this->f0x18c_64 = 0;
    this->f0x194_16 = 0;
    sub_140a8bc60((void *)this + 280, a2->f0x18_64);
    sub_1405674f0((void *)this + 388, a2->f0x18_64, u"InvResolutionX");
    sub_1405674f0((void *)this + 394, a2->f0x18_64, u"MirrorPlane");
    sub_1405674f0((void *)this + 400, a2->f0x18_64, u"ReflectedCameraPosition");
    return this;
}
