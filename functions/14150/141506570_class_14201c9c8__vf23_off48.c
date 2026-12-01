/* class_14201c9c8::vf23_off48 @ 0x141506570
 * name: class_14201c9c8::vf23_off48 (vtable); C name class_14201c9c8__vf23_off48
 * 39 bytes, 4 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141506578 class_141a62750::vf24
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14201c9c8 (slot 23 of its table at +0x30, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 23 of 0x14201cbb0 vtable_14201cbb0 [code]
 * interface:
 *   signature: i8@rax class_14201c9c8__vf23_off48(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62750; /* likely: a class, its layout is in types.h */

struct s_141506570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506570_32) == 88, "");

// 0x141506570 class_14201c9c8__vf23_off48 (39 bytes)
// likely: the result (heuristic)
int8_t class_14201c9c8__vf23_off48(void *a1)
{
    struct s_141506570_32 *v1;

    v1 = (struct s_141506570_32 *)class_141a62750__vf24((struct class_141a62750 *)*(uint64_u *)(a1 - 16));
    if (v1 == NULL || v1->f0x50_64 == 0) {
        return 0;
    }
    return 1;
}
