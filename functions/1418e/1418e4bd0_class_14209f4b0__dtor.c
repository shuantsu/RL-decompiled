/* class_14209f4b0::~class_14209f4b0 @ 0x1418e4bd0
 * name: class_14209f4b0::~class_14209f4b0 (vtable); C name class_14209f4b0__dtor
 * 121 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418e4bfe sub_1417a77e0
 *   0x1418e4c10 (indirect)
 *   0x1418e4c20 (indirect)
 *   0x1418e4c2e class_142089fa8::class_142089fa8 (2)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14209bb60 g_14209bb60 addr|stored
 *   0x14209f4b0 g_14209f4b0 stored
 *   0x14209f608 g_14209f608 arg|stored
 * destructor of class_14209f4b0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14209f4b0__dtor(i64 a0@rcx)  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209f4b0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x30_64 */

struct s_1418e4bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e4bd0_32) == 12, "");

// 0x1418e4bd0 class_14209f4b0__dtor (121 bytes)
// likely: that there is no result (heuristic)
void class_14209f4b0__dtor(struct class_14209f4b0 *this)
{
    uint64_t r9; // = r9 at entry
    void *v1, *v2;
    uint64_t v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_14209f4b0;
    this->f0x18_64 = (uint64_t)&g_14209f608;
    sub_1417a77e0(this, 0, __noarg, r9) /* likely */;
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 1)(v1) /* likely */ == 5) {
            v2 = (void *)this->f0x30_64;
            v3 = VCALL(v2, 83)(v2) /* likely */ + 8;
            *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
        }
    }
    class_142089fa8__ctor_2((struct class_142089fa8 *)&this->f0x18_64, __noarg, __noarg, __noarg) /* likely */;
    this->vt = (void *)&g_14209bb60;
    return;
}
