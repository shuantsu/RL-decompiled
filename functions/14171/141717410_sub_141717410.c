/* sub_141717410 @ 0x141717410
 * 229 bytes, 13 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141717459 sub_14170e120
 *   0x141717466 sub_141716e20
 *   0x1417174e0 sub_1417117f0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206c1c0 "Invalid palette size, hIST allocation skipped"
 *   0x14206c1f0 "Insufficient memory for hIST chunk data"
 * interface:
 *   signature: void sub_141717410(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141717410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141717410_0) == 936, "");

struct s_141717410_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[118];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[68];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141717410_1) == 232, "");

// 0x141717410 sub_141717410 (229 bytes)
// likely: that there is no result (heuristic)
void sub_141717410(struct s_141717410_0 *a1, struct s_141717410_1 *a2, void *a3)
{
    void *v1;
    uint64_t v2, v3, v5, v7;
    int32_t v4, v6;

    if (a1 == NULL) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    if ((uint16_t)(a2->f0x20_16 - 1) > 255) {
        v1 = (void *)"Invalid palette size, hIST allocation skipped";
    } else {
        sub_14170e120(a1, a2, 8, 0);
        v2 = sub_141716e20(a1, 512);
        a1->f0x3a0_64 = v2;
        if (v2 != 0) {
            if (a2->f0x20_16 != 0) {
                v3 = 0;
                v4 = 0;
                do {
                    v5 = v3 + 2;
                    v6 = v4 + 1;
                    *(uint16_u *)(v5 + a1->f0x3a0_64 - 2) = *(uint16_u *)(a3 + v3);
                    v3 = v5;
                    v4 = v6;
                } while (v4 < a2->f0x20_16);
            }
            v7 = a1->f0x3a0_64;
            a2->f0x8_32 = a2->f0x8_32 | 0x40;
            a2->f0xe4_32 = a2->f0xe4_32 | 8;
            a2->f0x98_64 = v7;
            return;
        }
        v1 = (void *)"Insufficient memory for hIST chunk data";
    }
    sub_1417117f0(a1, v1);
    return;
}
