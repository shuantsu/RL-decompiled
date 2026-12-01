/* sub_1411e5380 @ 0x1411e5380
 * 92 bytes, 8 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e5385 __chkstk
 *   0x1411e53b3 sub_1411ffa80
 *   0x1411e53c7 sub_141200580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411e5380(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e5380_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ffa80_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e5380_32) == 16, "");

struct s_1411e5380_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ffa80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e5380_33) == 16, "");

struct s_1411ffa80_1; /* likely: accessed elsewhere (types.h) */

struct s_1411ffa80_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e5380 sub_1411e5380 (92 bytes)
// likely: the result (heuristic)
int32_t sub_1411e5380(void *a1, void *a2)
{
    struct s_1411e5380_32 *v1;
    struct s_1411e5380_33 *v2;
    uint32_t v3, v4, v5;

    __chkstk();
    v1 = *(ptr_u *)a2;
    v2 = *(ptr_u *)a1;
    v3 = v2->f0x0_32;
    v4 = v1->f0x0_32;
    v5 = v3 - v4;
    if (v3 != v4) {
        return v5;
    }
    if (v3 == 0) {
        return 0;
    }
    if (v3 == 1) {
        v5 = (uint32_t)sub_141200580(v2->f0x8_64, v1->f0x8_64);
    } else if (v3 == 2) {
        return sub_1411ffa80(v2->f0x8_64, v1->f0x8_64);
    }
    return v5;
}
