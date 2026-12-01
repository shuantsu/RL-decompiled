/* class_141d8c390::vf78 @ 0x140c47530
 * name: class_141d8c390::vf78 (vtable); C name class_141d8c390__vf78
 * 216 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c47540 class_141d665b8::vf78
 *   0x140c4756f class_141d66400::class_141d66400
 *   0x140c47595 (indirect)
 *   0x140c475a1 sub_14037a890
 *   0x140c475bb (indirect)
 *   0x140c475d9 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d8c390 (slot 78, overrides class_141d665b8::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141d8c390 vtable_141d8c390 [code]
 * interface:
 *   signature: i32@rax class_141d8c390__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c390; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x70_64 */

struct s_140c47530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64; /* struct s_140c47530_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c47530_32) == 4304, "");

struct s_140c47530_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c47530_33) == 105, "");

// 0x140c47530 class_141d8c390__vf78 (216 bytes)
// likely: the result (heuristic)
int32_t class_141d8c390__vf78(struct class_141d8c390 *this)
{
    uint64_t v1, v2, v5;
    struct s_140c47530_33 *v3, *v4;
    uint64_t local_e8;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    if ((uint32_t)class_141d665b8__vf78((struct class_141d665b8 *)this) == 0) {
        return 0;
    }
    v1 = this->f0x70_64;
    v2 = this->f0x60_64 + 4296;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL && (v3->f0x68_8 & 2) == 0) {
        class_141d66400__ctor((struct class_141d66400 *)&local_e8, v3, 0);
        shadow_1 = 12;
        VCALL(&local_e8, 1)(&local_e8, &shadow_1, 1) /* likely */;
        sub_14037a890(&local_e8, v1 + 16) /* likely */;
        v4 = *(ptr_u *)v2;
        VCALL(v4, 85)(v4, &local_e8, 1) /* likely */;
        local_50 = 0;
        v5 = local_58;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
    }
    return 1;
}
