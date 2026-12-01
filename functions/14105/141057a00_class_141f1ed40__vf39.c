/* class_141f1ed40::vf39 @ 0x141057a00
 * name: class_141f1ed40::vf39 (vtable); C name class_141f1ed40__vf39
 * 184 bytes, 13 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141057a78 sub_141083960
 * tail calls:
 *   sub_141008b80
 * structure: 6 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1ed40 (slot 39, overrides sub_141008b80) [likely]
 * vtable slots:
 *   slot 39 of 0x141f1ed40 vtable_141f1ed40 [code]
 * interface:
 *   signature: void class_141f1ed40__vf39(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141057a00_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141057a00_3) == 36, "");

struct s_141015dc0_2; /* likely: accessed elsewhere (types.h) */

struct class_141f1ed40; /* likely: a class, its layout is in types.h; fields used here: f0x108_64, f0x110_32 */

struct s_141057a00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141057a00_32) == 60, "");

// 0x141057a00 class_141f1ed40__vf39 (184 bytes)
// likely: that there is no result (heuristic)
void class_141f1ed40__vf39(struct class_141f1ed40 *this, struct s_141015dc0_2 *a2, uint64_t a3, struct s_141057a00_3 *a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v3, *v6;
    struct s_141057a00_32 *v4;
    uint32_t v5;
    uint64_t v7;

    v1 = a5;
    if (a4 == NULL) {
        sub_141008b80(this, a2, a3, __noarg, v1); return;
    }
    v2 = (void *)this->f0x108_64;
    v3 = v2 + ((uint64_t)this->f0x110_32 << 3);
    if (v2 == v3) {
        sub_141008b80(this, a2, a3, __noarg, v1); return;
    }
    do {
        v4 = *(ptr_u *)v2;
        v5 = a4->f0x20_32;
        v6 = (void *)v4->f0x30_64;
        v7 = ((uint64_t)v4->f0x38_32 << 4) + (uint64_t)v6;
        if ((uint64_t)v6 == v7) goto continue_b9;
        while (*(uint32_u *)v6 != v5) {
            v6 = v6 + 16;
            if ((uint64_t)v6 == v7) goto continue_b9;
        }
        sub_141083960(v4, a2, a3);
    continue_b9:
        v2 = v2 + 8;
    } while (v2 != v3);
    sub_141008b80(this, a2, a3, __noarg, v1); return;
}
