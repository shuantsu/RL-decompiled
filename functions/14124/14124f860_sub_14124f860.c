/* sub_14124f860 @ 0x14124f860
 * 448 bytes, 39 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124f86a __chkstk
 *   0x14124f87a default_check
 *   0x14124f91b sub_1412083e0
 *   0x14124f930 strncpy (import)
 *   0x14124f95c default_fixup_args
 *   0x14124f9dd atoi (import)
 * structure: 19 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f4cc00 "%d"
 * globals:
 *   0x141f8ae90 g_141f8ae90 read|addr|indexed 4
 *   0x141f8ae98 g_141f8ae98 read|addr|indexed 8
 * interface:
 *   signature: void sub_14124f860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124f860_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[49];
    uint8_t f0x71_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124f860_2) == 114, "");

struct s_1412515d0_1; /* likely: accessed elsewhere (types.h) */

// 0x14124f860 sub_14124f860 (448 bytes)
// likely: that there is no result (heuristic)
void sub_14124f860(uint64_t a1, struct s_1412515d0_1 *a2, struct s_14124f860_2 *a3)
{
    uint32_t v1, v2, v7, v15;
    void *v3, *v5, *v8, *v9, *v12;
    uint64_t v4, v6, v10, v11;
    uint8_t v13, v14;

    __chkstk();
    if ((int32_t)default_check(a1, a2) < 1) {
        return;
    }
    if ((uint32_t)a1 != 1 || a3->f0x8_32 != (uint32_t)a1) {
        v1 = a3->f0x8_32;
        if (v1 != 2) {
            if (v1 != 1 || (uint32_t)a1 != 8) goto L_b18;
        } else if ((uint32_t)a1 != 1) goto L_b18;
        v2 = a3->f0x1c_32;
        v3 = (void *)g_141f8ae90;
        v4 = 0;
        while (v2 != *(uint32_u *)v3) {
            v4 = v4 + 1;
            if (v4 >= 3) break;
            v3 = v3 + 16;
        }
        v5 = (void *)a3 + 64;
        if (v4 != 3) {
            strncpy(v5, *(uint64_u *)(g_141f8ae98 + (v4 << 4)), 49, v2) /* likely */;
            a3->f0x71_8 = 0;
        } else {
            sub_1412083e0(v5, 50, "%d", v2) /* likely */;
        }
        a3->f0x20_64 = (uint64_t)v5;
        v6 = 0xffffffffffffffff;
        do {
            v6 = v6 + 1;
        } while (*(uint8_t *)(v5 + v6) != 0);
        a3->f0x1c_32 = v6;
    } else {
        a3->f0x38_64 = a3->f0x20_64;
        a3->f0x20_64 = (uint64_t)a3 + 64;
        a3->f0x1c_32 = 50;
    }
L_b18:
    if ((int32_t)default_fixup_args((uint32_t)a1, a2, a3) < 1) {
        return;
    }
    v7 = a3->f0x8_32;
    if (v7 != 2) {
        if (v7 != 1 || (uint32_t)a1 != 2) {
            return;
        }
    } else if ((uint32_t)a1 != 7) {
        return;
    }
    v8 = (void *)a3->f0x20_64;
    v9 = (void *)g_141f8ae98;
    v10 = 0;
    do {
        v11 = *(uint64_u *)v9 - (uint64_t)v8;
        v12 = v8;
        do {
            v13 = *(uint8_t *)v12;
            v14 = *(uint8_t *)(v12 + v11);
            if (v13 != v14) break;
            v12 = v12 + 1;
        } while (v14 != 0);
        if (v13 == v14) break;
        v10 = v10 + 1;
        v9 = v9 + 16;
    } while (v10 < 3);
    if (v10 != 3) {
        v15 = *(uint32_u *)(g_141f8ae90 + (v10 << 4));
    } else {
        v15 = (uint32_t)atoi(v8, v13 - (uint32_t)v14, v11, v10) /* likely */;
    }
    if ((uint32_t)a1 != 2) {
        a3->f0x1c_32 = v15;
    } else {
        *(uint32_u *)a3->f0x38_64 = v15;
    }
    a3->f0x20_64 = 0;
    return;
}
