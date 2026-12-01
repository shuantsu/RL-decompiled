/* class_141b8e7e0::vf135 @ 0x1404eac40
 * name: class_141b8e7e0::vf135 (vtable); C name class_141b8e7e0__vf135
 * 127 bytes, 10 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404eac58 sub_1404d9b00
 *   0x1404eac72 sub_1402ec510
 *   0x1404eac9a sub_1404d2370
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8e7e0 (slot 135, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 135 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 135 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: void class_141b8e7e0__vf135(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404d2370_0; /* likely: accessed elsewhere (types.h) */

struct class_141b8e7e0; /* likely: a class, its layout is in types.h */

struct s_1404eac40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404eac40_32) == 12, "");

struct s_1404d2370_1; /* likely: accessed elsewhere (types.h) */

// 0x1404eac40 class_141b8e7e0__vf135 (127 bytes)
// likely: that there is no result (heuristic)
void class_141b8e7e0__vf135(struct class_141b8e7e0 *this, struct s_1404d2370_0 *a2)
{
    struct s_1404eac40_32 *v1;
    uint64_t v2;
    int32_t v3, v4;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((uint32_t)sub_1404d9b00(a2, &shadow_2) == 0) {
        return;
    }
    v1 = (struct s_1404eac40_32 *)sub_1402ec510((void *)this + 2152, shadow_2);
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x8_32 >= 2) {
        v2 = 0;
        v3 = 0;
        do {
            sub_1404d2370(a2, *(uint64_u *)(v1->f0x0_64 + v2));
            v4 = v3 + 1;
            v2 = v2 + 8;
            v3 = v4;
        } while (v3 < (int32_t)v1->f0x8_32);
    }
    return;
}
