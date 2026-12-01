/* sub_141753eb0 @ 0x141753eb0
 * 180 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141753ee0 sub_141753760
 *   0x141753ef5 sub_141722ab0
 *   0x141753f12 (indirect)
 *   0x141753f47 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_141753eb0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141722ab0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141753eb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141753eb0_0) == 24, "");

// 0x141753eb0 sub_141753eb0 (180 bytes)
// likely: that there is no result (heuristic)
void sub_141753eb0(struct s_141753eb0_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v5, *v8;
    uint64_t v2, v4, v6, v7, v10, v11;
    uint32_t v3;
    int64_t v9;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_64;
    v3 = (uint32_t)(((uint64_t)v1 - v2) >> 2);
    if (a2 <= v3) {
        if (a2 < v3) {
            sub_141722ab0(a1, v2 + ((uint64_t)a2 << 2), v1);
        }
    } else {
        sub_141753760(a1, v1, a2 - v3, a3);
    }
    v4 = a1->f0x0_64;
    if (v4 == a1->f0x8_64) {
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_1425578d0;
            VCALL(v5, 5)(v5, v4) /* likely */;
        }
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
    }
    v6 = a1->f0x8_64;
    if (a1->f0x10_64 > v6) {
        v7 = a1->f0x0_64;
        v8 = *(ptr_u *)&g_1425578d0;
        v9 = v6 - v7;
        v10 = VCALL(v8, 4)(v8, v7, (uint64_t)(uint32_t)((uint64_t)v9 >> 2) << 2) /* likely */;
        a1->f0x0_64 = v10;
        v11 = v10 + (v9 >> 2 << 2);
        a1->f0x8_64 = v11;
        a1->f0x10_64 = v11;
    }
    return;
}
