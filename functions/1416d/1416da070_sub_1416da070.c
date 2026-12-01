/* sub_1416da070 @ 0x1416da070
 * 36 bytes, 5 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416da070(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416da070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_1416da070_32 * */
    uint64_t f0xd8_64; /* struct s_1416da070_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da070_0) == 224, "");

struct s_1416da070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint8_t f0x178_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da070_32) == 377, "");

// 0x1416da070 sub_1416da070 (36 bytes)
// likely: that there is no result (heuristic)
void sub_1416da070(struct s_1416da070_0 *a1, uint8_t a2)
{
    struct s_1416da070_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1416da070_32 *)a1->f0xd8_64;
        if (v1 == NULL) {
            v1 = (struct s_1416da070_32 *)a1->f0xd0_64;
            if (v1 == NULL) {
                return;
            }
        }
        v1->f0x178_8 = a2;
    }
    return;
}
