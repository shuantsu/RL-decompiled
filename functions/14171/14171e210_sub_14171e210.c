/* sub_14171e210 @ 0x14171e210
 * 188 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171e242 sub_14171e140
 *   0x14171e25a sub_141716ad0
 *   0x14171e268 sub_14170d780
 *   0x14171e2aa sub_141716ad0
 *   0x14171e2c6 sub_141711240
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206d8a8 "length exceeds PNG maxima"
 * interface:
 *   signature: void sub_14171e210(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171e210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[596];
    uint32_t f0x254_32;
    uint8_t _pad_0x258[600];
    uint32_t f0x4b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171e210_0) == 1204, "");

struct s_140008300_1; /* likely: accessed elsewhere (types.h) */

// 0x14171e210 sub_14171e210 (188 bytes)
// likely: that there is no result (heuristic)
void sub_14171e210(struct s_14171e210_0 *a1, uint32_t a2, struct s_140008300_1 *a3, uint64_t a4)
{
    uint32_t v1;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_0_1; // in the caller's frame: entry sp + 9
    uint8_t shadow_0_2; // in the caller's frame: entry sp + 10
    uint8_t shadow_0_3; // in the caller's frame: entry sp + 11

    if (a1 == NULL) {
        return;
    }
    if (a4 > 0xffffffff) {
        sub_141711240(a1, "length exceeds PNG maxima") /* likely */;
        __trap("bp");
    }
    sub_14171e140(a1, a2, (uint32_t)a4);
    if (a3 != NULL && a4 != 0) {
        sub_141716ad0(a1);
        sub_14170d780(a1, a3, a4);
    }
    v1 = a1->f0x254_32;
    shadow_0_3 = v1;
    shadow_0 = (uint8_t)(v1 >> 24);
    shadow_0_1 = (uint8_t)(v1 >> 16);
    shadow_0_2 = (uint8_t)(v1 >> 8);
    a1->f0x4b0_32 = 130;
    sub_141716ad0(a1);
    return;
}
