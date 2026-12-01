/* class_14209b320::class_14209b320 (6) @ 0x1418d5b00
 * name: class_14209b320::class_14209b320 (6) (vtable); C name class_14209b320__ctor_6
 * 180 bytes, 5 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d5b48 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1418d5b4e sub_141747170
 *   0x1418d5b5d (indirect)
 *   0x1418d5b9a sub_1417a77e0
 *   0x1418d5ba3 class_142076bf0::~class_142076bf0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14209b2e0 g_14209b2e0 stored
 *   0x14209b320 g_14209b320 arg|stored
 *   0x14209b500 g_14209b500 stored
 *   0x14209b538 g_14209b538 stored
 * constructor candidate of class_14209b320 [likely: installs]
 * interface:
 *   signature: void class_14209b320__ctor_6(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209b320; /* likely: a class, its layout is in types.h */

struct s_1418d5b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1418d5b00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d5b00_32) == 512, "");

struct s_1418d5b00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d5b00_33) == 12, "");

// 0x1418d5b00 class_14209b320__ctor_6 (180 bytes)
// likely: that there is no result (heuristic)
void class_14209b320__ctor_6(struct class_14209b320 *this)
{
    uint64_t r9; // = r9 at entry
    void *v1, *v2, *v3, *v4, *v5;
    struct s_1418d5b00_32 *v6;
    uint64_t v7;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_14209b500;
    v1 = (void *)this + 96;
    *(ptr_u *)v1 = (void *)&g_14209b538;
    v2 = (void *)this + 120;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v4 = v3 - 8;
        eh_vector_destructor_iterator(v3, 16, *(uint64_u *)v4, AK__TempAlloc__DumpTempAllocsToFile);
        v5 = (void *)sub_141747170();
        VCALL(v5, 3)(v5, v4) /* likely */;
        *(uint64_u *)v2 = 0;
        r9 = __clobbered_r9;
    }
    v6 = *(ptr_u *)((void *)this + 152);
    if (v6 != NULL) {
        v7 = v6->f0x1f8_64 + 8;
        *(uint32_u *)v7 = *(uint32_u *)v7 - 1;
    }
    *(ptr_u *)v1 = (void *)&g_14209b2e0;
    this->vt = (void *)&g_14209b320;
    sub_1417a77e0(this, 0, __noarg, r9) /* likely */;
    class_142076bf0__dtor((struct class_142076bf0 *)this);
    return;
}
