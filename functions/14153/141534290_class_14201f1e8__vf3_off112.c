/* class_14201f1e8::vf3_off112 @ 0x141534290
 * name: class_14201f1e8::vf3_off112 (vtable); C name class_14201f1e8__vf3_off112
 * 91 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415342bc sub_1413f42f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201f1e8 (slot 3 of its table at +0x70, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 3 of 0x14201f318 vtable_14201f318 [code]
 * interface:
 *   signature: void class_14201f1e8__vf3_off112(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141534290_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[4];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141534290_1) == 18, "");

// 0x141534290 class_14201f1e8__vf3_off112 (91 bytes)
// likely: that there is no result (heuristic)
void class_14201f1e8__vf3_off112(void *a1, struct s_141534290_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    *(uint32_u *)(a1 + (int64_t)(int8_t)a2->f0x11_8 * 12 + 8) = a2->f0x8_32;
    v1 = a2->f0xc_8;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = sub_1413f42f0(a2);
    }
    *(uint8_t *)(a1 + ((int64_t)(int8_t)a2->f0x11_8 + 1) * 12) = v2;
    *(uint32_u *)(a1 + (int64_t)(int8_t)a2->f0x11_8 * 12 + 16) = a2->f0x4_32;
    return;
}
