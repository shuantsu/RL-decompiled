/* sub_1411c4bb0 @ 0x1411c4bb0
 * source (likely, from 1 reporter call): ssl\statem\extensions.c:1638
 * contains code of (likely; no name: none is this function's alone): final_early_data (ssl\statem\extensions.c:1638)
 * 240 bytes, 16 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c4bb7 __chkstk
 *   0x1411c4bea sub_1411f1920
 *   0x1411c4c02 sub_1411f1a40
 *   0x1411c4c17 sub_1411a0480
 *   0x1411c4c64 (indirect)
 *   0x1411c4c7c tls13_change_cipher_state
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61a90 "ssl\\statem\\extensions.c"
 *   0x141f61bc0 "final_early_data"
 * interface:
 *   signature: i32@rax sub_1411c4bb0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c4bb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[72];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[1096];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1036];
    uint32_t f0x8e0_32;
    uint8_t _pad_0x8e4[580];
    uint32_t f0xb28_32;
    uint32_t f0xb2c_32;
    uint8_t _pad_0xb30[4352];
    uint32_t f0x1c30_32;
    uint8_t _pad_0x1c34[68];
    uint64_t f0x1c78_64;
    uint64_t f0x1c80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4bb0_0) == 7304, "");

// 0x1411c4bb0 sub_1411c4bb0 (240 bytes)
// likely: the result (heuristic)
int32_t sub_1411c4bb0(struct s_1411c4bb0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    __chkstk();
    if (a3 == 0) {
        return 1;
    }
    if (a1->f0x38_32 != 0) {
        if (a1->f0x1c30_32 == 0 || a1->f0x4d0_32 == 0 || a1->f0x84_32 != 9 || a1->f0xb2c_32 == 0 || a1->f0x8e0_32 != 0) {
            a1->f0xb28_32 = 1;
            return 1;
        }
        v1 = a1->f0x1c78_64;
        if (v1 != 0) {
            if ((uint32_t)((fn_t)v1)(a1, a1->f0x1c80_64) /* likely */ == 0) {
                a1->f0xb28_32 = 1;
                return 1;
            }
        }
        a1->f0xb28_32 = 2;
        v2 = tls13_change_cipher_state(a1, 97);
        if ((uint32_t)v2 != 0) {
            return 1;
        }
        return v2;
    }
    if (a2 == 1024 && a1->f0xb2c_32 == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions.c", 1638, "final_early_data");
        sub_1411a0480(a1, 47, 233, 0);
        return 0;
    }
    return 1;
}
