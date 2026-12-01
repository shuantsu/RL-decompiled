/* class_141a62750::vf14 @ 0x1402b9b20
 * name: class_141a62750::vf14 (vtable); C name class_141a62750__vf14
 * 136 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b9b92 sub_1402c5240
 * tail calls:
 *   sub_1402c5240
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a62750 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void class_141a62750__vf14(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0x11c_32, f0x128_64 */

struct s_1402b9b20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1402c5240_0 * */
    uint64_t f0x30_64; /* struct s_1402c5240_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b9b20_1) == 56, "");

struct s_1402c5240_0; /* likely: accessed elsewhere (types.h) */

// 0x1402b9b20 class_141a62750__vf14 (136 bytes)
// likely: that there is no result (heuristic)
void class_141a62750__vf14(struct class_141a62750 *this, struct s_1402b9b20_1 *a2)
{
    int32_t v1, v3, v4;
    void *v2, *v5, *v6;
    uint64_t v7, v8;

    v1 = this->f0x11c_32;
    if (v1 < 1) {
        sub_1402c5240(a2->f0x28_64, a2);
        sub_1402c5240(a2->f0x30_64, a2); return;
    }
    v2 = (void *)this->f0x128_64;
    v3 = 0;
    while (*(uint64_u *)v2 != (uint64_t)a2) {
        v4 = v3 + 1;
        if (v4 >= v1) {
            sub_1402c5240(a2->f0x28_64, a2);
            sub_1402c5240(a2->f0x30_64, a2); return;
        }
        v2 = v2 + 8;
        v3 = v4;
    }
    if (v3 < v1) {
        v5 = (void *)this->f0x128_64;
        v6 = v5 + ((int64_t)v3 << 3);
        v7 = *(uint64_u *)v6;
        v8 = ((int64_t)v1 << 3) - 8;
        *(uint64_u *)v6 = *(uint64_u *)(v5 + v8);
        *(uint64_u *)(v8 + this->f0x128_64) = v7;
        this->f0x11c_32 = this->f0x11c_32 - 1;
    }
    sub_1402c5240(a2->f0x28_64, a2);
    sub_1402c5240(a2->f0x30_64, a2); return;
}
