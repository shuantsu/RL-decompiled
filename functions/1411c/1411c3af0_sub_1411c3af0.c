/* sub_1411c3af0 @ 0x1411c3af0
 * 284 bytes, 8 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c3b00 __chkstk
 *   0x1411c3b46 do_dtls1_write
 *   0x1411c3b79 sub_1411e2570
 *   0x1411c3bb7 (indirect)
 *   0x1411c3bf7 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411c3af0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c3af0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64; /* struct s_1411e2570_0 * */
    uint8_t _pad_0x20[388];
    uint32_t f0x1a4_32;
    uint8_t f0x1a8_8;
    uint8_t f0x1a9_8;
    uint8_t _pad_0x1aa[790];
    uint64_t f0x4c0_64;
    uint64_t f0x4c8_64;
    uint8_t _pad_0x4d0[1184];
    uint64_t f0x970_64;
    uint8_t _pad_0x978[40];
    uint64_t f0x9a0_64; /* struct s_1411c3af0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3af0_0) == 2472, "");

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_1411c3af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3af0_32) == 288, "");

// 0x1411c3af0 sub_1411c3af0 (284 bytes)
// likely: that there is no result (heuristic)
void sub_1411c3af0(struct s_1411c3af0_0 *a1)
{
    uint64_t v1, v2;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_0_1; // in the caller's frame: entry sp + 9
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    __chkstk();
    a1->f0x1a4_32 = 0;
    shadow_0 = a1->f0x1a8_8;
    shadow_0_1 = a1->f0x1a9_8;
    if ((int32_t)do_dtls1_write(a1, 21, &shadow_0, 2, 0, shadow_1) <= 0) {
        a1->f0x1a4_32 = 1;
        return;
    }
    sub_1411e2570(a1->f0x18_64, 11, 0, 0) /* likely */;
    v1 = a1->f0x4c0_64;
    if (v1 != 0) {
        ((fn_t)v1)(1, a1->f0x0_32, 21, (void *)a1 + 424, 2, a1, a1->f0x4c8_64) /* likely */;
    }
    v2 = a1->f0x970_64;
    if (v2 == 0) {
        v2 = *(uint64_u *)(a1->f0x9a0_64 + 280);
        if (v2 == 0) {
            return;
        }
    }
    ((fn_t)v2)(a1, 0x4008, ((uint32_t)a1->f0x1a8_8 << 8) | a1->f0x1a9_8) /* likely */;
    return;
}
