/* class_141d23398::class_141d23398 @ 0x140a02ce0
 * name: class_141d23398::class_141d23398 (vtable); C name class_141d23398__ctor
 * 376 bytes, 1 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2ae0
 * calls:
 *   0x140a02d07 class_141ba3ad8::class_141ba3ad8
 *   0x140a02d3a sub_140944700
 *   0x140a02d5f sub_140437a00
 *   0x140a02d9c sub_1409ae9a0
 *   0x140a02dba sub_1405674f0
 *   0x140a02dd8 sub_1405674f0
 *   0x140a02df6 sub_1405674f0
 *   0x140a02e14 sub_1405674f0
 *   0x140a02e32 sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d24698 u"UpperSkyColor"
 *   0x141d246b8 u"LowerSkyColor"
 *   0x141d24ba8 u"AmbientColorAndSkyFactor"
 *   0x141d24be0 u"TemporalAAParametersPS"
 *   0x141d24c10 u"DeferredRenderingParameters"
 * globals:
 *   0x141b8bc80 g_141b8bc80 stored
 *   0x141b8bce8 g_141b8bce8 stored
 *   0x141d23398 g_141d23398 stored
 *   0x141d23400 g_141d23400 stored
 * constructor candidate of class_141d23398 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d23398__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d23398; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x3b8_64, f0x3c0_64, f0x3c8_64, f0x3d0_32, f0x3d4_16 */

struct s_140a02ce0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_140944700_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a02ce0_1) == 48, "");

struct s_140944700_1; /* likely: accessed elsewhere (types.h) */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a02ce0 class_141d23398__ctor (376 bytes)
// likely: the result (heuristic)
struct class_141d23398 *class_141d23398__ctor(struct class_141d23398 *this, struct s_140a02ce0_1 *a2)
{
    void *v1;

    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141b8bc80;
    this->f0x28_64 = (uint64_t)&g_141b8bce8;
    sub_140944700((void *)this + 280, a2->f0x28_64, a2->f0x18_64, 3) /* likely */;
    this->vt = (void *)&g_141d23398;
    this->f0x28_64 = (uint64_t)&g_141d23400;
    v1 = (void *)this + 320;
    sub_140437a00(v1);
    this->f0x3b8_64 = 0;
    this->f0x3c0_64 = 0;
    this->f0x3c8_64 = 0;
    this->f0x3d0_32 = 0;
    this->f0x3d4_16 = 0;
    sub_1409ae9a0(v1, a2->f0x18_64);
    sub_1405674f0((void *)this + 952, a2->f0x18_64, u"AmbientColorAndSkyFactor");
    sub_1405674f0((void *)this + 958, a2->f0x18_64, u"TemporalAAParametersPS");
    sub_1405674f0((void *)this + 964, a2->f0x18_64, u"UpperSkyColor");
    sub_1405674f0((void *)this + 970, a2->f0x18_64, u"LowerSkyColor");
    sub_1405674f0((void *)this + 976, a2->f0x18_64, u"DeferredRenderingParameters");
    return this;
}
