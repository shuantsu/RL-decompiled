/* class_142052988::~class_142052988 @ 0x141618460
 * name: class_142052988::~class_142052988 (vtable); C name class_142052988__dtor
 * 111 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416184a2 (indirect)
 * tail calls:
 *   class_142051fa8::~class_142051fa8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a568 g_14201a568 stored
 *   0x142052750 g_142052750 stored
 *   0x142052988 g_142052988 stored
 *   0x142052a78 g_142052a78 stored
 *   0x142052b28 g_142052b28 stored
 *   0x142052be0 g_142052be0 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142052988 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142052988__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142052988; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x48_64, f0x50_64, f0x58_64 */

// 0x141618460 class_142052988__dtor (111 bytes)
// likely: that there is no result (heuristic)
void class_142052988__dtor(struct class_142052988 *this)
{
    uint64_t v1;
    void *v2;

    this->vt = (void *)&g_142052988;
    this->f0x38_64 = (uint64_t)&g_142052a78;
    this->f0x48_64 = (uint64_t)&g_142052b28;
    v1 = this->f0x58_64;
    this->f0x50_64 = (uint64_t)&g_142052be0;
    v2 = *(ptr_u *)&g_14251f348;
    VCALL(v2, 12)(v2, v1) /* likely */;
    this->f0x50_64 = (uint64_t)&g_14201a568;
    this->f0x48_64 = (uint64_t)&g_14201a568;
    this->f0x38_64 = (uint64_t)&g_14201a568;
    this->vt = (void *)&g_142052750;
    class_142051fa8__dtor((struct class_142051fa8 *)this); return;
}
