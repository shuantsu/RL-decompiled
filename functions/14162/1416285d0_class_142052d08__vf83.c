/* class_142052d08::vf83 @ 0x1416285d0
 * name: class_142052d08::vf83 (vtable); C name class_142052d08__vf83
 * 63 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416285e8 (indirect)
 *   0x141628601 sub_1413c5580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142052d08 (slot 83, overrides class_142010a78::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x142052d08 vtable_142052d08 [code]
 * interface:
 *   signature: i64@rax class_142052d08__vf83(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142052d08; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1416285d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416285d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416285d0_32) == 24, "");

struct s_1416285d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416285d0_33) == 32, "");

struct s_1416285d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416285d0_34) == 92, "");

// 0x1416285d0 class_142052d08__vf83 (63 bytes)
// likely: the result (heuristic)
void *class_142052d08__vf83(struct class_142052d08 *this, void *a2)
{
    void *v1, *v4;
    struct s_1416285d0_34 *v2;
    uint32_t v3;

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 24);
    v2 = (struct s_1416285d0_34 *)VCALL(v1, 55)(v1) /* likely */;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    v3 = v2->f0x58_32;
    v2->f0x58_32 = v3 - 1;
    v4 = (void *)v2 + 64;
    *(ptr_u *)a2 = v4;
    if (v3 == 1) {
        sub_1413c5580(v4);
    }
    return a2;
}
