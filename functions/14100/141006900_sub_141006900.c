/* sub_141006900 @ 0x141006900
 * 59 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141006925 sub_140ff6030
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141006900(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141006900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141006900_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006900_0) == 112, "");

struct s_141006900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[212];
    uint16_t f0xd4_16;
    uint8_t _pad_0xd6[2];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006900_32) == 217, "");

// 0x141006900 sub_141006900 (59 bytes)
// likely: that there is no result (heuristic)
void sub_141006900(struct s_141006900_0 *a1)
{
    struct s_141006900_32 *v1;
    uint64_t v2;

    v1 = (struct s_141006900_32 *)a1->f0x68_64;
    if (v1 != NULL) {
        if ((v1->f0xd8_8 & 2) != 0 && v1->f0xd4_16 == 0) {
            sub_140ff6030(a1);
            v2 = a1->f0x68_64 + 216;
            *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfd;
        }
    }
    return;
}
