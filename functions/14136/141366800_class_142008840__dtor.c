/* class_142008840::~class_142008840 @ 0x141366800
 * name: class_142008840::~class_142008840 (vtable); C name class_142008840__dtor
 * 229 bytes, 10 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413668a3 (indirect)
 *   0x1413668b5 sub_141366470
 *   0x1413668c8 sub_14135f720
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008828 g_142008828 stored
 *   0x142008840 g_142008840 stored
 *   0x142008848 g_142008848 stored
 *   0x14251f2f8 g_14251f2f8 read|write 4
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142008840 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142008840__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008840; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0x30_64 */

struct s_141366800_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141366800_33 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141366800_34 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141366800_32) == 40, "");

struct s_141366800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141366800_33) == 16, "");

struct s_141366800_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141366800_34) == 16, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x141366800 class_142008840__dtor (229 bytes)
// likely: that there is no result (heuristic)
void class_142008840__dtor(struct class_142008840 *this)
{
    uint64_t v1;
    struct s_141366800_32 *v2;
    void *v3;
    struct s_14135f720_0 *v4;

    *(uint32_u *)&g_14251f2f8 = *(uint32_u *)&g_14251f2f8 - 1;
    this->vt = (void *)&g_142008840;
    v1 = (uint64_t)this + 40;
    this->f0x10_64 = (uint64_t)&g_142008848;
    while (this->f0x30_64 != v1) {
        v2 = (struct s_141366800_32 *)this->f0x30_64;
        *(uint64_u *)(v2->f0x0_64 + 8) = v2->f0x8_64;
        *(uint64_u *)v2->f0x8_64 = v2->f0x0_64;
        v2->f0x0_64 = 0xffffffffffffffff;
        v2->f0x8_64 = 0xffffffffffffffff;
        if (v2->f0x20_64 != 0) {
            *(uint64_u *)(v2->f0x10_64 + 8) = v2->f0x18_64;
            *(uint64_u *)v2->f0x18_64 = v2->f0x10_64;
            v2->f0x10_64 = 0xffffffffffffffff;
            v2->f0x18_64 = 0xffffffffffffffff;
            v2->f0x20_64 = 0;
        }
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, v2) /* likely */;
    }
    sub_141366470((void *)this + 64);
    v4 = (struct s_14135f720_0 *)this->f0x20_64;
    if (v4 != NULL) {
        sub_14135f720(v4);
    }
    this->f0x10_64 = (uint64_t)&g_142008828;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
