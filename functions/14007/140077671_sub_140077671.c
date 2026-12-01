/* sub_140077671 @ 0x140077671
 * 38 bytes, 1 blocks, 11 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140077671
 *   warning[unlifted-instruction] at 0x140077673
 * interface:
 *   signature: ? sub_140077671(i64 a0@rcx (unused), i64 a1@rdx, i8 a2@r8)  [parameters proven; result undecided]
 *   summary: reads {rax, rdx, rbx, rsi, r8, r15, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140077671_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[102];
    uint8_t f0x66_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140077671_32) == 103, "");

struct s_140077671_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[886663];
    uint8_t f0xd8787_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140077671_33) == 886664, "");

// 0x140077671 sub_140077671 (38 bytes)
void sub_140077671(uint64_t a1, uint64_t a2, uint8_t a3)
{
    uint128_t fpr0; // = fpr0 at entry
    uint128_t fpr1; // = fpr1 at entry
    uint128_t fpr2; // = fpr2 at entry
    uint128_t fpr3; // = fpr3 at entry
    uint128_t fpr4; // = fpr4 at entry
    uint128_t fpr5; // = fpr5 at entry
    uint128_t fpr6; // = fpr6 at entry
    uint128_t fpr7; // = fpr7 at entry
    uint16_t fpcw; // = fpcw at entry
    uint16_t fpsw; // = fpsw at entry
    uint16_t fptw; // = fptw at entry
    struct s_140077671_32 *rsi; // = rsi at entry
    struct s_140077671_33 *r15; // = r15 at entry
    uint64_t rax; // = rax at entry
    void *rbx; // = rbx at entry
    uint16_t v1, v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v12;
    void *v13, *v14, *v15;
    uint64_t local_10;

    __unknown("unlifted fstp", /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw, /*out fptw*/ &v1, /*out fpsw*/ &v2, /*out fpcw*/ &v3, /*out fpr7*/ &v4, /*out fpr6*/ &v5, /*out fpr5*/ &v6, /*out fpr4*/ &v7, /*out fpr3*/ &v8, /*out fpr2*/ &v9, /*out fpr1*/ &v10, /*out fpr0*/ &v11);
    __unknown("unlifted fst mem=rw", /*rsi*/ rsi, /*fpr0*/ v11, /*fpr1*/ v10, /*fpr2*/ v9, /*fpr3*/ v8, /*fpr4*/ v7, /*fpr5*/ v6, /*fpr6*/ v5, /*fpr7*/ v4, /*fpcw*/ v3, /*fpsw*/ v2, /*fptw*/ v1);
    local_10 = (uint64_t)rsi;
    v12 = (uint64_t)&local_10 + (a2 << 2) + 0x4d004d94;
    *(uint8_t *)v12 = *(uint8_t *)v12 + (uint8_t)a2;
    v13 = (void *)r15 + 0xd8787;
    *(uint8_t *)v13 = *(uint8_t *)v13 + a3;
    v14 = (void *)rsi + 102;
    *(uint8_t *)v14 = *(uint8_t *)v14 + (uint8_t)(rax >> 8);
    v15 = (void *)((uint64_t)rbx + 0xcc8383);
    *(uint8_t *)v15 = *(uint8_t *)v15 + (uint8_t)((uint32_t)rax | 0x5c5c000d);
    __trap("bp");
}
