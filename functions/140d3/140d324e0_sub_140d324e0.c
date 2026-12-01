/* sub_140d324e0 @ 0x140d324e0
 * 177 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d32531 (indirect)
 *   0x140d3254c sub_140324820
 *   0x140d32576 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd38 g_14250dd38 read 8
 * interface:
 *   signature: i32@rax sub_140d324e0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d324e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d324e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d324e0_2) == 64, "");

struct s_140d324e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1049];
    uint8_t f0x419_8;
    uint8_t _pad_0x41a[118];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d324e0_0) == 1172, "");

// 0x140d324e0 sub_140d324e0 (177 bytes)
// likely: the result (heuristic)
int32_t sub_140d324e0(struct s_140d324e0_0 *a1, uint8_t a2, struct s_140d324e0_2 *a3)
{
    uint32_t v1;
    uint8_t v2, v3;
    void *v4;
    bool v5;
    uint64_t v6, v7;

    if (*(uint32_u *)&g_14250dd18 != 0) {
        v1 = a1->f0x490_32;
        if (a2 == v1) {
            v2 = a1->f0x419_8;
            if ((uint8_t)v1 == 0) {
                v3 = v2;
            } else {
                v3 = v2 != 0;
            }
            if (v3 != 0) {
                v4 = *(ptr_u *)&g_14250dd38;
                v5 = (uint32_t)VCALL(v4, 5)(v4, a3->f0x0_64, v1) /* likely */ == 3;
                a3->f0x38_64 = 0;
                v6 = a3->f0x30_64;
                if (v6 != 0) {
                    sub_140324820(v6) /* likely */;
                    a3->f0x30_64 = 0;
                }
                return v5;
            }
        }
    }
    a3->f0x38_64 = 0;
    v7 = a3->f0x30_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        a3->f0x30_64 = 0;
    }
    return 0;
}
