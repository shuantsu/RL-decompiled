/* sub_140a08990 @ 0x140a08990
 * 220 bytes, 6 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a089a7 sub_14038f5c0
 *   0x140a089fd sub_14038f5c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d22168 g_141d22168 stored
 *   0x141d23ee8 g_141d23ee8 stored
 *   0x141d23ef8 g_141d23ef8 stored
 *   0x141d23f48 g_141d23f48 stored
 * interface:
 *   signature: i64@rax sub_140a08990(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a08990_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_1876 * */
    uint64_t f0x8_64; /* struct class_1876 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a08990_0) == 16, "");

struct class_141d23ee8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_32, f0x30_64, f0x38_64, f0x40_64 */

// 0x140a08990 sub_140a08990 (220 bytes)
// likely: the result (heuristic)
struct s_140a08990_0 *sub_140a08990(struct s_140a08990_0 *a1)
{
    struct class_141d23ee8 *v1;
    struct class_141d23ee8 *v2;

    v1 = (struct class_141d23ee8 *)sub_14038f5c0(72) /* likely */;
    if (v1 != NULL) {
        v1->vt = (void *)&g_141d22168;
        v1->f0x28_32 = v1->f0x28_32 & 0xfffffffe;
        v1->f0x18_64 = 0;
        v1->f0x20_64 = 0;
        v1->f0x30_64 = 0;
        v1->vt = (void *)&g_141d23ee8;
        v1->class_141c4c0b8_base.vt = (void *)&g_141d23f48;
        v1->f0x38_64 = 0;
        v1->f0x40_64 = 0;
    }
    a1->f0x8_64 = (uint64_t)v1;
    v2 = (struct class_141d23ee8 *)sub_14038f5c0(72) /* likely */;
    if (v2 == NULL) {
        a1->f0x0_64 = 0;
        return a1;
    }
    v2->vt = (void *)&g_141d22168;
    v2->f0x28_32 = v2->f0x28_32 & 0xfffffffe;
    v2->f0x18_64 = 0;
    v2->f0x20_64 = 0;
    v2->f0x30_64 = 0;
    v2->vt = (void *)&g_141d23ee8;
    v2->class_141c4c0b8_base.vt = (void *)&g_141d23ef8;
    v2->f0x38_64 = 0;
    v2->f0x40_64 = 0;
    a1->f0x0_64 = (uint64_t)v2;
    return a1;
}
