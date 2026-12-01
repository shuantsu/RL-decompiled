/* class_14209b320::class_14209b320 @ 0x1418d2970
 * name: class_14209b320::class_14209b320 (vtable); C name class_14209b320__ctor
 * 193 bytes, 3 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00590
 * calls:
 *   0x1418d2996 class_142076bf0::class_142076bf0
 *   0x1418d2a05 (indirect)
 *   0x1418d2a18 sub_1417a77e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14209b320 g_14209b320 stored
 * constructor candidate of class_14209b320 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14209b320__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209b320; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_32, f0x38_64, f0x3c_32, f0x40_32, f0x40_64, f0x44_32, f0x48_64, f0x50_64, f0x58_32 */

struct class_142082ee0; /* likely: a class, its layout is in types.h */

struct s_1418d2970_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[32];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d2970_1) == 80, "");

// 0x1418d2970 class_14209b320__ctor (193 bytes)
// likely: the result (heuristic)
struct class_14209b320 *class_14209b320__ctor(struct class_14209b320 *this, struct s_1418d2970_1 *a2, struct class_142082ee0 *a3)
{
    uint128_t v1;
    struct class_142082ee0 *v2;
    uint64_t v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    class_142076bf0__ctor((struct class_142076bf0 *)this);
    this->vt = (void *)&g_14209b320;
    this->f0x40_64 = 0;
    this->f0x38_64 = 0x3f800000;
    this->f0x18_64 = 0x3f800000;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0x3f800000;
    this->f0x30_64 = 0;
    this->f0x50_64 = (uint64_t)a3;
    this->f0x58_32 = a2->f0x8_32;
    *(uint128_u *)&this->f0x18_64 = *(uint128_u *)((void *)a2 + 12);
    v1 = *(uint128_u *)((void *)a2 + 28);
    *(uint128_u *)&this->f0x28_64 = v1;
    this->f0x38_32 = a2->f0x2c_32;
    this->f0x3c_32 = a2->f0x30_32;
    this->f0x40_32 = a2->f0x34_32;
    this->f0x44_32 = a2->f0x38_32;
    v2 = (struct class_142082ee0 *)this->f0x50_64;
    this->f0x48_64 = v2->vt->vf6(v2, v1) /* likely */;
    v3 = a2->f0x48_64;
    if (v3 != 0) {
        sub_1417a77e0(this, v3, __noarg, __noarg) /* likely */;
    }
    return this;
}
