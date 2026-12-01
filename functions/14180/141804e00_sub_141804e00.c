/* sub_141804e00 @ 0x141804e00
 * 30 bytes, 3 blocks, 7 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141804e00(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141804e00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_141804e00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804e00_0) == 176, "");

struct s_141804e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804e00_32) == 192, "");

// 0x141804e00 sub_141804e00 (30 bytes)
// likely: that there is no result (heuristic)
void sub_141804e00(struct s_141804e00_0 *a1, void *a2)
{
    struct s_141804e00_32 *v1;

    v1 = (struct s_141804e00_32 *)a1->f0xa8_64;
    if (a2 != NULL) {
        *(uint64_u *)a2 = v1->f0xb8_64;
        v1->f0xb8_64 = (uint64_t)a2;
    }
    return;
}
