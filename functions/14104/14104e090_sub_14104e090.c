/* sub_14104e090 @ 0x14104e090
 * 52 bytes, 7 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14104e090(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104e090_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14104e090_32 * */
    uint64_t f0x8_64; /* struct s_14104e090_33 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e090_32) == 33, "");

struct s_14104e090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[220];
    uint16_t f0xdc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e090_33) == 222, "");

// 0x14104e090 sub_14104e090 (52 bytes)
// likely: that there is no result (heuristic)
void sub_14104e090(void *a1)
{
    struct s_14104e090_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    do {
        if (v1->f0x18_32 == 0) goto continue_14104e0b8;
        if (v1->f0x20_8 != 0) {
            v2 = v1->f0x8_64 + 220;
            *(uint16_u *)v2 = *(uint16_u *)v2 - 1;
            v1->f0x20_8 = 0;
        }
    continue_14104e0b8:
        v1->f0x18_32 = 0;
        v1 = (struct s_14104e090_32 *)v1->f0x0_64;
    } while (v1 != NULL);
    return;
}
