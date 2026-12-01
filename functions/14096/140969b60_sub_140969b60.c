/* sub_140969b60 @ 0x140969b60
 * 57 bytes, 4 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140969b60(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140969b60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140969b60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140969b60_0) == 16, "");

struct s_140969b60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140969b60_33 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140969b60_1) == 20, "");

struct s_140969b60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140969b60_33 * */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140969b60_32) == 108, "");

struct s_140969b60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140969b60_33) == 152, "");

// 0x140969b60 sub_140969b60 (57 bytes)
// likely: that there is no result (heuristic)
void sub_140969b60(struct s_140969b60_0 *a1, struct s_140969b60_1 *a2)
{
    struct s_140969b60_32 *v1;
    struct s_140969b60_33 *v2;

    v1 = (struct s_140969b60_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_140969b60_33 *)v1->f0x60_64;
        if (v2 != NULL) {
            a2->f0x8_64 = (uint64_t)v2;
            a2->f0x0_64 = v2->f0x90_64;
            a2->f0x10_32 = v1->f0x68_32;
            return;
        }
    }
    a2->f0x8_64 = 0;
    a2->f0x0_64 = 0;
    a2->f0x10_32 = 0xffffffff;
    return;
}
