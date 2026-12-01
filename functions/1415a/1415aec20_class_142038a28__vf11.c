/* class_142038a28::vf11 @ 0x1415aec20
 * name: class_142038a28::vf11 (vtable); C name class_142038a28__vf11
 * 204 bytes, 12 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415aec3a class_142036b00::vf11
 *   0x1415aec5c sub_141622590
 *   0x1415aec88 sub_14165b500
 *   0x1415aecaa sub_141622590
 *   0x1415aecd9 sub_14165b500
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142038a28 (slot 11, overrides class_142036b00::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x142038a28 vtable_142038a28 [code]
 * interface:
 *   signature: void class_142038a28__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415aec20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aec20_2) == 120, "");

struct class_142038a28; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_1415aec20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415aec20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aec20_32) == 136, "");

struct s_1415aec20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14165b500_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aec20_33) == 24, "");

struct s_14165b500_2; /* likely: accessed elsewhere (types.h) */

// 0x1415aec20 class_142038a28__vf11 (204 bytes)
// likely: that there is no result (heuristic)
void class_142038a28__vf11(struct class_142038a28 *this, uint32_t a2, struct s_1415aec20_2 *a3)
{
    struct s_1415aec20_33 *v1;
    void *v2, *v3;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    class_142036b00__vf11((struct class_142036b00 *)this, a2, a3);
    v1 = *(ptr_u *)(this->f0x28_64 + 128);
    if (a2 >= 4) {
        v2 = (void *)this + 96;
        sub_141622590(v2, (void *)a3 + 96);
        if ((a3->f0x60_32 & 0x1f) - 12 > 3) {
            sub_14165b500(v2, shadow_1, v1->f0x10_64);
        } else if (a3->f0x70_64 != 0) {
            sub_14165b500(v2, shadow_1, v1->f0x10_64);
        }
    }
    if (a2 >= 5) {
        v3 = (void *)this + 128;
        sub_141622590(v3, (void *)a3 + 128);
        if ((a3->f0x60_32 & 0x1f) - 12 <= 3) {
            if (a3->f0x70_64 == 0) {
                return;
            }
        }
        sub_14165b500(v3, shadow_1, v1->f0x10_64);
    }
    return;
}
