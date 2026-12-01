/* class_142086a88::class_142086a88 @ 0x14182ea10
 * name: class_142086a88::class_142086a88 (vtable); C name class_142086a88__ctor
 * 298 bytes, 5 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419feb50, unwind sub_1419feb5c, unwind sub_1419feb6c, unwind sub_1419feb7c, unwind sub_1419feb8c, unwind sub_1419feb9c, unwind sub_1419febaf
 * calls:
 *   0x14182ea56 class_142076bf0::class_142076bf0
 *   0x14182eadb (indirect)
 *   0x14182eaea sub_14174ee30
 *   0x14182eb03 (indirect)
 *   0x14182eb0c (indirect)
 *   0x14182eb18 sub_1418326f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142086800 g_142086800 stored
 *   0x142086a88 g_142086a88 stored
 *   0x142086d10 g_142086d10 stored
 *   0x1425578c8 g_1425578c8 read 8
 * constructor candidate of class_142086a88 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142086a88__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142086a88; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_8, f0x90_64, … (21 in all) */

struct class_14207a490; /* likely: a class, its layout is in types.h */

struct s_14182ea10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182ea10_32) == 40, "");

// 0x14182ea10 class_142086a88__ctor (298 bytes)
// likely: the result (heuristic)
struct class_142086a88 *class_142086a88__ctor(struct class_142086a88 *this, void *a2, struct class_14207a490 *a3, uint64_t a4)
{
    uint64_t v1;
    struct s_14182ea10_32 *v2;
    void *v3;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142086800;
    this->f0x8_64 = 0;
    class_142076bf0__ctor((struct class_142076bf0 *)&this->f0x10_64);
    this->vt = (void *)&g_142086a88;
    this->f0x10_64 = (uint64_t)&g_142086d10;
    this->f0x28_64 = (uint64_t)a2;
    this->f0x30_64 = (uint64_t)a3;
    this->f0x38_64 = a4;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_8 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    v1 = VCALL(a2, 68)(a2) /* likely */;
    sub_14174ee30((void *)this + 168, (uint32_t)v1);
    v2 = *(ptr_u *)&g_1425578c8;
    if (v2 == NULL) {
        __trap("bp");
    }
    v3 = (void *)VCALL(&v2->f0x20_64, 6)((void *)v2 + 32) /* likely */;
    if ((uint8_t)VCALL(v3, 3)(v3) /* likely */ != 0) {
        sub_1418326f0(this, 1);
    }
    return this;
}
