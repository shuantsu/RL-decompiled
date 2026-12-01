/* sub_140b60fd0 @ 0x140b60fd0
 * 166 bytes, 15 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140b60fd0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b60fd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b60fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b60fd0_0) == 140, "");

// 0x140b60fd0 sub_140b60fd0 (166 bytes)
// likely: the result (heuristic)
int32_t sub_140b60fd0(struct s_140b60fd0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    int32_t v3, v6;
    uint64_t v4, v7;
    int64_t v5, v8;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a1->f0x88_32;
    if (v3 < 1) {
        v4 = 0;
    } else {
        v4 = a1->f0x80_64;
        v5 = 0;
        while (*(uint32_u *)v4 != a2) {
            v5 = v5 + 1;
            if (v5 >= v3) {
                v4 = 0;
                break;
            }
            v4 = v4 + 88;
        }
    }
    v6 = a1->f0x78_32;
    if (v6 < 1) {
        v7 = 0;
    } else {
        v7 = a1->f0x70_64;
        v8 = 0;
        while (*(uint32_u *)(v7 + 8) != a2) {
            v8 = v8 + 1;
            if (v8 >= v6) {
                v7 = 0;
                break;
            }
            v7 = v7 + 40;
        }
    }
    if (v4 == 0 || *(uint8_t *)(v4 + 32) != 2 || v7 == 0) {
        return 0;
    }
    *(uint32_u *)v2 = *(uint32_u *)(v4 + 80);
    *(uint32_u *)a3 = *(uint32_u *)(v4 + 72);
    *(uint32_u *)a4 = *(uint32_u *)(v4 + 76);
    *(uint8_t *)v1 = *(uint8_t *)(v7 + 16) == 1;
    return 1;
}
