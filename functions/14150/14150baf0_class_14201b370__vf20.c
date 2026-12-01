/* class_14201b370::vf20 @ 0x14150baf0
 * name: class_14201b370::vf20 (vtable); C name class_14201b370__vf20
 * 255 bytes, 14 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150bb49 sub_1413c4ca0
 *   0x14150bb6a (indirect)
 *   0x14150bb7b sub_1413c5580
 *   0x14150bb9b sub_141532a70
 *   0x14150bbaf sub_1414e77a0
 *   0x14150bbd1 sub_1414e77a0
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201a0e0 "focusEnabled"
 * class: class_14201b370 (slot 20, introduced)
 * vtable slots:
 *   slot 20 of 0x14201b370 vtable_14201b370 [code]
 * interface:
 *   signature: i64@rax class_14201b370__vf20(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201b370; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x120_64 */

struct s_14150baf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150baf0_32) == 40, "");

struct s_14150baf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14150baf0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150baf0_33) == 48, "");

struct s_14150baf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14150baf0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150baf0_34) == 32, "");

struct s_14150baf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150baf0_35) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14150baf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150baf0_36) == 28, "");

struct s_14150baf0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150baf0_37) == 28, "");

// 0x14150baf0 class_14201b370__vf20 (255 bytes)
// likely: the result (heuristic)
uint64_t class_14201b370__vf20(struct class_14201b370 *this, uint32_t a2)
{
    uint64_t rax; // = rax at entry
    struct s_14150baf0_32 *v1;
    struct s_14150baf0_36 *v2;
    uint64_t v3, v7;
    struct s_14150baf0_37 *v4;
    uint32_t v5;
    uint8_t v6;
    uint8_t local_28;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a2 == 1) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    v1 = (struct s_14150baf0_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return this->vt->vf12(this) /* likely */;
    }
    local_28 = 0;
    v2 = (struct s_14150baf0_36 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x120_64 + 40) + 24) + 1560), "focusEnabled", 12, 0);
    shadow_2 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    v3 = VCALL(&v1->f0x20_64, 11)((void *)v1 + 32, (void *)this + 288, &shadow_2, &local_28) /* likely */;
    v4 = (struct s_14150baf0_37 *)shadow_2;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    v6 = local_28;
    if ((uint8_t)v3 != 0 && v6 != 0 && v6 != 10) {
        v7 = sub_141532a70(&local_28, (void *)this + 56);
        if (local_28 >= 5) {
            sub_1414e77a0(&local_28);
        }
        return (uint8_t)v7;
    }
    if (v6 >= 5) {
        sub_1414e77a0(&local_28);
    }
    return this->vt->vf12(this) /* likely */;
}
