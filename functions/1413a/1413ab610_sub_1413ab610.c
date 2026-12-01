/* sub_1413ab610 @ 0x1413ab610
 * 298 bytes, 10 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ab669 (indirect)
 *   0x1413ab681 sub_1413a8f60
 *   0x1413ab6c3 (indirect)
 *   0x1413ab6e0 (indirect)
 *   0x1413ab703 sub_14144cde0
 * tail calls:
 *   sub_1413a9e70
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142520510 g_142520510 read 8
 * interface:
 *   signature: void sub_1413ab610(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ab610_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_14144cde0_0 * */
    uint8_t _pad_0x18[1608];
    uint64_t f0x660_64; /* struct s_1413ab610_32 * */
    uint8_t _pad_0x668[176];
    uint64_t f0x718_64;
    uint8_t _pad_0x720[40];
    uint64_t f0x748_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ab610_0) == 1872, "");

struct s_1413ab610_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413ab610_33 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ab610_32) == 64, "");

struct s_1413ab610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ab610_33) == 16, "");

struct s_14144cde0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413ab610 sub_1413ab610 (298 bytes)
// likely: that there is no result (heuristic)
void sub_1413ab610(struct s_1413ab610_0 *a1)
{
    struct s_1413ab610_32 *v1;
    void *v2, *v3, *v7;
    uint64_t v4, v5, v6, v8;

    v1 = (struct s_1413ab610_32 *)a1->f0x660_64;
    v2 = (void *)a1 + 1624;
    if (v1 == v2) {
        sub_1413a9e70((void *)a1 + 56); return;
    }
    do {
        v3 = (void *)a1->f0x748_64;
        v4 = v1->f0x30_64;
        if (v3 != NULL) {
            VCALL(v3, 2)(v3, a1->f0x0_64, v4) /* likely */;
        }
        a1->f0x718_64 = a1->f0x718_64 - v4;
        sub_1413a8f60(*(uint64_u *)&g_142520510, v1->f0x38_64, v4);
        v5 = v1->f0x20_64;
        v6 = (uint64_t)1 << ((uint8_t)v1->f0x1c_32 & 0x3f);
        v7 = (void *)a1->f0x8_64;
        if ((v5 & 0x80000000) == 0) {
            VCALL(v7, 5)(v7, v1->f0x38_64, v4, v6 > 4096 ? v6 : 4096) /* likely */;
        } else {
            a1->f0x718_64 = a1->f0x718_64 - ((uint32_t)v5 & 0x7fffffff);
            v8 = (uint32_t)v1->f0x20_64 & 0x7fffffff;
            VCALL(v7, 8)(v7, v1->f0x38_64 - v8, v8 + v4, v6) /* likely */;
        }
        *(uint64_u *)(v1->f0x0_64 + 8) = v1->f0x8_64;
        *(uint64_u *)v1->f0x8_64 = v1->f0x0_64;
        sub_14144cde0(a1->f0x10_64, v1, v1->f0x10_64);
        v1 = (struct s_1413ab610_32 *)a1->f0x660_64;
    } while (v1 != v2);
    sub_1413a9e70((void *)a1 + 56); return;
}
