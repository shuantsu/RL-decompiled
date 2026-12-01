/* class_142028c28::vf24 @ 0x141575530
 * name: class_142028c28::vf24 (vtable); C name class_142028c28__vf24
 * 155 bytes, 3 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141575550 sub_141621d70
 *   0x141575563 class_142027670::class_142027670 (2)
 *   0x141575586 sub_1413741b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142028b08 g_142028b08 stored
 * class: class_142028c28 (slot 24, overrides class_1420251b0::vf24) [likely]
 * vtable slots:
 *   slot 24 of 0x142028c28 vtable_142028c28 [code]
 * interface:
 *   signature: i64@rax class_142028c28__vf24(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142028c28; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141575530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1416134c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575530_32) == 208, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_142028b08; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_32, f0x4c_32, f0x58_8, f0x5c_32, f0x60_32, f0x64_8 */

// 0x141575530 class_142028c28__vf24 (155 bytes)
// likely: the result (heuristic)
void *class_142028c28__vf24(struct class_142028c28 *this, void *a2)
{
    struct s_1416134c0_1 *v1;
    struct class_142028b08 *v2;

    v1 = *(ptr_u *)(this->f0x28_64 + 200);
    v2 = (struct class_142028b08 *)sub_141621d70(v1);
    if (v2 == NULL) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    class_142027670__ctor_2((struct class_142027670 *)v2, v1);
    v2->f0x48_32 = 0xffffffff;
    v2->f0x40_64 = 0;
    v2->vt = (void *)&g_142028b08;
    v2->f0x4c_32 = 0;
    sub_1413741b0((void *)v2 + 80);
    v2->f0x58_8 = 0;
    v2->f0x5c_32 = 0;
    v2->f0x60_32 = 2048;
    v2->f0x64_8 = 0;
    *(ptr_u *)a2 = v2;
    return a2;
}
