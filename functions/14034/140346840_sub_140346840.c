/* sub_140346840 @ 0x140346840
 * 135 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14034687b sub_140301160
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0de8 g_1423b0de8 read 1
 * interface:
 *   signature: void sub_140346840(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140346840_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140346840_1) == 96, "");

struct s_140346840_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140346840_1 * */
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140346840_0) == 28, "");

// 0x140346840 sub_140346840 (135 bytes)
// likely: that there is no result (heuristic)
void sub_140346840(struct s_140346840_0 *a1, struct s_140346840_1 *a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t local_18;
    uint64_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    a1->f0x8_64 = (uint64_t)a2;
    if (a3 == 0) {
        a3 = a2->f0x58_64;
    }
    a1->f0x0_64 = a3;
    local_18 = a3;
    local_10 = (uint64_t)a2;
    sub_140301160((void *)a1 + 40, shadow_0, &local_18, 0);
    v1 = (uint32_t)a2->f0x10_64 & 0x400;
    a1->f0x14_32 = v1 != 0;
    if (v1 == 0 || (*(uint8_t *)&g_1423b0de8 & 4) == 0) {
        a1->f0x18_32 = 0;
        return;
    }
    a1->f0x18_32 = 1;
    return;
}
