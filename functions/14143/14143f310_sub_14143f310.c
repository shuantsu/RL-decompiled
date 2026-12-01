/* sub_14143f310 @ 0x14143f310
 * 168 bytes, 4 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143f357 sub_141481850
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14143f310(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14143f310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4672];
    uint64_t f0x1240_64; /* struct s_14143f310_32 * */
    uint64_t f0x1248_64; /* struct s_14143f310_32 * */
    uint64_t f0x1250_64; /* struct s_14143f310_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f310_0) == 4696, "");

struct s_14143f310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14143f310_32 * */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f310_32) == 36, "");

// 0x14143f310 sub_14143f310 (168 bytes)
// likely: that there is no result (heuristic)
void sub_14143f310(struct s_14143f310_0 *a1)
{
    struct s_14143f310_32 *v1, *v2, *v3;

    v1 = (struct s_14143f310_32 *)((uint64_t)a1 == 0xffffffffffffedc0 ? 0 : (uint64_t)a1 + 4664);
    v2 = (struct s_14143f310_32 *)a1->f0x1248_64;
    while (v2 != v1) {
        v3 = (struct s_14143f310_32 *)v2->f0x10_64;
        v2->f0x20_32 = v2->f0x20_32 & 0xfffffffd;
        sub_141481850(v2);
        v2->f0x8_64 = a1->f0x1250_64;
        v2->f0x10_64 = (uint64_t)&a1->f0x1248_64;
        *(ptr_u *)(a1->f0x1250_64 + 16) = v2;
        a1->f0x1250_64 = (uint64_t)v2;
        v2->f0x20_32 = v2->f0x20_32 | 4;
        v2 = v3;
    }
    a1->f0x1240_64 = (uint64_t)v1;
    a1->f0x1248_64 = (uint64_t)v1;
    return;
}
