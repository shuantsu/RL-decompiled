/* sub_14138aa20 @ 0x14138aa20
 * 230 bytes, 15 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138aa56 sub_1413c3fa0
 *   0x14138aa77 sub_1413f4650
 *   0x14138aab3 (indirect)
 *   0x14138aacd (indirect)
 *   0x14138aade (indirect)
 * tail calls:
 *   sub_14135f700
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cf98 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14138aa20(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x4340_32 */

struct s_1413c3fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f4650_0; /* likely: accessed elsewhere (types.h) */

struct s_14138aa20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138aa20_32) == 8, "");

// 0x14138aa20 sub_14138aa20 (230 bytes)
// likely: that there is no result (heuristic)
void sub_14138aa20(struct class_14200cf98 *this, uint8_t a2)
{
    bool v1, v7;
    struct s_1413c3fa0_0 *v2;
    uint64_t v3, v5;
    struct s_1413f4650_0 *v4;
    struct s_14138aa20_32 *v6;
    void *v8;

    v1 = a2 != 0;
    if (!v1) {
        v2 = (void *)this + 5208;
        v3 = 6;
        do {
            sub_1413c3fa0(v2);
            v2 = (void *)v2 + 1672;
            v3 = v3 - 1;
        } while (v3 != 0);
        v4 = (void *)this + 4712;
        v5 = 6;
        do {
            sub_1413f4650(v4);
            v4 = (void *)v4 + 80;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    if (a2 == 0) {
        this->f0x4340_32 = this->f0x4340_32 & 0xfffbffff;
    } else {
        this->f0x4340_32 = this->f0x4340_32 | 0x40000;
    }
    v6 = (struct s_14138aa20_32 *)VCALL(&this->f0x10_64, 3)((void *)this + 16, 24) /* likely */;
    v7 = v6 == NULL;
    if (!v7) {
        VCALL(v6, 29)(v6, v1 ? (uint64_t)this : 0) /* likely */;
    }
    v8 = (void *)this->f0x18_64;
    VCALL(v8, 24)(v8, a2) /* likely */;
    if (v7) {
        return;
    }
    sub_14135f700(v6); return;
}
