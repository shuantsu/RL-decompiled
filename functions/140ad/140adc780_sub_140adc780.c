/* sub_140adc780 @ 0x140adc780
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140adc7a4 sub_140b268b0
 *   0x140adc7b0 sub_140b2b830
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142508f98 g_142508f98 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d3dde8 slot 1, class_141d44058 slot 1, class_141d53110 slot 1, class_141d534a0 slot 1, class_141d53830 slot 1, class_141d6cee8 slot 1
 * vtable slots:
 *   slot 1 of 0x141d3dde8 vtable_141d3dde8 [code]
 *   slot 1 of 0x141d44058 vtable_141d44058 [code]
 *   slot 1 of 0x141d53110 vtable_141d53110 [code]
 *   slot 1 of 0x141d534a0 vtable_141d534a0 [code]
 *   slot 1 of 0x141d53830 vtable_141d53830 [code]
 *   slot 1 of 0x141d6cee8 vtable_141d6cee8 [code]
 * interface:
 *   signature: i8@rax sub_140adc780(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140adc780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140adc780_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adc780_0) == 88, "");

struct s_140adc780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adc780_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140adc780 sub_140adc780 (74 bytes)
// likely: the result (heuristic)
int8_t sub_140adc780(struct s_140adc780_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_142508f98;
    v2 = *(uint64_u *)(a1->f0x50_64 + 128);
    if (v1 == 0) {
        *(uint64_u *)&g_142508f98 = sub_140b268b0(u"Engine");
        sub_140b2b830();
        v1 = *(uint64_u *)&g_142508f98;
    }
    return v2 != v1;
}
