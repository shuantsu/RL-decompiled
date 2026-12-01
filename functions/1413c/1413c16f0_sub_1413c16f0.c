/* sub_1413c16f0 @ 0x1413c16f0
 * 95 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c1717 sub_14137eaf0
 *   0x1413c1742 sub_1413b9e10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142010360 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1413c16f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010360; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x38_64, f0x350_16 */

struct s_14137eaf0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413c16f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14137eaf0_2 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c16f0_32) == 72, "");

struct s_14137eaf0_2; /* likely: accessed elsewhere (types.h) */

struct class_14200fc90; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32 */

// 0x1413c16f0 sub_1413c16f0 (95 bytes)
// likely: the result (heuristic)
int8_t sub_1413c16f0(struct class_142010360 *this, struct s_14137eaf0_1 *a2)
{
    struct s_1413c16f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1413c16f0_32 *)this->f0x18_64;
    v2 = sub_14137eaf0((void *)this + 80, a2, v1->f0x18_64, v1->f0x40_64, v1->f0x20_64, 1);
    if ((uint8_t)v2 != 0) {
        *(uint32_u *)(this->f0x38_64 + 208) = this->f0x350_16;
        sub_1413b9e10(this->f0x38_64, (void *)this + 720);
        return 1;
    }
    return v2;
}
