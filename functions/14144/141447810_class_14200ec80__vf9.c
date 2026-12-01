/* class_14200ec80::vf9 @ 0x141447810
 * name: class_14200ec80::vf9 (vtable); C name class_14200ec80__vf9
 * 278 bytes, 3 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144784e sub_14136e4d0
 *   0x14144790a (indirect)
 *   0x141447918 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * class: class_14200ec80 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x14200ec80 vtable_14200ec80 [code]
 * interface:
 *   signature: void class_14200ec80__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200ec80; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_141447810_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141447810_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447810_1) == 16, "");

struct s_141447810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447810_32) == 73, "");

struct s_141447810_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447810_33) == 8, "");

// 0x141447810 class_14200ec80__vf9 (278 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void class_14200ec80__vf9(struct class_14200ec80 *this, struct s_141447810_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_141447810_32 *v1;
    uint128_t v2;
    float v3, v4, v5, v6, v7, v8;
    struct s_141447810_33 *v9;
    uint8_t local_58[16];
    uint8_t local_48[16];

    sub_14136e4d0(a2->f0x8_64, (uint32_t)(*(uint8_t *)(this->f0x8_64 + 72) != 0) + 15, 1, 1);
    v1 = (struct s_141447810_32 *)this->f0x8_64;
    v2 = *(uint128_u *)((void *)this + 64);
    *(uint128_u *)local_58 = *(uint128_u *)((void *)this + 48);
    *(uint128_u *)local_48 = v2;
    if (v1->f0x48_8 == 0) {
        v3 = *(float_u *)&local_58[12] + *(float_u *)&local_48[12];
        v4 = *(float_u *)local_48 * v3;
        *(float_u *)local_58 = *(float_u *)local_58 * v3;
        v5 = *(float_u *)&local_58[4];
        *(float_u *)local_48 = v4;
        v6 = *(float_u *)&local_48[4] * v3;
        *(float_u *)&local_58[4] = v5 * v3;
        v7 = *(float_u *)&local_58[8];
        *(float_u *)&local_48[4] = v6;
        v8 = *(float_u *)&local_48[8] * v3;
        *(float_u *)&local_58[8] = v7 * v3;
        *(float_u *)&local_48[8] = v8;
        *(uint32_u *)&local_58[12] = 0x3f800000;
        *(uint32_u *)&local_48[12] = 0;
    }
    v9 = (struct s_141447810_33 *)a2->f0x8_64;
    VCALL(v9, 49)(v9, a3 + 8, a4 + 32, local_58) /* likely */;
    return;
}
