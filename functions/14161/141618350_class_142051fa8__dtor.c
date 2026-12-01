/* class_142051fa8::~class_142051fa8 @ 0x141618350
 * name: class_142051fa8::~class_142051fa8 (vtable); C name class_142051fa8__dtor
 * 110 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141618371 (indirect)
 *   0x1416183a9 sub_141543270
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a568 g_14201a568 addr|stored
 *   0x142051fa8 g_142051fa8 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142051fa8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142051fa8__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64 */

struct s_141618350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141618350_32) == 36, "");

// 0x141618350 class_142051fa8__dtor (110 bytes)
// likely: that there is no result (heuristic)
void class_142051fa8__dtor(struct class_142051fa8 *this)
{
    void *v1;
    struct s_141618350_32 *v2;
    uint32_t v3;

    this->vt = (void *)&g_142051fa8;
    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 12)(v1, this->f0x20_64) /* likely */;
    v2 = (struct s_141618350_32 *)this->f0x8_64;
    if (v2 == NULL) {
        this->vt = (void *)&g_14201a568;
        return;
    }
    if (((uint8_t)(uint64_t)v2 & 1) != 0) {
        this->f0x8_64 = (uint64_t)v2 - 1;
        this->vt = (void *)&g_14201a568;
        return;
    }
    v3 = v2->f0x20_32;
    if ((v3 & 0x3fffff) != 0) {
        v2->f0x20_32 = v3 - 1;
        sub_141543270(v2);
    }
    this->vt = (void *)&g_14201a568;
    return;
}
