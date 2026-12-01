/* sub_140fb7960 @ 0x140fb7960
 * 158 bytes, 16 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb799d sub_140fb8ab0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fb7960(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fb19d0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140fb7960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140fb7960_32 * */
    uint64_t f0x68_64; /* struct s_140fb7960_32 * */
    uint64_t f0x70_64; /* struct s_140fb7960_32 * */
    uint8_t _pad_0x78[12];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7960_0) == 136, "");

struct s_140fb7960_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb7960_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb7960_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7960_32) == 24, "");

struct s_140fb7960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7960_33) == 56, "");

// 0x140fb7960 sub_140fb7960 (158 bytes)
// likely: that there is no result (heuristic)
void sub_140fb7960(struct s_140fb7960_0 *a1, uint32_t a2)
{
    struct s_140fb7960_32 *v1, *v2, *v5;
    struct s_140fb7960_33 *v3;
    uint32_t v4;

    v1 = (struct s_140fb7960_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    v2 = NULL;
    do {
        v3 = (struct s_140fb7960_33 *)v1->f0x10_64;
        if (v3->f0x30_32 == a2) {
            v4 = v3->f0x34_32;
            if (v4 == 0) {
                sub_140fb8ab0(a1, v3);
                v5 = (struct s_140fb7960_32 *)v1->f0x0_64;
                if ((uint64_t)v1 != a1->f0x60_64) {
                    v2->f0x0_64 = (uint64_t)v5;
                } else {
                    a1->f0x60_64 = (uint64_t)v5;
                }
                if ((uint64_t)v1 == a1->f0x68_64) {
                    a1->f0x68_64 = (uint64_t)v2;
                }
                v1->f0x0_64 = a1->f0x70_64;
                a1->f0x84_32 = a1->f0x84_32 - 1;
                a1->f0x70_64 = (uint64_t)v1;
                v1 = v5;
                continue;
            }
            v3->f0x34_32 = v4 - 1;
        }
        v2 = v1;
        v1 = (struct s_140fb7960_32 *)v1->f0x0_64;
    } while (v1 != NULL);
    return;
}
