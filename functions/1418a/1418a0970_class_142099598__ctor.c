/* class_142099598::class_142099598 @ 0x1418a0970
 * name: class_142099598::class_142099598 (vtable); C name class_142099598__ctor
 * 304 bytes, 6 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffe80
 * calls:
 *   0x1418a0995 class_142093a48::class_142093a48
 *   0x1418a09d0 (indirect)
 *   0x1418a0a5e sub_141893b60
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142099598 g_142099598 stored
 * constructor candidate of class_142099598 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142099598__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142099598; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x80_64, f0x160_64, f0x168_64, f0x170_32, f0x170_64, f0x174_32, f0x178_32, f0x17c_32, f0x180_64, f0x188_64, f0x190_64, f0x198_32 */

struct s_141870f70_1; /* likely: accessed elsewhere (types.h) */

struct s_1418a0970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0970_32) == 312, "");

// 0x1418a0970 class_142099598__ctor (304 bytes)
// likely: the result (heuristic)
struct class_142099598 *class_142099598__ctor(struct class_142099598 *this, struct s_141870f70_1 *a2)
{
    struct s_1418a0970_32 *v1;
    void *v2;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    class_142093a48__ctor((struct class_142093a48 *)this, a2);
    this->vt = (void *)&g_142099598;
    this->f0x180_64 = 0;
    this->f0x188_64 = 0;
    this->f0x190_64 = 0;
    this->f0x198_32 = 0;
    this->f0x78_32 = 7;
    this->f0x80_64 = (uint64_t)&this->f0x180_64;
    class_142099598__vf119(this) /* virtual call, resolved: the receiver's vtable is stored above */ /* likely */;
    v1 = (struct s_1418a0970_32 *)this->f0x160_64;
    if (v1 == NULL) {
        this->f0x170_64 = 0;
        this->f0x178_32 = 0;
        this->f0x17c_32 = 0x3f800000;
    } else {
        this->f0x170_32 = v1->f0x128_32;
        this->f0x174_32 = v1->f0x12c_32;
        this->f0x178_32 = v1->f0x130_32;
        this->f0x17c_32 = v1->f0x134_32;
    }
    this->f0x170_32 = this->f0x170_32 ^ 0x80000000;
    this->f0x174_32 = this->f0x174_32 ^ 0x80000000;
    this->f0x178_32 = this->f0x178_32 ^ 0x80000000;
    v2 = (void *)this->f0x168_64;
    if (v2 != NULL) {
        sub_141893b60((void *)this + 368, v2 + 296);
    }
    this->f0x170_32 = this->f0x170_32 ^ 0x80000000;
    this->f0x174_32 = this->f0x174_32 ^ 0x80000000;
    this->f0x178_32 = (uint128_t)this->f0x178_32 ^ 0x80000000;
    return this;
}
