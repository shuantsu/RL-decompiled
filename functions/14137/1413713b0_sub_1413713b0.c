/* sub_1413713b0 @ 0x1413713b0
 * 165 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141371416 sub_141371860
 *   0x14137142c sub_141371860
 * tail calls:
 *   sub_141370ed0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413713b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141370e30_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_1413713b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1413713b0_32 * */
    uint64_t f0x68_64; /* struct s_1413713b0_33 * */
    uint64_t f0x70_64; /* struct s_1413713b0_32 * */
    uint64_t f0x78_64; /* struct s_141371860_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413713b0_0) == 128, "");

struct s_1413713b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413713b0_32) == 26, "");

struct s_1413713b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413713b0_33) == 8, "");

struct s_141371860_1; /* likely: accessed elsewhere (types.h) */

// 0x1413713b0 sub_1413713b0 (165 bytes)
// likely: the result (heuristic)
uint64_t sub_1413713b0(struct s_1413713b0_0 *a1, uint64_t a2)
{
    struct s_1413713b0_32 *v1, *v4;
    uint64_t v2;
    struct s_141371860_1 *v3;
    struct s_1413713b0_33 *v5;

    v1 = (struct s_1413713b0_32 *)a1->f0x60_64;
    if (a1->f0x70_64 != (uint64_t)v1 && a1->f0x68_64 != (uint64_t)&a1->f0x60_64) {
        a1->f0x70_64 = (uint64_t)v1;
        v2 = v1->f0x18_16;
        if (v2 >= a2) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    if (a1->f0x28_64 >= (a1->f0x18_64 * 3) >> 5) {
        v3 = (struct s_141371860_1 *)a1->f0x78_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_141371860(a1, v3, *(uint64_u *)a1->f0x68_64, 0) != 0) {
                v4 = (struct s_1413713b0_32 *)a1->f0x70_64;
                if (v4 != NULL) {
                    v2 = v4->f0x18_16;
                    if (v2 >= a2) {
                        return (v2 & 0xffffffffffffff00) | 1;
                    }
                }
                return sub_141370ed0(a1);
            }
        }
        v5 = (struct s_1413713b0_33 *)a1->f0x68_64;
        sub_141371860(a1, v5, v5->f0x0_64, 0);
    }
    v4 = (struct s_1413713b0_32 *)a1->f0x70_64;
    if (v4 != NULL) {
        v2 = v4->f0x18_16;
        if (v2 >= a2) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    return sub_141370ed0(a1);
}
