/* sub_140fdf630 @ 0x140fdf630
 * 270 bytes, 17 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdf6d8 sub_140fbc1b0
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fdf630(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fdf520_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140fdf630_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_140fdf630_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdf630_0) == 16, "");

struct s_140fdf630_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fdf630_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdf630_1) == 16, "");

struct s_140fdf630_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[2];
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdf630_32) == 8, "");

// 0x140fdf630 sub_140fdf630 (270 bytes)
// likely: the result (heuristic)
int8_t sub_140fdf630(struct s_140fdf630_0 *a1, struct s_140fdf630_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v7, v9, v11;
    struct s_140fdf630_32 *v4;
    uint32_t v5, v8, v10;
    void *v6;

    if (a1->f0x0_32 != 1) {
        return 0;
    }
    v1 = *(uint16_u *)(a1->f0x8_64 + 6);
    if (v1 == 0) {
        return 1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (struct s_140fdf630_32 *)a2->f0x0_64;
        v5 = a2->f0x8_32;
        v6 = (void *)v4 + ((uint64_t)v5 << 3);
        v7 = a1->f0x8_64 + v2;
        v8 = *(uint32_u *)v7;
        for (; v4 != v6; v4 = (uint64_t)v4 + 8) {
            if (v4->f0x0_32 == v8) break;
        }
        v9 = v4 == v6 ? 0 : (uint64_t)v4 + 4;
        if (v9 == 0) {
            if (v5 >= a2->f0xc_32) {
                if ((uint8_t)sub_140fbc1b0(a2) == 0) goto continue_b14;
            }
            if (v5 >= a2->f0xc_32) goto continue_b14;
            v10 = a2->f0x8_32;
            a2->f0x8_32 = v10 + 1;
            v11 = a2->f0x0_64 + ((uint64_t)v10 << 3);
            if (v11 != 0) {
                *(uint32_u *)v11 = v8;
                *(uint32_u *)(v11 + 4) = *(uint32_u *)(v7 + 4);
            }
        } else {
            *(uint32_u *)v9 = *(uint32_u *)(v7 + 4);
        }
    continue_b14:
        v2 = v2 + 12;
        v3 = v3 - 1;
    } while (v3 != 0);
    return 1;
}
