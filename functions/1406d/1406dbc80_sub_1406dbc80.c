/* sub_1406dbc80 @ 0x1406dbc80
 * 314 bytes, 16 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406dbceb (indirect)
 *   0x1406dbcf3 (indirect)
 *   0x1406dbd2b sub_140324c10
 *   0x1406dbd5b sub_1403b2ec0
 *   0x1406dbda3 sub_140324c10
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1406dbc80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406dbc80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
    uint8_t _pad_0x760[896];
    uint64_t f0xae0_64; /* pointer */
    uint32_t f0xae8_32;
    uint32_t f0xaec_32;
    uint64_t f0xaf0_64; /* pointer */
    uint32_t f0xaf8_32;
    uint32_t f0xafc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbc80_0) == 2816, "");

struct s_1403b2ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406dbc80 sub_1406dbc80 (314 bytes)
// likely: that there is no result (heuristic)
void sub_1406dbc80(struct s_1406dbc80_0 *a1)
{
    uint64_t v1, v4, v7, v8, v11;
    int32_t v2, v6, v9, v10;
    void *v3, *v5;

    if (a1->f0x758_64 == 0) {
        return;
    }
    if ((int32_t)a1->f0xaf8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)a1->f0x758_64;
            v4 = *(uint64_u *)(*(uint64_u *)v3 + 664);
            v5 = *(ptr_u *)(v1 + a1->f0xaf0_64);
            ((fn_t)v4)(v3, VCALL(v5, 0)(v5) /* likely */) /* likely */;
            v6 = v2 + 1;
            v1 = v1 + 8;
            v2 = v6;
        } while (v2 < (int32_t)a1->f0xaf8_32);
    }
    a1->f0xaf8_32 = 0;
    if (a1->f0xafc_32 != 0) {
        a1->f0xafc_32 = 0;
        v7 = a1->f0xaf0_64;
        if (v7 != 0) {
            a1->f0xaf0_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0xae8_32 >= 1) {
        v8 = 0;
        v9 = 0;
        do {
            sub_1403b2ec0(*(uint64_u *)(v8 + a1->f0xae0_64));
            v10 = v9 + 1;
            v8 = v8 + 8;
            v9 = v10;
        } while (v9 < (int32_t)a1->f0xae8_32);
    }
    a1->f0xae8_32 = 0;
    if (a1->f0xaec_32 != 0) {
        a1->f0xaec_32 = 0;
        v11 = a1->f0xae0_64;
        if (v11 != 0) {
            a1->f0xae0_64 = sub_140324c10(v11, 0, 8) /* likely */;
        }
    }
    return;
}
