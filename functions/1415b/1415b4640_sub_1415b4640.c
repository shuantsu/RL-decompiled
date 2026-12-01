/* sub_1415b4640 @ 0x1415b4640
 * 199 bytes, 16 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b469a sub_141650600
 *   0x1415b46a1 sub_141650390
 *   0x1415b46ca sub_1413dae00
 *   0x1415b46e2 sub_1413dae00
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415b4640(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413834f0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1415b4640_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4640_0) == 24, "");

struct s_1415b4640_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4640_32) == 4, "");

// 0x1415b4640 sub_1415b4640 (199 bytes)
// likely: that there is no result (heuristic)
void sub_1415b4640(struct s_1415b4640_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v4;
    void *v2;
    struct s_1415b4640_32 *v3;
    uint32_t v5;

    v1 = a1->f0x8_64;
    if (a3 >= v1) {
        if (a3 <= a1->f0x10_64) {
            a1->f0x8_64 = a3;
        } else {
            sub_1413dae00(a1, a2, (a3 >> 2) + a3);
            a1->f0x8_64 = a3;
        }
    } else {
        v2 = (void *)a1->f0x0_64;
        if (v1 != a3) {
            v3 = v2 - 32 + v1 * 40;
            v4 = v1 - a3;
            do {
                v5 = v3->f0x0_32;
                if ((uint8_t)(v5 & 0x1f) < 10) goto continue_b7;
                if (((uint8_t)(v5 >> 9) & 1) == 0) {
                    sub_141650390(v3);
                } else {
                    sub_141650600(v3);
                }
            continue_b7:
                v3 = (void *)v3 - 40;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
        if (a3 < a1->f0x10_64 >> 1) {
            sub_1413dae00(a1, a2, a3);
        }
        a1->f0x8_64 = a3;
    }
    return;
}
