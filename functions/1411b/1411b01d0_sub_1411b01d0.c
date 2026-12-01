/* sub_1411b01d0 @ 0x1411b01d0
 * 166 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b01e0 __chkstk
 *   0x1411b01fe sub_1411b1d20
 *   0x1411b0241 sub_1411b1d20
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411b01d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411af1a0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1411b01d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411b01d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b01d0_0) == 16, "");

struct s_1411b01d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411b01d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b01d0_32) == 200, "");

struct s_1411b01d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b01d0_33) == 97, "");

// 0x1411b01d0 sub_1411b01d0 (166 bytes)
// likely: that there is no result (heuristic)
void sub_1411b01d0(struct s_1411b01d0_0 *a1, int32_t a2, void *a3)
{
    __chkstk();
    if (a2 == 771) {
        if ((uint32_t)sub_1411b1d20(a1, (uint32_t)(a2 + 1), 0) != 0) {
            *(uint32_u *)a3 = 1;
            return;
        }
    }
    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0 && a2 <= 770) {
        if ((uint32_t)sub_1411b1d20(a1, 771, 0) != 0) {
            *(uint32_u *)a3 = 2;
            return;
        }
    }
    *(uint32_u *)a3 = 0;
    return;
}
