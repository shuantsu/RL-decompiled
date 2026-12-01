/* class_14201a568::class_14201a568 (2) @ 0x1414d7a00
 * name: class_14201a568::class_14201a568 (2) (vtable); C name class_14201a568__ctor_2
 * 180 bytes, 4 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d7a43 (indirect)
 *   0x1414d7a61 sub_14151f780
 *   0x1414d7a6a class_14201abe0::~class_14201abe0
 *   0x1414d7a93 sub_1414d7190
 *   0x1414d7a9c class_14201a6b0::~class_14201a6b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a568 g_14201a568 stored
 *   0x14201abf8 g_14201abf8 stored
 *   0x14201ad38 g_14201ad38 stored
 *   0x14201b370 g_14201b370 stored
 *   0x14201b4b0 g_14201b4b0 stored
 *   0x14201b558 g_14201b558 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14201a568 [likely: installs]
 * interface:
 *   signature: void class_14201a568__ctor_2(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a568; /* likely: a class, its layout is in types.h */

struct s_1414d7a00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d7a00_32) == 28, "");

// 0x1414d7a00 class_14201a568__ctor_2 (180 bytes)
// likely: that there is no result (heuristic)
void class_14201a568__ctor_2(struct class_14201a568 *this)
{
    void *v1, *v2, *v3;
    struct s_1414d7a00_32 *v4;
    uint32_t v5;

    this->vt = (void *)&g_14201b370;
    v1 = (void *)this + 8;
    *(ptr_u *)v1 = (void *)&g_14201b4b0;
    v2 = (void *)this + 48;
    *(ptr_u *)v2 = (void *)&g_14201b558;
    v3 = *(ptr_u *)&g_14251f348;
    VCALL(v3, 12)(v3, *(uint64_u *)((void *)this + 480)) /* likely */;
    v4 = *(ptr_u *)((void *)this + 472);
    if (v4 != NULL) {
        v5 = v4->f0x18_32;
        if ((v5 & 0x3ffffff) != 0) {
            v4->f0x18_32 = v5 - 1;
            sub_14151f780(v4);
        }
    }
    class_14201abe0__dtor((struct class_14201abe0 *)((uint64_t)this + 56));
    this->vt = (void *)&g_14201abf8;
    *(ptr_u *)v2 = (void *)&g_14201a568;
    *(ptr_u *)v1 = (void *)&g_14201ad38;
    sub_1414d7190((void *)this + 40);
    class_14201a6b0__dtor((struct class_14201a6b0 *)v1);
    this->vt = (void *)&g_14201a568;
    return;
}
