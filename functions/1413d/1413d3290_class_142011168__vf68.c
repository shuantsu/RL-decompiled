/* class_142011168::vf68 @ 0x1413d3290
 * name: class_142011168::vf68 (vtable); C name class_142011168__vf68
 * 51 bytes, 5 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142011168 (slot 68, overrides class_1420107d0::vf68; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 68 of 0x142011168 vtable_142011168 [code]
 *   slot 68 of 0x142011a40 vtable_142011a40 [code]
 *   slot 68 of 0x142052d08 vtable_142052d08 [code]
 *   slot 68 of 0x142053880 vtable_142053880 [code]
 * interface:
 *   signature: i64@rax class_142011168__vf68(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011168; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_64, f0x108_64 */

struct s_1413d3290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d3290_32) == 64, "");

struct s_1413d3290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413d3290_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d3290_33) == 24, "");

struct s_1413d3290_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1413d3290_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d3290_34) == 128, "");

// 0x1413d3290 class_142011168__vf68 (51 bytes)
// likely: the result (heuristic)
uint64_t class_142011168__vf68(struct class_142011168 *this)
{
    struct s_1413d3290_32 *v1;
    void *v2;

    v1 = (struct s_1413d3290_32 *)this->f0x108_64;
    if (v1 == NULL) {
        v2 = (void *)this->f0x38_64;
        if (v2 != NULL) {
            return VCALL(v2, 68)(v2) /* likely */;
        }
        v1 = *(ptr_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 120);
    }
    return v1->f0x38_64;
}
