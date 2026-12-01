/* class_141d57408::vf79 @ 0x140b62590
 * name: class_141d57408::vf79 (vtable); C name class_141d57408__vf79
 * 74 bytes, 8 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b625cb sub_140b5f5b0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141d57408 (slot 79, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 79 of 0x141d57408 vtable_141d57408 [code]
 *   slot 79 of 0x141d57e98 vtable_141d57e98 [code]
 *   slot 79 of 0x141d594d0 vtable_141d594d0 [code]
 * interface:
 *   signature: i32@rax class_141d57408__vf79(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d57408; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32 */

struct s_140b5f5b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140b62590_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b62590_32) == 9, "");

// 0x140b62590 class_141d57408__vf79 (74 bytes)
// likely: the result (heuristic)
int32_t class_141d57408__vf79(struct class_141d57408 *this, uint32_t a2, struct s_140b5f5b0_1 *a3)
{
    int32_t v1;
    struct s_140b62590_32 *v2;
    int64_t v3;

    v1 = this->f0x78_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (struct s_140b62590_32 *)this->f0x70_64;
    v3 = 0;
    while (v2->f0x0_32 != a2) {
        v3 = v3 + 1;
        if (v3 >= v1) {
            return 0;
        }
        v2 = (void *)v2 + 32;
    }
    if (v2 != NULL) {
        if (v2->f0x8_8 == 4) {
            sub_140b5f5b0((void *)v2 + 8, a3);
            return 1;
        }
    }
    return 0;
}
