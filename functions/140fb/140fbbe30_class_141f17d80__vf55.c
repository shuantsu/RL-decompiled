/* class_141f17d80::vf55 @ 0x140fbbe30
 * name: class_141f17d80::vf55 (vtable); C name class_141f17d80__vf55
 * 128 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbbe59 sub_141034b50
 *   0x140fbbe6b sub_141033f40
 *   0x140fbbe9d (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17d80 (slot 55, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 55 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 55 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f17d80__vf55(i64 a0@rcx, i8 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h */

struct s_141033f40_0; /* likely: accessed elsewhere (types.h) */

struct s_140fbbe30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbbe30_32) == 76, "");

// 0x140fbbe30 class_141f17d80__vf55 (128 bytes)
// likely: that there is no result (heuristic)
void class_141f17d80__vf55(struct class_141f17d80 *this, uint8_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    struct s_141033f40_0 *v2;
    struct s_140fbbe30_32 *v3;
    uint32_t v4, v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a5;
    *(uint32_u *)a4 = 0xffffffff;
    v2 = (struct s_141033f40_0 *)sub_141034b50((void *)this + 176, a2, v1);
    if (v2 == NULL) {
        return;
    }
    sub_141033f40(v2, &shadow_0, v1) /* likely */;
    v3 = (struct s_140fbbe30_32 *)shadow_0;
    if (v3 == NULL) {
        return;
    }
    if (a3 >= v3->f0x48_32) {
        v4 = 0xffffffff;
    } else {
        v4 = *(uint32_u *)(v3->f0x40_64 + ((uint64_t)a3 << 2));
    }
    *(uint32_u *)a4 = v4;
    v5 = v3->f0x14_32;
    v3->f0x14_32 = v5 - 1;
    if (v5 == 1) {
        VCALL(v3, 3)(v3) /* likely */;
    }
    return;
}
