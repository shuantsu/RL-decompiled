/* sub_140b66350 @ 0x140b66350
 * 159 bytes, 14 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b663cb sub_14038f780
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140b66350(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b66350_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b66350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140b66350_33 * */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_140b66350_32 * */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b66350_0) == 140, "");

struct s_140b66350_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b66350_32) == 33, "");

struct s_140b66350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b66350_33) == 32, "");

// 0x140b66350 sub_140b66350 (159 bytes)
// likely: the result (heuristic)
int32_t sub_140b66350(struct s_140b66350_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_140b66350_32 *v1;
    int32_t v2, v3, v7;
    struct s_140b66350_33 *v4;
    int64_t v5;
    uint8_t v6;

    if ((int32_t)a1->f0x88_32 < 1) {
        return 0;
    }
    v1 = (struct s_140b66350_32 *)a1->f0x80_64;
    v2 = 0;
    do {
        if (v1->f0x0_32 != a2) goto continue_140b66397;
        v3 = a1->f0x78_32;
        if (v3 < 1) goto continue_140b66397;
        v4 = (struct s_140b66350_33 *)a1->f0x70_64;
        v5 = 0;
        do {
            if (v4->f0x8_32 != a2) goto continue_140b6638b;
            if (v1->f0x20_8 != 0) {
                return 0;
            }
            v6 = v4->f0x10_8;
            if (v6 == 4 || v6 == 6) {
                sub_14038f780();
            }
            v4->f0x18_64 = 0;
            v4->f0x10_8 = 1;
            v4->f0x14_32 = a3;
            return 1;
        continue_140b6638b:
            v5 = v5 + 1;
            v4 = (void *)v4 + 40;
        } while (v5 < v3);
    continue_140b66397:
        v7 = v2 + 1;
        v1 = (void *)v1 + 88;
        v2 = v7;
    } while (v2 < (int32_t)a1->f0x88_32);
    return 0;
}
