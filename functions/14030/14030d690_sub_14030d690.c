/* sub_14030d690 @ 0x14030d690
 * 275 bytes, 19 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030d6ba sub_140306450
 *   0x14030d6e8 sub_14030d470
 *   0x14030d72c sub_14030e640
 *   0x14030d73f sub_140310200
 *   0x14030d76b sub_14030d690
 *   0x14030d789 sub_14030ccd0
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14030d690(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030ccd0_1; /* likely: accessed elsewhere (types.h) */

struct s_14030d690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[124];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[16];
    uint64_t f0x178_64; /* pointer */
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030d690_0) == 388, "");

// 0x14030d690 sub_14030d690 (275 bytes)
// likely: that there is no result (heuristic)
void sub_14030d690(struct s_14030d690_0 *a1, struct s_14030ccd0_1 *a2)
{
    void *v1, *v7, *v9, *v10;
    uint64_t v2, v3, v5, v6, v11;
    uint32_t v4;
    int32_t v8;

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a1 + 136;
    v2 = sub_140306450(v1, a2);
    v3 = v2 == 0 ? 0 : v2 + 8;
    if (v3 == 0) {
        return;
    }
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = v4 - 1;
    if (v4 != 1) {
        return;
    }
    sub_14030d470(v1, a2);
    v5 = a1->f0xd8_64;
    v6 = v5 + ((int64_t)(int32_t)a1->f0xe0_32 << 3);
    if (v5 < v6) {
        v7 = (void *)v5;
        while (*(uint64_u *)v7 != (uint64_t)a2) {
            v7 = v7 + 8;
            if ((uint64_t)v7 >= v6) goto L_b9;
        }
        v8 = (uint32_t)(((uint64_t)v7 - v5) >> 3);
        if (v8 != -1) {
            *(uint64_u *)(v5 + ((int64_t)v8 << 3)) = 0;
            sub_14030e640(a1);
        }
    }
L_b9:
    sub_140310200(a2, a1 == NULL ? 0 : (uint64_t)a1 + 112);
    v9 = (void *)a1->f0x178_64;
    v10 = v9 + ((int64_t)(int32_t)a1->f0x180_32 << 3);
    while (v9 != v10) {
        v11 = *(uint64_u *)v9;
        if (v11 != 0) {
            sub_14030d690(v11, a2) /* likely */;
        }
        v9 = v9 + 8;
    }
    if (a1->f0x160_64 == 0) {
        sub_14030ccd0(a1, a2);
    }
    return;
}
