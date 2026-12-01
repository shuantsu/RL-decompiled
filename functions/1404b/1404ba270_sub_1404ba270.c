/* sub_1404ba270 @ 0x1404ba270
 * 146 bytes, 12 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ba2c9 sub_1405d54c0
 * tail calls:
 *   sub_1405d54c0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404ba270(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404b6050_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1404ba270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[7];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[12];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ba270_0) == 188, "");

struct s_1404ba270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ba270_32) == 153, "");

// 0x1404ba270 sub_1404ba270 (146 bytes)
// likely: that there is no result (heuristic)
void sub_1404ba270(struct s_1404ba270_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    int32_t v3, v5;
    struct s_1404ba270_32 *v4;

    v1 = a1->f0xa0_32;
    if (a2 == (v1 & 1)) {
        return;
    }
    a1->f0xa0_32 = ((v1 ^ a2) & 1) ^ v1;
    if ((int32_t)a1->f0xb8_32 < 1) {
        if ((a1->f0x98_8 & 1) == 0) {
            return;
        }
        sub_1405d54c0(a1); return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + a1->f0xb0_64);
        if (v4 != NULL && (v4->f0x98_8 & 1) != 0) {
            sub_1405d54c0(v4);
        }
        v5 = v3 + 1;
        v2 = v2 + 8;
        v3 = v5;
    } while (v3 < (int32_t)a1->f0xb8_32);
    if ((a1->f0x98_8 & 1) != 0) {
        sub_1405d54c0(a1); return;
    }
    return;
}
