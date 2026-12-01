/* sub_141082470 @ 0x141082470
 * 50 bytes, 6 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141082470(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141082470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141082470_0) == 108, "");

struct s_141082470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141082470_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141082470_32) == 16, "");

struct s_141082470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141082470_33) == 36, "");

// 0x141082470 sub_141082470 (50 bytes)
// likely: the result (heuristic)
void *sub_141082470(struct s_141082470_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;
    struct s_141082470_33 *v3;

    v1 = (void *)a1->f0x60_64;
    v2 = ((uint64_t)a1->f0x68_32 << 5) + (uint64_t)v1;
    for (;;) {
        if ((uint64_t)v1 == v2) {
            v1 = NULL;
            break;
        }
        v3 = *(ptr_u *)(*(uint64_u *)v1 + 8);
        if (v3 != NULL && v3->f0x20_32 == a2) break;
        v1 = v1 + 32;
    }
    return v1;
}
