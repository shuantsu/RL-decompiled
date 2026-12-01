/* sub_141341080 @ 0x141341080
 * 539 bytes, 22 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141341099 __chkstk
 *   0x141341113 sub_1412daf50
 *   0x141341146 sub_14005a900
 *   0x141341179 sub_1412db2e0
 *   0x141341190 sub_1412daf50
 *   0x1413411f3 sub_1412da8d0
 *   0x141341229 sub_14005a580
 *   0x14134125c sub_1412dac40
 *   0x141341270 sub_1412da8d0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141341080(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141341080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint8_t f0x54_8;
    uint8_t _pad_0x55[219];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[296];
    uint64_t f0x260_64;
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[12];
    uint64_t f0x278_64; /* struct s_14005a58d_3 * */
    uint8_t _pad_0x280[48];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141341080_0) == 696, "");

struct s_1412da8d0_2; /* likely: accessed elsewhere (types.h) */

struct s_1412da8d0_1; /* likely: accessed elsewhere (types.h) */

struct s_14005a58d_3; /* likely: accessed elsewhere (types.h) */

// 0x141341080 sub_141341080 (539 bytes)
// likely: the result (heuristic)
int32_t sub_141341080(struct s_141341080_0 *a1, struct s_1412da8d0_1 *a2, uint64_t a3, struct s_1412da8d0_2 *a4)
{
    uint64_t v1, v2, v3, v5, v6, v7, v9, v10;
    void *v4, *v8;

    __chkstk();
    v1 = a1->f0x2b0_64;
    if ((a1->f0x54_8 & 1) == 0) {
        if (v1 == 0) {
            v2 = sub_1412da8d0((void *)a1 + 248, a2, a4, a3);
        } else {
            if (a3 < 16 || v1 != (uint64_t)sub_1400563a0 || a1->f0x260_64 != (uint64_t)sub_14005c560) {
                v3 = 0;
            } else {
                v4 = (void *)a1 + 248;
                v5 = -a1->f0x268_32 & 0xf;
                if ((uint32_t)sub_1412da8d0(v4, a2, a4, v5) != 0) {
                    return 0xffffffff;
                }
                v6 = sub_14005a580((void *)a2 + v5, (void *)a4 + v5, a3 - v5, a1->f0x278_64, v4, (void *)a1 + 312, /*out rsi*/ &a4, /*out rdi*/ &a3);
                a1->f0x130_64 = a1->f0x130_64 + v6;
                v3 = v6 + v5;
                v1 = a1->f0x2b0_64;
            }
            v2 = sub_1412dac40((void *)a1 + 248, (void *)a2 + v3, (void *)a4 + v3, a3 - v3, v1);
        }
    } else if (v1 == 0) {
        v2 = sub_1412daf50((void *)a1 + 248, a2, a4, a3);
    } else {
        if (a3 < 32 || v1 != (uint64_t)sub_1400563a0 || a1->f0x260_64 != (uint64_t)sub_14005c560) {
            v7 = 0;
        } else {
            v8 = (void *)a1 + 248;
            v9 = -a1->f0x268_32 & 0xf;
            if ((uint32_t)sub_1412daf50(v8, a2, a4, v9) != 0) {
                return 0;
            }
            v10 = sub_14005a900((void *)a2 + v9, (void *)a4 + v9, a3 - v9, a1->f0x278_64, v8, (void *)a1 + 312, /*out rsi*/ &a4, /*out rdi*/ &a3);
            a1->f0x130_64 = a1->f0x130_64 + v10;
            v7 = v10 + v9;
            v1 = a1->f0x2b0_64;
        }
        v2 = sub_1412db2e0((void *)a1 + 248, (void *)a2 + v7, (void *)a4 + v7, a3 - v7, v1);
    }
    if ((uint32_t)v2 == 0) {
        return 1;
    }
    return 0;
}
