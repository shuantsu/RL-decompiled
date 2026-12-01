/* class_141cbe950::vf98 @ 0x14089d410
 * name: class_141cbe950::vf98 (vtable); C name class_141cbe950__vf98
 * 37 bytes, 3 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cbe950 (slot 98, overrides class_141c813f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141cbe950 vtable_141cbe950 [code]
 * interface:
 *   signature: i32@rax class_141cbe950__vf98(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbe950; /* likely: a class, its layout is in types.h; fields used here: f0x178_64 */

struct s_14089d410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d410_32) == 208, "");

// 0x14089d410 class_141cbe950__vf98 (37 bytes)
// likely: the result (heuristic)
int32_t class_141cbe950__vf98(struct class_141cbe950 *this)
{
    struct s_14089d410_32 *v1;
    uint32_t v2;

    v1 = (struct s_14089d410_32 *)this->f0x178_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = v1->f0xcc_32;
    return (~(v2 >> 8) ^ v2) & 1;
}
