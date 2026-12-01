/* class_142028580::vf12 @ 0x141562e20
 * name: class_142028580::vf12 (vtable); C name class_142028580__vf12
 * 189 bytes, 12 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141562e44 sub_141650600
 *   0x141562e4b sub_141650390
 *   0x141562e81 sub_1416257c0
 *   0x141562e94 sub_141579150
 *   0x141562eb7 sub_141613380
 *   0x141562ec2 sub_14165ad20
 *   0x141562ed2 sub_1413c5580
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142028580 (slot 12, overrides class_1420251b0::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x142028580 vtable_142028580 [code]
 * interface:
 *   signature: void class_142028580__vf12(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141562e20_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562e20_1) == 4, "");

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct class_142028580; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141562e20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562e20_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141562e20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562e20_33) == 28, "");

// 0x141562e20 class_142028580__vf12 (189 bytes)
// likely: that there is no result (heuristic)
void class_142028580__vf12(struct class_142028580 *this, struct s_141562e20_1 *a2, uint32_t a3, struct s_1416257e0_0 *a4)
{
    uint32_t v1, v4;
    struct s_141613380_2 *v2;
    struct s_141562e20_33 *v3;
    uint8_t local_18[16];
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a3 == 0) {
        v1 = a2->f0x0_32;
        if ((uint8_t)(v1 & 0x1f) >= 10) {
            if (((uint8_t)(v1 >> 9) & 1) == 0) {
                sub_141650390(a2);
            } else {
                sub_141650600(a2);
            }
        }
        a2->f0x0_32 = a2->f0x0_32 & 0xffffffe4;
        a2->f0x0_32 = a2->f0x0_32 | 4;
        *(uint64_u *)local_18 = 0;
        *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_18;
        return;
    }
    if (a3 != 1) {
        v2 = *(ptr_u *)(this->f0x28_64 + 128);
        sub_14165ad20(v2, sub_141613380(local_18, 1063, v2));
        v3 = *(ptr_u *)&local_18[8];
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_1413c5580(v3);
        }
    } else if (*(uint8_t *)sub_1416257c0(a4, shadow_2, local_18) != 0) {
        sub_141579150(a2, *(uint64_u *)local_18);
        return;
    }
    return;
}
