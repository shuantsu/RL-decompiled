/* class_14207d4d0::vf55 @ 0x1417dd680
 * name: class_14207d4d0::vf55 (vtable); C name class_14207d4d0__vf55
 * 175 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417dd69e (indirect)
 *   0x1417dd6ac (indirect)
 *   0x1417dd6cf (indirect)
 *   0x1417dd6dd (indirect)
 *   0x1417dd6f5 sub_141858c60
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (slot 55, introduced)
 * vtable slots:
 *   slot 55 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i32@rax class_14207d4d0__vf55(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417dd680_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[394];
    uint16_t f0x19c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dd680_1) == 414, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

struct s_1417dd680_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[394];
    uint16_t f0x19c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dd680_2) == 414, "");

struct s_141858c60_0; /* likely: accessed elsewhere (types.h) */

struct s_1417dd680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dd680_32) == 12, "");

// 0x1417dd680 class_14207d4d0__vf55 (175 bytes)
// likely: the result (heuristic)
int32_t class_14207d4d0__vf55(struct class_14207d4d0 *this, struct s_1417dd680_1 *a2, struct s_1417dd680_2 *a3)
{
    struct s_141858c60_0 *v1;
    uint64_t v2, v3;
    struct s_1417dd680_32 *v4;
    uint32_t v5;

    if ((uint32_t)VCALL(a2, 1)(a2) /* likely */ != 9) {
        if ((uint32_t)VCALL(a3, 1)(a3) /* likely */ != 9) {
            v1 = (void *)this + 88;
            v2 = a2->f0x19c_16;
            v3 = a3->f0x19c_16;
            goto L_b6;
        }
    }
    if ((uint32_t)VCALL(a2, 1)(a2) /* likely */ != 9) {
        return 0;
    }
    if ((uint32_t)VCALL(a3, 1)(a3) /* likely */ != 9) {
        return 0;
    }
    v1 = (void *)this + 128;
    v2 = a2->f0x10_16;
    v3 = a3->f0x10_16;
L_b6:
    v4 = (struct s_1417dd680_32 *)sub_141858c60(v1, v2, v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x4_64;
    return ((uint8_t)v5 & 1) != 0 ? 1 : v5;
}
