/* sub_140b05dc0 @ 0x140b05dc0
 * 170 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b05de3 sub_1402dc010
 *   0x140b05e26 sub_14060dcb0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d42218 slot 5, class_141ecb690 slot 5, class_141ed89f8 slot 5
 * vtable slots:
 *   slot 5 of 0x141d42790 vtable_141d42790 [code]
 *   slot 5 of 0x141ecbc08 vtable_141ecbc08 [code]
 *   slot 5 of 0x141ed8f70 vtable_141ed8f70 [code]
 * interface:
 *   signature: void sub_140b05dc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140543960 at 0x140543997, through class_141b7b080::vf5 (vf5__purecall)
 */
struct s_1402dc010_0; /* likely: accessed elsewhere (types.h) */

struct class_141b7b080; /* likely: a class, its layout is in types.h */

struct s_140b05dc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[35];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b05dc0_32) == 48, "");

// 0x140b05dc0 sub_140b05dc0 (170 bytes)
// likely: that there is no result (heuristic)
void sub_140b05dc0(struct class_141b7b080 *this, uint64_t a2, struct s_1402dc010_0 *a3)
{
    uint32_t v1;
    void *v2, *v3;
    struct s_140b05dc0_32 *v4;
    int32_t v5, v6;
    uint64_t v7;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(uint32_u *)sub_1402dc010(a3, shadow_0, 0);
    if (a2 == 0) {
        return;
    }
    v2 = (void *)this + 128;
    v3 = (void *)this + 136;
    if (*(int32_u *)v3 >= 1) {
        v4 = *(ptr_u *)v2;
        v5 = 0;
        do {
            if (v4->f0x0_64 == a2 && v4->f0x8_8 == 5) {
                v4->f0x2c_32 = v1;
                return;
            }
            v6 = v5 + 1;
            v4 = (void *)v4 + 72;
            v5 = v6;
        } while (v5 < *(int32_u *)v3);
    }
    v7 = (int64_t)(int32_t)sub_14060dcb0(v2, 1) * 72;
    *(uint64_u *)(v7 + *(uint64_u *)v2) = a2;
    *(uint8_t *)(v7 + *(uint64_u *)v2 + 8) = 5;
    *(uint32_u *)(v7 + *(uint64_u *)v2 + 44) = v1;
    return;
}
