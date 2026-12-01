/* sub_1419227c0 @ 0x1419227c0
 * 246 bytes, 11 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14192280f sub_141921250
 *   0x141922829 sub_141920850
 *   0x141922846 (indirect)
 *   0x141922891 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1419227c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141920850_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1419227c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419227c0_0) == 24, "");

struct s_1419208c0_3; /* likely: accessed elsewhere (types.h) */

// 0x1419227c0 sub_1419227c0 (246 bytes)
// likely: the result (heuristic)
uint64_t sub_1419227c0(struct s_1419227c0_0 *a1, uint32_t a2, struct s_1419208c0_3 *a3)
{
    void *v1, *v7, *v9;
    uint64_t v2, v5, v6, v8, v11;
    int64_t v3, v10;
    uint32_t v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_64;
    v3 = (uint64_t)v1 - v2;
    v4 = v3 / 160;
    if (a2 <= v4) {
        if (a2 >= v4) {
            v5 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v3, 0x6666666666666667) >> 6) >> 63;
        } else {
            v5 = sub_141920850(a1, (uint64_t)a2 * 160 + v2, v1);
        }
    } else {
        sub_141921250(a1, v1, a2 - v4, a3, /*out rax*/ &v5);
    }
    v6 = a1->f0x0_64;
    if (v6 == a1->f0x8_64) {
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_1425578d0;
            v5 = VCALL(v7, 5)(v7, v6) /* likely */;
        }
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
    }
    v8 = a1->f0x8_64;
    if (a1->f0x10_64 > v8) {
        v9 = *(ptr_u *)&g_1425578d0;
        v10 = (int64_t)(v8 - a1->f0x0_64) / 160;
        v11 = VCALL(v9, 4)(v9, a1->f0x0_64, (uint64_t)(uint32_t)v10 * 160) /* likely */;
        a1->f0x0_64 = v11;
        v5 = v11 + v10 * 160;
        a1->f0x8_64 = v5;
        a1->f0x10_64 = v5;
    }
    return v5;
}
