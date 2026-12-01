/* sub_14080cfd0 @ 0x14080cfd0
 * 38 bytes, 5 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14080cfd0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14080cfd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14080cfd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[880];
    uint32_t f0x370_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080cfd0_1) == 884, "");

struct s_14080cfd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[880];
    uint32_t f0x370_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080cfd0_0) == 884, "");

// 0x14080cfd0 sub_14080cfd0 (38 bytes)
// likely: the result (heuristic)
int32_t sub_14080cfd0(struct s_14080cfd0_0 *a1, struct s_14080cfd0_1 *a2)
{
    uint32_t v1, v2;

    if (a2 != NULL) {
        v1 = a2->f0x370_32;
        if (v1 != -1) {
            v2 = a1->f0x370_32;
            if (v2 != -1) {
                return v2 != v1;
            }
        }
    }
    return 0;
}
