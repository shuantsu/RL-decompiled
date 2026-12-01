/* sub_140706e50 @ 0x140706e50
 * 68 bytes, 7 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140706e50(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140706e50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140706e50_0) == 588, "");

struct s_140706e50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140706e50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140706e50_32) == 104, "");

struct s_140706e50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140706e50_33) == 128, "");

// 0x140706e50 sub_140706e50 (68 bytes)
// likely: the result (heuristic)
void *sub_140706e50(struct s_140706e50_0 *a1, uint64_t a2)
{
    int32_t v1, v4;
    void *v2;
    int64_t v3;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a1->f0x248_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = (void *)a1->f0x240_64;
    v3 = 0;
    v4 = 0;
    for (;;) {
        if (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v2 + (v3 << 3)) + 96) + 120) == a2) break;
        v3 = v3 + 1;
        if (v3 >= v1) {
            return NULL;
        }
        v4 = v4 + 1;
    }
    return *(ptr_u *)(v2 + ((int64_t)v4 << 3));
}
