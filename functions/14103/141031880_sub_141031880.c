/* sub_141031880 @ 0x141031880
 * 238 bytes, 24 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141031892 (indirect)
 *   0x1410318dc sub_140fa60f0
 *   0x141031937 sub_140fa60f0
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141031880(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141031880_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141031880_16 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141031880_2) == 16, "");

struct s_141031880_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141031880_16 * */
    uint64_t f0x10_64; /* struct s_141031880_16 * */
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141031880_16) == 73, "");

// 0x141031880 sub_141031880 (238 bytes)
// likely: the result (heuristic)
uint64_t sub_141031880(void *a1, uint32_t a2, struct s_141031880_2 *a3)
{
    struct s_141031880_16 *v1, *v3, *v6;
    uint8_t v2;
    uint32_t v4, v7, v8;
    void *v5, *v9;

    v1 = (struct s_141031880_16 *)VCALL(a1, 18)(a1) /* likely */;
    if (v1 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 0;
    }
    v1 = (struct s_141031880_16 *)v1->f0x8_64;
    if (v1 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 0;
    }
    while (v1->f0x40_32 != a2) {
        v1 = (struct s_141031880_16 *)v1->f0x10_64;
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
    }
    v2 = v1->f0x48_8;
    if (v2 == 0) {
        a3->f0x8_32 = v2;
        if (a3->f0xc_32 <= v2) {
            v3 = (struct s_141031880_16 *)sub_140fa60f0(a3);
            if ((uint8_t)(uint64_t)v3 == 0 || a3->f0xc_32 <= v2) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
        }
        v4 = a3->f0x8_32;
        a3->f0x8_32 = v4 + 1;
        v3 = (struct s_141031880_16 *)a3->f0x0_64;
        v5 = (void *)v3 + ((uint64_t)v4 << 2);
        if (v5 == NULL) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
        *(uint32_u *)v5 = v2;
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    v6 = (struct s_141031880_16 *)a3->f0x0_64;
    v7 = a3->f0x8_32;
    v1 = v6;
    for (;;) {
        if ((uint64_t)v1 == (uint64_t)v6 + ((uint64_t)v7 << 2)) {
            if (v7 >= a3->f0xc_32) {
                v1 = (struct s_141031880_16 *)sub_140fa60f0(a3);
                if ((uint8_t)(uint64_t)v1 == 0 || v7 >= a3->f0xc_32) break;
            }
            v8 = a3->f0x8_32;
            a3->f0x8_32 = v8 + 1;
            v1 = (struct s_141031880_16 *)a3->f0x0_64;
            v9 = (void *)v1 + ((uint64_t)v8 << 2);
            if (v9 == NULL) break;
            *(uint32_u *)v9 = v2;
            break;
        }
        if (v1->f0x0_32 == v2) break;
        v1 = (void *)v1 + 4;
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 0;
}
