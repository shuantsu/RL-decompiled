/* sub_14044dbd0 @ 0x14044dbd0
 * 95 bytes, 11 blocks, 24 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14044dbd0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14044dbd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* struct s_14044dbd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044dbd0_32) == 408, "");

struct s_14044dbd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[544];
    uint32_t f0x2f8_32;
    uint8_t _pad_0x2fc[112];
    uint32_t f0x36c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044dbd0_33) == 880, "");

// 0x14044dbd0 sub_14044dbd0 (95 bytes)
// likely: that there is no result (heuristic)
void sub_14044dbd0(uint64_t a1, void *a2, void *a3)
{
    struct s_14044dbd0_32 *v1;
    struct s_14044dbd0_33 *v2;

    v1 = *(ptr_u *)&g_1424ffc98;
    v2 = (struct s_14044dbd0_33 *)v1->f0x190_64;
    if (v2 == NULL || v2->f0xd0_64 == 0) {
        if (a2 != NULL) {
            *(uint32_u *)a2 = 0xffffffff;
        }
        if (a3 != NULL) {
            *(uint32_u *)a3 = 0xffffffff;
        }
    } else {
        if (a2 != NULL) {
            *(uint32_u *)a2 = v2->f0x2f8_32;
            v1 = *(ptr_u *)&g_1424ffc98;
        }
        if (a3 != NULL) {
            *(uint32_u *)a3 = *(uint32_u *)(v1->f0x190_64 + 876);
            return;
        }
    }
    return;
}
