/* sub_140030f06 @ 0x140030f06
 * 10 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_140030f06(i64 a0@rcx)  [parameters proven; result undecided]
 *   summary: reads {rcx, rbx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140030f06_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[117];
    uint8_t f0x75_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140030f06_32) == 118, "");

// 0x140030f06 sub_140030f06 (10 bytes)
void sub_140030f06(void *a1)
{
    struct s_140030f06_32 *rbx; // = rbx at entry
    void *v1, *v2;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = a1 - 95;
    *(uint32_u *)v1 = *(uint32_u *)v1 ^ (uint32_t)(uint64_t)ret_addr;
    v2 = (void *)rbx + 117;
    *(uint8_t *)v2 = *(uint8_t *)v2 + (uint8_t)(uint64_t)a1;
    __trap("bp");
}
