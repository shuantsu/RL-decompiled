/* class_141bf00b0::~class_141bf00b0 @ 0x140548330
 * name: class_141bf00b0::~class_141bf00b0 (vtable); C name class_141bf00b0__dtor
 * 245 bytes, 12 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140548388 sub_1402d86e0
 *   0x1405483bd sub_1402d86e0
 *   0x1405483e7 sub_14054b4e0
 *   0x1405483f0 sub_140548060
 *   0x140548402 sub_140324820
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bd5a80 g_141bd5a80 addr|stored
 *   0x141bf00b0 g_141bf00b0 stored
 * destructor of class_141bf00b0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141bf00b0__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf00b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x50_32 */

struct s_140548330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140548330_32) == 28, "");

struct s_140548330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140548330_33) == 56, "");

// 0x140548330 class_141bf00b0__dtor (245 bytes)
// likely: that there is no result (heuristic)
void class_141bf00b0__dtor(struct class_141bf00b0 *this)
{
    void *v1;
    int32_t v2;
    struct s_140548330_33 *v3;
    uint64_t v4;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];

    this->vt = (void *)&g_141bf00b0;
    v1 = (void *)this + 40;
    local_48 = (uint64_t)v1;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)this + 56;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (this->f0x50_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v2 = local_2c;
    }
    local_20 = (uint64_t)v1;
    local_18 = (uint64_t)v1;
    *(uint64_u *)local_10 = 0;
    for (;;) {
        if (v2 < 0 || v2 >= *(int32_u *)(local_38 + 24)) break;
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v2 = local_2c;
    }
    if (*(uint32_u *)local_10 != 0 && *(uint32_u *)&local_10[4] != 0) {
        v3 = (struct s_140548330_33 *)local_18;
        sub_14054b4e0(v3, v3->f0x8_32 - v3->f0x34_32, 1);
    }
    sub_140548060(v1);
    this->f0x10_64 = 0;
    v4 = this->f0x8_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x8_64 = 0;
    }
    this->vt = (void *)&g_141bd5a80;
    return;
}
