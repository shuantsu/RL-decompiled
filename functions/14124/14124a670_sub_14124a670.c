/* sub_14124a670 @ 0x14124a670
 * 294 bytes, 21 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124a686 __chkstk
 *   0x14124a69a sub_1411ecbf0
 *   0x14124a6ae sub_1411eccb0
 *   0x14124a6bc sub_1411eccf0
 *   0x14124a6d3 sub_1411eccb0
 *   0x14124a707 sub_14124ae00
 *   0x14124a71b sub_1411e8af0
 *   0x14124a72b sub_14124a560
 *   0x14124a73f sub_1411ec620
 *   0x14124a76a sub_1411eccb0
 *   0x14124a777 sub_141249be0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141fb9530 g_141fb9530 addr
 * interface:
 *   signature: i32@rax sub_14124a670(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124a670_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64; /* struct s_1411ec620_0 * */
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64; /* struct s_1411eccb0_0 * */
            uint8_t _pad_0x28[32];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint32_t f0x48_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124a670_0) == 76, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14124a670_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124a670_32) == 48, "");

struct s_14124a670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* struct s_14124a670_0 * */
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124a670_33) == 100, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x14124a670 sub_14124a670 (294 bytes)
// likely: the result (heuristic)
int32_t sub_14124a670(struct s_14124a670_0 *a1)
{
    uint8_t v1;
    struct s_14124a670_32 *v2;
    int32_t v3;
    struct s_14124a670_33 *v4;
    uint32_t v5;

    __chkstk();
    if ((uint32_t)sub_1411ecbf0() == 0) {
        return 0;
    }
    v1 = a1->f0x48_32;
    sub_1411eccb0(a1->f0x20_64);
    if ((v1 & 1) == 0) {
        return 1;
    }
    if ((uint32_t)sub_1411eccf0(a1->f0x20_64) == 0) {
        return 0;
    }
    if ((a1->f0x48_8 & 1) != 0) {
        v2 = (struct s_14124a670_32 *)&g_141fb9530;
        v3 = 0;
        for (;;) {
            if ((v2->f0x20_8 & 1) == 0) goto continue_b12;
            v4 = (struct s_14124a670_33 *)sub_14124ae00(v2->f0x0_64, v2->f0x10_64, 0);
            if (v4 == NULL) {
                v5 = 0;
                break;
            }
            v4->f0x50_64 = a1->f0x0_64;
            v4->f0x60_32 = (uint32_t)sub_1411e8af0();
            if ((int32_t)sub_14124a560(v4, 0, 0) >= 0) {
                v4->f0x58_64 = (uint64_t)a1;
                if ((uint32_t)sub_1411ec620(a1->f0x8_64, v4) != 0) {
                    v3 = v3 + 1;
                    goto continue_b12;
                }
            }
            sub_141249be0(v4);
            v5 = 0;
            break;
        continue_b12:
            if (v2->f0x28_64 == 0) {
                if (v3 < 1) {
                    v5 = 0;
                    break;
                }
                a1->f0x48_32 = a1->f0x48_32 & 0xfffffffe;
                v5 = 1;
                break;
            }
            v2 = (void *)v2 + 40;
        }
        sub_1411eccb0(a1->f0x20_64);
        return v5;
    }
    sub_1411eccb0(a1->f0x20_64);
    return 1;
}
