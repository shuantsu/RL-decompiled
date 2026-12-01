/* class_14207d4d0::vf54 @ 0x1417dd580
 * name: class_14207d4d0::vf54 (vtable); C name class_14207d4d0__vf54
 * 249 bytes, 13 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417dd5a6 (indirect)
 *   0x1417dd5b4 (indirect)
 *   0x1417dd5db sub_1418586e0
 *   0x1417dd5e5 sub_141858a10
 *   0x1417dd5fd sub_14186f750
 *   0x1417dd60a (indirect)
 *   0x1417dd618 (indirect)
 *   0x1417dd63c sub_1418586e0
 *   0x1417dd646 sub_141858a10
 *   0x1417dd65f sub_141866570
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (slot 54, introduced)
 * vtable slots:
 *   slot 54 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf54(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417dd580_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[394];
    uint16_t f0x19c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dd580_1) == 414, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

struct s_1417dd580_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[394];
    uint16_t f0x19c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dd580_2) == 414, "");

// 0x1417dd580 class_14207d4d0__vf54 (249 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf54(struct class_14207d4d0 *this, struct s_1417dd580_1 *a2, struct s_1417dd580_2 *a3, uint32_t a4)
{
    uint64_t v1;
    uint16_t v2, v4, v5, v7;
    void *v3, *v6;

    v1 = a4;
    if ((uint32_t)VCALL(a2, 1)(a2) /* likely */ != 9) {
        if ((uint32_t)VCALL(a3, 1)(a3) /* likely */ != 9) {
            v2 = a3->f0x19c_16;
            v3 = (void *)this + 88;
            v4 = a2->f0x19c_16;
            if (a4 == 0) {
                sub_141858a10(v3, v4, v2, 0);
            } else {
                sub_1418586e0(v3, v4, v2, v1, 1);
            }
            sub_14186f750(a2, 1, (void *)a3 + 8, sub_1417eaef0);
            return;
        }
    }
    if ((uint32_t)VCALL(a2, 1)(a2) /* likely */ != 9) {
        return;
    }
    if ((uint32_t)VCALL(a3, 1)(a3) /* likely */ != 9) {
        return;
    }
    v5 = a3->f0x10_16;
    v6 = (void *)this + 128;
    v7 = a2->f0x10_16;
    if (a4 == 0) {
        sub_141858a10(v6, v7, v5, 0);
    } else {
        sub_1418586e0(v6, v7, v5, v1, 1);
    }
    sub_141866570((void *)a2 - 128, 19, (void *)a3 - 128, sub_1417eaef0);
    return;
}
