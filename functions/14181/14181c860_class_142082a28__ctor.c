/* class_142082a28::class_142082a28 @ 0x14181c860
 * name: class_142082a28::class_142082a28 (vtable); C name class_142082a28__ctor
 * 181 bytes, 3 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe510, unwind sub_1419fe51c
 * calls:
 *   0x14181c89a class_142076bf0::class_142076bf0
 *   0x14181c8bc sub_1417d6030
 *   0x14181c8e0 sub_1417a77e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142082940 g_142082940 stored
 *   0x142082a28 g_142082a28 stored
 *   0x142082b10 g_142082b10 stored
 * constructor candidate of class_142082a28 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142082a28__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters likely, at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142082a28; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0xc0_64, f0xd0_64, f0xd8_64 */

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64 */

struct s_1417d6030_1; /* likely: accessed elsewhere (types.h) */

// 0x14181c860 class_142082a28__ctor (181 bytes)
// likely: the result (heuristic)
struct class_142082a28 *class_142082a28__ctor(struct class_142082a28 *this, struct s_1417d6030_1 *a2, struct class_14207a490 *a3)
{
    uint64_t r9; // = r9 at entry
    uint64_t v1;
    struct class_14207a490 *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142082940;
    class_142076bf0__ctor((struct class_142076bf0 *)&this->f0x10_64);
    this->vt = (void *)&g_142082a28;
    this->f0x10_64 = (uint64_t)&g_142082b10;
    sub_1417d6030((void *)this + 40, a2);
    this->f0xd0_64 = 0;
    this->f0xd8_64 = (uint64_t)a3;
    v1 = this->f0xc0_64;
    if (v1 != 0) {
        sub_1417a77e0(this, v1, __noarg, r9) /* likely */;
    }
    v2 = (struct class_14207a490 *)this->f0xd8_64;
    this->f0x20_64 = v2->f0x28_64;
    this->f0x18_64 = v2->f0x20_64;
    return this;
}
