/* class_142010d80::vf1 @ 0x1413d1d40
 * name: class_142010d80::vf1 (vtable); C name class_142010d80__vf1
 * 147 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d1d63 (indirect)
 *   0x1413d1d76 class_14200cb80::class_14200cb80 (2)
 *   0x1413d1d9b sub_1413792e0
 *   0x1413d1dbb sub_1413793c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200cbd0 g_14200cbd0 stored
 * class: class_142010d80 (slot 1, overrides _purecall; also inherited by 6 classes) [likely]
 * vtable slots:
 *   slot 1 of 0x142010d80 vtable_142010d80 [code]
 *   slot 1 of 0x142011168 vtable_142011168 [code]
 *   slot 1 of 0x142011a40 vtable_142011a40 [code]
 *   slot 1 of 0x142052d08 vtable_142052d08 [code]
 *   slot 1 of 0x142053880 vtable_142053880 [code]
 *   slot 1 of 0x142053f30 vtable_142053f30 [code]
 *   slot 1 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i64@rax class_142010d80__vf1(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d1d40_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d1d40_2) == 8, "");

struct class_14200cbd0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_64 */

struct s_1413d1d40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d1d40_32) == 16, "");

// 0x1413d1d40 class_142010d80__vf1 (147 bytes)
// likely: the result (heuristic)
void *class_142010d80__vf1(uint64_t a1, void *a2, struct s_1413d1d40_2 *a3)
{
    void *v1;
    struct class_14200cbd0 *v2;
    struct s_1413d1d40_32 *v3;
    bool v4;
    uint64_t v5;

    v1 = (void *)a3->f0x0_64;
    v2 = (struct class_14200cbd0 *)VCALL(v1, 10)(v1, 160, 0) /* likely */;
    if (v2 != NULL) {
        class_14200cb80__ctor_2((struct class_14200cb80 *)v2, 2);
        v2->vt = (void *)&g_14200cbd0;
        v2->f0x98_64 = 0;
        v2->f0x90_64 = 0;
    }
    v3 = (struct s_1413d1d40_32 *)sub_1413792e0(a3, v2);
    v4 = v3 == NULL;
    if (!v4) {
        v3->f0x8_64 = v3->f0x8_64 + 1;
    }
    *(ptr_u *)a2 = v3;
    if (!v4) {
        v5 = v3->f0x8_64;
        v3->f0x8_64 = v5 - 1;
        if (v5 == 1) {
            sub_1413793c0(v3);
        }
    }
    return a2;
}
