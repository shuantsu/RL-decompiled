/* sub_1413ab750 @ 0x1413ab750
 * 116 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ab76e sub_1413ac5e0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413ab750(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ab750_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ab750_1) == 32, "");

struct s_1413ab750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1632];
    uint64_t f0x660_64; /* struct s_1413ab750_32 * */
    uint8_t _pad_0x668[192];
    uint64_t f0x728_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ab750_0) == 1840, "");

struct s_1413ab750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413ab750_32 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ab750_32) == 24, "");

// 0x1413ab750 sub_1413ab750 (116 bytes)
// likely: that there is no result (heuristic)
void sub_1413ab750(struct s_1413ab750_0 *a1, struct s_1413ab750_1 *a2)
{
    struct s_1413ab750_32 *v1;
    void *v2;
    uint64_t v3;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = sub_1413ac5e0(a1);
    a2->f0x18_64 = a1->f0x728_64;
    v1 = (struct s_1413ab750_32 *)a1->f0x660_64;
    v2 = (void *)a1 + 1624;
    v3 = 0;
    while (v1 != v2) {
        a2->f0x0_64 = a2->f0x0_64 + 1;
        v3 = v3 + v1->f0x10_64;
        a2->f0x8_64 = v3;
        v1 = (struct s_1413ab750_32 *)v1->f0x8_64;
    }
    return;
}
