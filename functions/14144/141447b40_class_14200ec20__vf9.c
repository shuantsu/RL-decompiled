/* class_14200ec20::vf9 @ 0x141447b40
 * name: class_14200ec20::vf9 (vtable); C name class_14200ec20__vf9
 * 160 bytes, 1 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141447b96 sub_14136e4d0
 *   0x141447bc3 (indirect)
 *   0x141447bd2 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * class: class_14200ec20 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x14200ec20 vtable_14200ec20 [code]
 * interface:
 *   signature: void class_14200ec20__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200ec20; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x40_8 */

struct s_141447b40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141447b40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447b40_1) == 16, "");

struct s_141447b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447b40_32) == 73, "");

struct s_141447b40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447b40_33) == 8, "");

// 0x141447b40 class_14200ec20__vf9 (160 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void class_14200ec20__vf9(struct class_14200ec20 *this, struct s_141447b40_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_141447b40_32 *v1;
    struct s_141447b40_33 *v2;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_141447b40_32 *)this->f0x8_64;
    local_58 = u128(0xbf80000000000000, 0x40000000);
    local_48 = u128(0x3f80000000000000, 0xc000000000000000);
    sub_14136e4d0(a2->f0x8_64, (uint32_t)(v1->f0x48_8 != 0) + 15, 1, 1);
    v2 = (struct s_141447b40_33 *)a2->f0x8_64;
    VCALL(v2, 53)(v2, a3, a4, &local_58, this->f0x40_8, *(uint8_t *)(this->f0x8_64 + 72)) /* likely */;
    return;
}
