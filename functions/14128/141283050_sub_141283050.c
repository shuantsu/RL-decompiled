/* sub_141283050 @ 0x141283050
 * 52 bytes, 4 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141283055 __chkstk
 *   0x141283075 sub_14000b700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141283050(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141283050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141283050_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141283050_32) == 24, "");

struct s_141283050_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141283050_33) == 16, "");

// 0x141283050 sub_141283050 (52 bytes)
// likely: the result (heuristic)
int32_t sub_141283050(uint32_t a1, void *a2)
{
    struct s_141283050_33 *v1;

    __chkstk();
    if (a1 == 2) {
        v1 = *(ptr_u *)(*(uint64_u *)a2 + 16);
        if (v1 != NULL) {
            sub_14000b700(v1->f0x8_64, (int64_t)(int32_t)v1->f0x0_32);
        }
    }
    return 1;
}
