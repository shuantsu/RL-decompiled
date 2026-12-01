/* sub_1405ce3a0 @ 0x1405ce3a0
 * 61 bytes, 6 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1405ce3a0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405ce3a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1405ce3a0_33 * */
    uint8_t _pad_0x28[368];
    uint64_t f0x198_64; /* struct s_1405ce3a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ce3a0_0) == 416, "");

struct s_1405ce3a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[171];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ce3a0_32) == 320, "");

struct s_1405ce3a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ce3a0_33) == 94, "");

// 0x1405ce3a0 sub_1405ce3a0 (61 bytes)
// likely: that there is no result (heuristic)
void sub_1405ce3a0(struct s_1405ce3a0_0 *a1)
{
    struct s_1405ce3a0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1405ce3a0_32 *)a1->f0x198_64;
    if (v1 != NULL) {
        v2 = v1->f0x13c_32;
        if (((uint8_t)v2 & 1) != 0 && (v1->f0x90_8 & 1) != 0) {
            if ((v2 & 0x60000) != 0x60000) {
                return;
            }
        }
    }
    *(uint16_u *)(a1->f0x20_64 + 92) = 0;
    a1->f0x198_64 = 0;
    return;
}
