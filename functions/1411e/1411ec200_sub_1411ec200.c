/* sub_1411ec200 @ 0x1411ec200
 * 190 bytes, 16 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ec207 __chkstk
 *   0x1411ec26c qsort (import)
 *   0x1411ec2a6 sub_141246ac0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411ec200(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec200_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ec200_0) == 32, "");

// 0x1411ec200 sub_1411ec200 (190 bytes)
// likely: the result (heuristic)
uint64_t sub_1411ec200(struct s_1411ec200_0 *a1, void *a2)
{
    int32_t v1, v6;
    uint64_t v2, v3, v5;
    void *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    shadow_0 = (uint64_t)a2;
    if (a1 == NULL) {
        return 0xffffffff;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        if (a1->f0x10_32 == 0) {
            if (v1 >= 2) {
                qsort(a1->f0x8_64, (int64_t)v1, 8, v2) /* likely */;
                a2 = (void *)shadow_0;
            }
            a1->f0x10_32 = 1;
        }
        if (a2 != NULL) {
            v3 = sub_141246ac0(&shadow_0, a1->f0x8_64, a1->f0x0_32, 8, a1->f0x18_64, 2);
            if (v3 != 0) {
                return (int64_t)(v3 - a1->f0x8_64) >> 3;
            }
        }
    } else if (v1 >= 1) {
        v4 = (void *)a1->f0x8_64;
        v5 = 0;
        do {
            if (*(uint64_u *)v4 == (uint64_t)a2) {
                return v5;
            }
            v6 = (uint32_t)v5 + 1;
            v4 = v4 + 8;
            v5 = (uint32_t)v6;
        } while (v6 < v1);
    }
    return 0xffffffff;
}
