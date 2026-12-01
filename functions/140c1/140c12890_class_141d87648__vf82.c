/* class_141d87648::vf82 @ 0x140c12890
 * name: class_141d87648::vf82 (vtable); C name class_141d87648__vf82
 * 189 bytes, 17 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c128ee _wcsicmp (import)
 *   0x140c1292a sub_140c366a0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d87648 (slot 82, introduced)
 * vtable slots:
 *   slot 82 of 0x141d87648 vtable_141d87648 [code]
 * interface:
 *   signature: i32@rax class_141d87648__vf82(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c12890_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c12890_1) == 12, "");

struct class_141d87648; /* likely: a class, its layout is in types.h; fields used here: f0x128_64, f0x130_32 */

// 0x140c12890 class_141d87648__vf82 (189 bytes)
// likely: the result (heuristic)
int32_t class_141d87648__vf82(struct class_141d87648 *this, struct s_140c12890_1 *a2)
{
    uint64_t v1, v4, v6;
    uint32_t v2;
    void *v3, *v5;
    int32_t v7;

    if ((int32_t)this->f0x130_32 < 1) {
        return 1;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)this->f0x128_64;
        if (a2->f0x8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = a2->f0x0_64;
        }
        v5 = v3 + v1;
        if (*(uint32_u *)(v5 + 8) == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = *(uint64_u *)v5;
        }
        if ((uint32_t)_wcsicmp(v6, v4) /* likely */ != 0) goto continue_140c128f8;
        if (*(uint8_t *)(v5 + 16) == 1) {
            return 0;
        }
        if (v2 == -1) {
            return 1;
        }
        sub_140c366a0((void *)this + 296, v2, 1, 1);
        return 1;
    continue_140c128f8:
        v7 = v2 + 1;
        v1 = v1 + 48;
        v2 = v7;
    } while ((int32_t)v2 < (int32_t)this->f0x130_32);
    return 1;
}
