/* sub_141487720 @ 0x141487720
 * 111 bytes, 11 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148775f sub_1413a7d30
 *   0x14148776d sub_1413a7b60
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141487720(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141487720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141487720_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487720_0) == 88, "");

struct s_141487720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141487720_32 * */
    uint8_t _pad_0x10[56];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint64_t f0x60_64; /* struct s_141487720_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487720_32) == 104, "");

struct s_141487720_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413a7d30_0 * */
    uint8_t _pad_0x8[2];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487720_33) == 11, "");

struct s_1413a7d30_0; /* likely: accessed elsewhere (types.h) */

// 0x141487720 sub_141487720 (111 bytes)
// likely: that there is no result (heuristic)
void sub_141487720(struct s_141487720_0 *a1)
{
    struct s_141487720_32 *v1;
    void *v2;
    struct s_141487720_33 *v3, *v5;
    struct s_1413a7d30_0 *v4;

    v1 = (struct s_141487720_32 *)a1->f0x50_64;
    v2 = (void *)a1 + 72;
    if (v1 == v2) {
        return;
    }
    do {
        v3 = (struct s_141487720_33 *)v1->f0x60_64;
        v1->f0x48_32 = 0;
        if (v3 != NULL && v3->f0xa_8 != 0) {
            v4 = (struct s_1413a7d30_0 *)v3->f0x0_64;
            if (v4 != NULL) {
                sub_1413a7d30(v4, 1) /* likely */;
            }
        }
        v5 = (struct s_141487720_33 *)v1->f0x60_64;
        if (v5 != NULL) {
            sub_1413a7b60(v5);
        }
        v1->f0x60_64 = 0;
        v1 = (struct s_141487720_32 *)v1->f0x8_64;
    } while (v1 != v2);
    return;
}
