/* sub_14103b880 @ 0x14103b880
 * 264 bytes, 20 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103b954 sub_14103b7b0
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14103b880(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103b880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[140];
    uint16_t f0x140_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103b880_0) == 322, "");

struct s_14103b880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[79];
    uint8_t f0x4f_8;
    uint8_t _pad_0x50[4];
    uint16_t f0x54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103b880_32) == 86, "");

struct s_14103b880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[79];
    uint8_t f0x4f_8;
    uint8_t _pad_0x50[4];
    uint16_t f0x54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103b880_33) == 86, "");

struct s_14103b7b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14103b880 sub_14103b880 (264 bytes)
// likely: that there is no result (heuristic)
void sub_14103b880(struct s_14103b880_0 *a1, uint32_t a2)
{
    uint64_t rsi; // = rsi at entry
    uint32_t v1, v4, v6, v7, v12;
    void *v2, *v8;
    uint8_t v3;
    struct s_14103b880_32 *v5;
    uint64_t v9;
    struct s_14103b880_33 *v10;
    struct s_14103b7b0_0 *v11;

    if (a2 < 2) {
        v1 = 0;
    } else {
        v2 = (void *)(a1->f0xa8_64 + 32);
        v3 = (uint8_t)(uint64_t)a1;
        v4 = 1;
        v1 = 0;
        do {
            v5 = *(ptr_u *)v2;
            if (v5->f0x4f_8 == 0) {
                if (v5->f0x54_16 == 0 && a1->f0x140_16 == 0) {
                    v3 = 1;
                    goto continue_b7;
                }
            }
            v3 = 0;
        continue_b7:
            v1 = v3 == 0 ? v1 : v4;
            v6 = v4 + 1;
            v2 = v2 + 24;
            v4 = v6;
        } while (v4 < a2);
    }
    if (a2 >= a1->f0xb0_32) {
        return;
    }
    v7 = a2;
    do {
        v8 = (void *)a1->f0xa8_64;
        v9 = (uint64_t)v7 * 24;
        v10 = *(ptr_u *)(v8 + v9 + 8);
        if (v10->f0x4f_8 != 0) {
            rsi = (rsi & 0xffffffffffffff00) | 0;
        } else if (v10->f0x54_16 != 0) {
            rsi = (rsi & 0xffffffffffffff00) | 0;
        } else if (a1->f0x140_16 != 0) {
            rsi = (rsi & 0xffffffffffffff00) | 0;
        } else {
            rsi = (rsi & 0xffffffffffffff00) | 1;
        }
        *(uint32_u *)(v8 + (uint64_t)v1 * 24) = v1;
        v11 = *(ptr_u *)(a1->f0xa8_64 + v9 + 8);
        if (v11 != NULL) {
            sub_14103b7b0(v11);
        }
        v12 = v7 + 1;
        v1 = (uint8_t)rsi == 0 ? v1 : v7;
        v7 = v12;
    } while (v7 < a1->f0xb0_32);
    return;
}
