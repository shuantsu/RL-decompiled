/* class_14200cf18::class_14200cf18 @ 0x1413e0630
 * name: class_14200cf18::class_14200cf18 (vtable); C name class_14200cf18__ctor
 * 123 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e0652 class_14200cb80::class_14200cb80 (3)
 *   0x1413e0678 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200cf18 g_14200cf18 stored
 * constructor candidate of class_14200cf18 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200cf18__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf18; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32 */

struct s_1413e0630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1413e0630_33 * */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e0630_32) == 156, "");

struct s_1413e0630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e0630_33) == 24, "");

// 0x1413e0630 class_14200cf18__ctor (123 bytes)
// likely: the result (heuristic)
struct class_14200cf18 *class_14200cf18__ctor(struct class_14200cf18 *this, void *a2)
{
    uint64_t v1;
    struct s_1413e0630_33 *v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = *(uint64_u *)a2;
    class_14200cb80__ctor_3((struct class_14200cb80 *)this, &shadow_0);
    this->vt = (void *)&g_14200cf18;
    v1 = *(uint64_u *)a2 + 144;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        VCALL(&v2->f0x10_64, 1)((void *)v2 + 16, &shadow_0) /* likely */;
    }
    this->f0x90_64 = *(uint64_u *)v1;
    this->f0x98_32 = *(uint32_u *)(*(uint64_u *)a2 + 152);
    return this;
}
