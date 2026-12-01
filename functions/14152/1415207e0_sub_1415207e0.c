/* sub_1415207e0 @ 0x1415207e0
 * 181 bytes, 14 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152082f sub_1413c5580
 *   0x141520858 sub_14151fee0
 *   0x141520870 sub_14151fee0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415207e0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d6ad0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1415207e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415207e0_0) == 24, "");

struct s_1415207e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415207e0_32) == 28, "");

// 0x1415207e0 sub_1415207e0 (181 bytes)
// likely: that there is no result (heuristic)
void sub_1415207e0(struct s_1415207e0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v4;
    void *v2, *v3;
    struct s_1415207e0_32 *v5;
    uint32_t v6;

    v1 = a1->f0x8_64;
    if (a3 >= v1) {
        if (a3 <= a1->f0x10_64) {
            a1->f0x8_64 = a3;
        } else {
            sub_14151fee0(a1, a2, (a3 >> 2) + a3);
            a1->f0x8_64 = a3;
        }
    } else {
        v2 = (void *)a1->f0x0_64;
        if (v1 != a3) {
            v3 = v2 - 8 + (v1 << 4);
            v4 = v1 - a3;
            do {
                v5 = *(ptr_u *)v3;
                v6 = v5->f0x18_32;
                v5->f0x18_32 = v6 - 1;
                if (v6 == 1) {
                    sub_1413c5580(v5);
                }
                v3 = v3 - 16;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
        if (a3 < a1->f0x10_64 >> 1) {
            sub_14151fee0(a1, a2, a3);
        }
        a1->f0x8_64 = a3;
    }
    return;
}
