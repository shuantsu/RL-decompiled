/* sub_14094cf90 @ 0x14094cf90
 * 96 bytes, 6 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   memset
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14094cf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094cf90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[317];
    uint8_t f0x269_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094cf90_0) == 618, "");

// 0x14094cf90 sub_14094cf90 (96 bytes)
// likely: that there is no result (heuristic)
void sub_14094cf90(struct s_14094cf90_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v5;

    if (a1->f0x128_32 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            *(uint32_u *)(a2 + (v2 << 2)) = *(uint32_u *)((void *)a1 + ((v2 + 3) << 4));
            v3 = (uint32_t)v2 + 1;
            v2 = v3;
        } while (v3 < a1->f0x128_32);
        v1 = v3;
    }
    *(uint32_u *)(a2 + (v1 << 2)) = a1->f0x269_8;
    v4 = v1 + 1;
    *(uint32_u *)(a2 + ((uint64_t)v4 << 2)) = 4;
    v5 = v4 + 1;
    if (v5 > 15) {
        return;
    }
    memset(a2 + ((uint64_t)v5 << 2), 0, (uint64_t)(15 - v4) << 2, v1) /* likely */; return;
}
