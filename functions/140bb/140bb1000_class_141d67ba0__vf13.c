/* class_141d67ba0::vf13 @ 0x140bb1000
 * name: class_141d67ba0::vf13 (vtable); C name class_141d67ba0__vf13
 * 324 bytes, 19 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb100e sub_1403b6a50
 *   0x140bb1071 sub_140469f40
 *   0x140bb1089 (indirect)
 *   0x140bb10af (indirect)
 *   0x140bb10d1 (indirect)
 *   0x140bb1108 (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d67ba0 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141d67ba0 vtable_141d67ba0 [code]
 * interface:
 *   signature: i64@rax class_141d67ba0__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bb1000_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1000_1) == 84, "");

struct class_141d67ba0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_32 */

struct s_140bb1000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[172];
    uint16_t f0xac_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1000_32) == 174, "");

// 0x140bb1000 class_141d67ba0__vf13 (324 bytes)
// likely: the result (heuristic)
uint64_t class_141d67ba0__vf13(struct class_141d67ba0 *this, struct s_140bb1000_1 *a2)
{
    uint64_t v1, v2, v8;
    int32_t v3, v6, v7, v10;
    struct s_140bb1000_32 *v4;
    void *v5;
    uint16_t v9;

    v1 = sub_1403b6a50(this, a2);
    if (a2->f0x18_32 != 0 || a2->f0x1c_32 != 0) {
        return v1;
    }
    if ((int32_t)this->f0xa8_32 < 1) {
        return v1;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + this->f0xa0_64);
        sub_140469f40(a2, v4);
        VCALL(a2, 1)(a2, (void *)v4 + 176, 1) /* likely */;
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)v4 + 172, 2) /* likely */;
        } else {
            v5 = (void *)v4 + 173;
            v6 = 1;
            do {
                VCALL(a2, 1)(a2, v5, 1) /* likely */;
                v7 = v6 - 1;
                v5 = v5 - 1;
                v6 = v7;
            } while (v6 > -1);
        }
        if (a2->f0x18_32 == 0) {
            v8 = v4->f0xac_16;
        } else {
            v9 = v4->f0xac_16;
            if (v9 > 100) {
                v4->f0xac_16 = 0;
                v1 = v9;
                goto continue_b15;
            }
            v8 = v9;
        }
        v1 = VCALL(a2, 1)(a2, (void *)v4 + 72, v8) /* likely */;
    continue_b15:
        v10 = v3 + 1;
        v2 = v2 + 8;
        v3 = v10;
    } while (v3 < (int32_t)this->f0xa8_32);
    return v1;
}
