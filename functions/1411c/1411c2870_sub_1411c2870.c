/* sub_1411c2870 @ 0x1411c2870
 * 203 bytes, 15 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c2877 __chkstk
 *   0x1411c288c sub_1411a02f0
 *   0x1411c28b0 sub_1411c39f0
 *   0x1411c28e5 (indirect)
 *   0x1411c2915 (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411c2870(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c2870_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad_0x10[48];
            uint32_t f0x40_32;
            uint8_t f0x44_8;
            uint8_t _pad_0x45[351];
            uint32_t f0x1a4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint32_t f0x44_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c2870_0) == 424, "");

// 0x1411c2870 sub_1411c2870 (203 bytes)
// likely: the result (heuristic)
int32_t sub_1411c2870(struct s_1411c2870_0 *a1)
{
    uint32_t v1;
    bool v2;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1->f0x40_32 != 0) {
        a1->f0x44_32 = 3;
        return 1;
    }
    if ((uint32_t)sub_1411a02f0(a1) != 0) {
        a1->f0x44_32 = 3;
        return 1;
    }
    v1 = a1->f0x44_32;
    if (((uint8_t)v1 & 1) != 0) {
        if (a1->f0x1a4_32 == 0) {
            if (((uint8_t)v1 & 2) != 0) {
                if (a1->f0x44_32 != 3 || a1->f0x1a4_32 != 0) {
                    return 0;
                }
                return 1;
            }
            VCALL(&a1->f0x8_64, 13)(a1, 0, 0, 0, 0, 0, shadow_0) /* likely */;
            v2 = (a1->f0x44_8 & 2) == 0;
        } else {
            v2 = (uint32_t)VCALL(&a1->f0x8_64, 15)(a1) /* likely */ == -1;
        }
        if (!v2) {
            if (a1->f0x44_32 != 3 || a1->f0x1a4_32 != 0) {
                return 0;
            }
            return 1;
        }
    } else {
        a1->f0x44_32 = v1 | 1;
        sub_1411c39f0(a1, 1, 0);
        if (a1->f0x1a4_32 == 0) {
            if (a1->f0x44_32 != 3 || a1->f0x1a4_32 != 0) {
                return 0;
            }
            return 1;
        }
    }
    return 0xffffffff;
}
