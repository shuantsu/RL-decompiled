/* sub_14077cf60 @ 0x14077cf60
 * 52 bytes, 6 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14077cf60(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077cf60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14077cf60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_14077cf60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077cf60_0) == 224, "");

struct s_14077cf60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14077cf60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077cf60_32) == 104, "");

// 0x14077cf60 sub_14077cf60 (52 bytes)
void sub_14077cf60(struct s_14077cf60_0 *a1, uint64_t a2)
{
    struct s_14077cf60_32 *v1, *v2, *v3;

    v1 = (struct s_14077cf60_32 *)a1->f0xd8_64;
    if (v1 == NULL) {
        a1->f0xd8_64 = a2;
        return;
    }
    v2 = (struct s_14077cf60_32 *)v1->f0x60_64;
    if (v2 != NULL) {
        for (;;) {
            v3 = (struct s_14077cf60_32 *)v2->f0x60_64;
            if (v3 != NULL) {
                v2 = v3;
            } else {
                v1 = v2;
                break;
            }
        }
    }
    v1->f0x60_64 = a2;
    return;
}
