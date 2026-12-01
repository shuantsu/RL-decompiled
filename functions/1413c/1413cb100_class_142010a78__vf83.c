/* class_142010a78::vf83 @ 0x1413cb100
 * name: class_142010a78::vf83 (vtable); C name class_142010a78__vf83
 * 61 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cb116 sub_141386d70
 *   0x1413cb12f sub_1413c5580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142010a78 (slot 83, introduced; also inherited by 10 classes)
 * vtable slots:
 *   slot 83 of 0x142010a78 vtable_142010a78 [code]
 *   slot 83 of 0x142010d80 vtable_142010d80 [code]
 *   slot 83 of 0x142011168 vtable_142011168 [code]
 *   slot 83 of 0x142011a40 vtable_142011a40 [code]
 *   slot 83 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 83 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 83 of 0x142052058 vtable_142052058 [code]
 *   slot 83 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 83 of 0x142053880 vtable_142053880 [code]
 *   slot 83 of 0x142053f30 vtable_142053f30 [code]
 *   slot 83 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i64@rax class_142010a78__vf83(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010a78; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1413cb100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141386d70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb100_32) == 24, "");

struct s_141386d70_0; /* likely: accessed elsewhere (types.h) */

struct s_1413cb100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb100_33) == 28, "");

struct s_1413cb100_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb100_34) == 28, "");

// 0x1413cb100 class_142010a78__vf83 (61 bytes)
// likely: the result (heuristic)
void *class_142010a78__vf83(struct class_142010a78 *this, void *a2)
{
    struct s_1413cb100_33 *v1;
    struct s_1413cb100_34 *v2;
    uint32_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)sub_141386d70(*(uint64_u *)(this->f0x20_64 + 16), &shadow_0);
    *(ptr_u *)a2 = v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_1413cb100_34 *)shadow_0;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    return a2;
}
