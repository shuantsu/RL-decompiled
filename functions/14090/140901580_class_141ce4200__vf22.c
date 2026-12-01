/* class_141ce4200::vf22 @ 0x140901580
 * name: class_141ce4200::vf22 (vtable); C name class_141ce4200__vf22
 * 91 bytes, 7 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ffa68 g_1424ffa68 write|addr 16
 *   0x1424ffa78 g_1424ffa78 write 8
 *   0x1424ffa80 g_1424ffa80 read|write 4
 * class: class_141ce4200 (slot 22, overrides _purecall) [likely]
 * vtable slots:
 *   slot 22 of 0x141ce4200 vtable_141ce4200 [code]
 * interface:
 *   signature: i64@rax class_141ce4200__vf22(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce4200; /* likely: a class, its layout is in types.h; fields used here: f0x98_64 */

struct s_140901580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140901580_32) == 36, "");

// 0x140901580 class_141ce4200__vf22 (91 bytes)
// likely: the result (heuristic)
uint64_t class_141ce4200__vf22(struct class_141ce4200 *this, int32_t a2)
{
    struct s_140901580_32 *v1;
    uint32_t v2;

    v1 = (struct s_140901580_32 *)this->f0x98_64;
    if (v1 != NULL) {
        if (a2 >= 0 && a2 < (int32_t)v1->f0x20_32) {
            return v1->f0x18_64 + (int64_t)a2 * 24;
        }
    }
    v2 = *(uint32_u *)&g_1424ffa80;
    if (((uint8_t)v2 & 1) == 0) {
        *(uint32_u *)&g_1424ffa80 = v2 | 1;
        *(uint64_u *)&g_1424ffa68 = 0;
        *(uint64_u *)((void *)&g_1424ffa68 + 8) = 0x3f80000000000000;
        *(uint64_u *)&g_1424ffa78 = 0;
    }
    return (uint64_t)&g_1424ffa68;
}
