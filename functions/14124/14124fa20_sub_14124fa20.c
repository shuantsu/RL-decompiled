/* sub_14124fa20 @ 0x14124fa20
 * 320 bytes, 34 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124fa30 __chkstk
 *   0x14124fa40 default_check
 *   0x14124fac4 default_fixup_args
 * structure: 18 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f8aec0 g_141f8aec0 read|addr|indexed 4
 *   0x141f8aec8 g_141f8aec8 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_14124fa20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124fa20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124fa20_2) == 40, "");

struct s_1412515d0_1; /* likely: accessed elsewhere (types.h) */

// 0x14124fa20 sub_14124fa20 (320 bytes)
// likely: the result (heuristic)
uint64_t sub_14124fa20(uint64_t a1, struct s_1412515d0_1 *a2, struct s_14124fa20_2 *a3)
{
    uint64_t v1, v5, v7, v11, v12;
    uint32_t v2, v3, v8;
    void *v4, *v6, *v9, *v10, *v13;
    uint8_t v14, v15;

    __chkstk();
    v1 = default_check(a1, a2);
    if ((int32_t)v1 < 1) {
        return v1;
    }
    v2 = a3->f0x8_32;
    if (v2 != 2) {
        if (v2 != 1 || (uint32_t)a1 != 8) goto L_14124fac2;
    } else if ((uint32_t)a1 != 1) goto L_14124fac2;
    v3 = a3->f0x1c_32;
    v4 = (void *)g_141f8aec0;
    v5 = 0;
    while (v3 != *(uint32_u *)v4) {
        v5 = v5 + 1;
        if (v5 >= 3) break;
        v4 = v4 + 16;
    }
    if (v5 == 3) {
        return 0;
    }
    v6 = *(ptr_u *)(g_141f8aec8 + (v5 << 4));
    a3->f0x20_64 = (uint64_t)v6;
    v7 = 0xffffffffffffffff;
    do {
        v7 = v7 + 1;
    } while (*(uint8_t *)(v6 + v7) != 0);
    a3->f0x1c_32 = v7;
L_14124fac2:
    v1 = default_fixup_args((uint32_t)a1, a2, a3);
    if ((int32_t)v1 >= 1) {
        v8 = a3->f0x8_32;
        if (v8 != 2) {
            if (v8 != 1 || (uint32_t)a1 != 2) {
                return 1;
            }
        } else if ((uint32_t)a1 != 7) {
            return 1;
        }
        v9 = (void *)a3->f0x20_64;
        v10 = (void *)g_141f8aec8;
        v11 = 0;
        do {
            v12 = *(uint64_u *)v10 - (uint64_t)v9;
            v13 = v9;
            do {
                v14 = *(uint8_t *)v13;
                v15 = *(uint8_t *)(v13 + v12);
                if (v14 != v15) break;
                v13 = v13 + 1;
            } while (v15 != 0);
            if (v14 == v15) break;
            v11 = v11 + 1;
            v10 = v10 + 16;
        } while (v11 < 3);
        if (v11 != 3) {
            if ((uint32_t)a1 != 2) {
                a3->f0x1c_32 = *(uint32_u *)(g_141f8aec0 + (v11 << 4));
            }
            a3->f0x20_64 = 0;
            return 1;
        }
        v1 = 0;
    }
    return v1;
}
