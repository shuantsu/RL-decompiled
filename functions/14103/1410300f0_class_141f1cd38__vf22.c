/* class_141f1cd38::vf22 @ 0x1410300f0
 * name: class_141f1cd38::vf22 (vtable); C name class_141f1cd38__vf22
 * 211 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103012b (indirect)
 *   0x141030184 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1cd38 (slot 22, overrides class_141f1d9b0::vf22) [likely]
 * vtable slots:
 *   slot 22 of 0x141f1cd38 vtable_141f1cd38 [code]
 * interface:
 *   signature: i32@rax class_141f1cd38__vf22(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410300f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1410300f0_32 * */
    uint8_t _pad_0x20[144];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410300f0_1) == 184, "");

struct class_141f1cd38; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0xb0_64, f0xcc_16, f0xd8_8 */

struct s_1410300f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_1410300f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410300f0_32) == 656, "");

struct s_1410300f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410300f0_33) == 28, "");

struct s_1410300f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_1410300f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410300f0_34) == 656, "");

struct s_1410300f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410300f0_35) == 28, "");

// 0x1410300f0 class_141f1cd38__vf22 (211 bytes)
// likely: the result (heuristic)
int32_t class_141f1cd38__vf22(struct class_141f1cd38 *this, struct s_1410300f0_1 *a2)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;
    uint32_t v4;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return 31;
    }
    v1 = this->f0xcc_16 & 0xc;
    if ((uint8_t)(v1 == 12) != (uint8_t)VCALL(a2, 21)(a2) /* likely */) {
        return 4;
    }
    if (v1 != 12 || (this->f0xd8_8 & 2) != 0) {
        return 1;
    }
    if (*(uint32_u *)(*(uint64_u *)(this->f0x18_64 + 648) + 24) == *(uint32_u *)(*(uint64_u *)(a2->f0x18_64 + 648) + 24)) {
        v2 = a2->f0xb0_64;
        if (v2 != 0) {
            v3 = (void *)this->f0xb0_64;
            v4 = *(uint32_u *)VCALL(v3, 12)(v3, shadow_1, v2) /* likely */;
            return v4;
        }
    }
    return 4;
}
