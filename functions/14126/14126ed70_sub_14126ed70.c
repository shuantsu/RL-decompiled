/* sub_14126ed70 @ 0x14126ed70
 * 53 bytes, 7 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14126ed70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126ed70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14126ed70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126ed70_1) == 32, "");

struct s_14126ed70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[23];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126ed70_32) == 36, "");

// 0x14126ed70 sub_14126ed70 (53 bytes)
// likely: that there is no result (heuristic)
void sub_14126ed70(void *a1, struct s_14126ed70_1 *a2)
{
    void *v1;
    struct s_14126ed70_32 *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14126ed70_32 *)a2->f0x18_64;
    if (v2 != NULL) {
        if ((v2->f0x8_8 & 2) != 0) {
            v3 = (int32_t)v2->f0x20_32 + (uint64_t)v1;
            if (v3 != 0) {
                *(uint32_u *)(v3 + 12) = 1;
                *(uint64_u *)v3 = 0;
                *(uint32_u *)(v3 + 8) = 0;
            }
        }
    }
    return;
}
