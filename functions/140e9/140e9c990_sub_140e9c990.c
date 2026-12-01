/* sub_140e9c990 @ 0x140e9c990
 * 117 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9c9ae sub_140e9dde0
 *   0x140e9c9d2 sub_140f7dca0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e9c990(i64 a0@rcx, i16 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9c990_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e9c990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint16_t f0x44_16;
    uint8_t _pad_0x46[10];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9c990_0) == 81, "");

// 0x140e9c990 sub_140e9c990 (117 bytes)
// likely: that there is no result (heuristic)
void sub_140e9c990(struct s_140e9c990_0 *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    uint16_t v2;
    uint8_t local_18[8];

    if (a3 != a4 || a1->f0x50_8 != 0) {
        *(uint32_u *)local_18 = (uint32_t)sub_140e9dde0(a1, a3);
        v1 = a1->f0x30_64 - a1->f0x38_64;
        *(uint16_u *)&local_18[4] = a2;
        if (v1 <= 7) {
            sub_140f7dca0(a1, 8);
        }
        *(uint64_u *)a1->f0x38_64 = *(uint64_u *)local_18;
        a1->f0x38_64 = a1->f0x38_64 + 8;
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v2 = a1->f0x44_16;
        a1->f0x44_16 = v2 < a2 ? a2 : v2;
    }
    return;
}
