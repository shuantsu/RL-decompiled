/* sub_14140a7f0 @ 0x14140a7f0
 * 111 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140a837 sub_141477e50
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14140a7f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140a7f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140a7f0_0) == 36, "");

struct s_14140a7f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64; /* struct s_141477e50_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140a7f0_32) == 376, "");

struct s_141477e50_0; /* likely: accessed elsewhere (types.h) */

// 0x14140a7f0 sub_14140a7f0 (111 bytes)
// likely: that there is no result (heuristic)
void sub_14140a7f0(struct s_14140a7f0_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_141477e50_0 *v3;

    a1->f0x20_32 = *(uint32_u *)a2;
    if (a1->f0x8_64 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(*(uint64_u *)(v1 + a1->f0x0_64) + 368);
        if (v3 != NULL) {
            sub_141477e50(v3, (void *)a1 + 32);
        }
        v2 = v2 + 1;
        v1 = v1 + 16;
    } while (v2 < a1->f0x8_64);
    return;
}
