/* sub_140e9caf0 @ 0x140e9caf0
 * 113 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9cb2b sub_140f7ce70
 *   0x140e9cb4c sub_140e9c990
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e9caf0(i64 a0@rcx, i16 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9caf0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140e9caf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9caf0_0) == 80, "");

// 0x140e9caf0 sub_140e9caf0 (113 bytes)
// likely: that there is no result (heuristic)
void sub_140e9caf0(struct s_140e9caf0_0 *a1, uint16_t a2, uint32_t a3)
{
    if (a3 != 0) {
        if (a1->f0x48_64 <= 3) {
            a1->f0x48_64 = 4;
        }
        sub_140f7ce70(a1, (uint32_t)-(uint64_t)(a1->f0x28_32 - a1->f0x30_32 + a1->f0x20_32) & 3);
        sub_140e9c990(a1, a2, a1->f0x20_32 + 4 + (a1->f0x28_32 - a1->f0x30_32 - a3), 0);
    }
    return;
}
