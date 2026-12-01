/* class_142023d60::class_142023d60 (2) @ 0x14153d870
 * name: class_142023d60::class_142023d60 (2) (vtable); C name class_142023d60__ctor_2
 * 123 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153d89c class_14201b088::~class_14201b088
 *   0x14153d8d9 sub_14135f720
 * tail calls:
 *   class_14201a638::class_14201a638 (2)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142023d60 g_142023d60 stored
 *   0x142023da8 g_142023da8 stored
 *   0x142023e50 g_142023e50 stored
 *   0x142023e98 g_142023e98 stored
 *   0x142023f40 g_142023f40 stored
 * constructor candidate of class_142023d60 [likely: installs]
 * interface:
 *   signature: void class_142023d60__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142023d60; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x68_64, f0x70_64, f0x78_64 */

struct s_14153d870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14153d870_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d870_32) == 64, "");

struct s_14153d870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d870_33) == 16, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x14153d870 class_142023d60__ctor_2 (123 bytes)
// likely: that there is no result (heuristic)
void class_142023d60__ctor_2(struct class_142023d60 *this)
{
    struct s_14153d870_32 *v1;
    struct s_14153d870_33 *v2;
    struct s_14135f720_0 *v3;

    this->vt = (void *)&g_142023e50;
    this->f0x20_64 = (uint64_t)&g_142023e98;
    this->f0x78_64 = (uint64_t)&g_142023f40;
    class_14201b088__dtor((struct class_14201b088 *)&this->f0x78_64);
    this->vt = (void *)&g_142023d60;
    this->f0x20_64 = (uint64_t)&g_142023da8;
    v1 = (struct s_14153d870_32 *)this->f0x70_64;
    if (v1 != NULL) {
        v2 = (struct s_14153d870_33 *)v1->f0x38_64;
        if (v2 != NULL) {
            v2->f0x8_64 = 0;
        }
    }
    v3 = (struct s_14135f720_0 *)this->f0x68_64;
    if (v3 != NULL) {
        sub_14135f720(v3);
    }
    class_14201a638__ctor_2((struct class_14201a638 *)this); return;
}
