/* sub_141252830 @ 0x141252830
 * 384 bytes, 39 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141252846 __chkstk
 *   0x141252859 default_check
 *   0x1412528a5 default_check
 *   0x141252919 default_fixup_args
 *   0x141252957 sub_14122e040
 * structure: 21 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141252830(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141252830_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141252830_3) == 32, "");

struct s_141252830_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141252830_2) == 40, "");

struct s_1412515d0_1; /* likely: accessed elsewhere (types.h) */

// 0x141252830 sub_141252830 (384 bytes)
// likely: the result (heuristic)
uint64_t sub_141252830(uint64_t a1, struct s_1412515d0_1 *a2, struct s_141252830_2 *a3, struct s_141252830_3 *a4)
{
    uint64_t v1, v6, v8;
    bool v2;
    uint32_t v3, v4, v7;
    void *v5;

    __chkstk();
    v1 = default_check(a1, a2);
    if ((int32_t)v1 < 1) {
        return v1;
    }
    v2 = (uint32_t)a1 != 1;
    if (!v2) {
        if (a3->f0x8_32 != 0) {
            return 0;
        }
        if (a3->f0x1c_32 != -2) {
            a3->f0x8_32 = 2;
        } else {
            a3->f0x1c_32 = 50;
            a3->f0x20_64 = (uint64_t)a3 + 64;
            a3->f0x8_32 = 1;
        }
    }
    v1 = default_check((uint32_t)a1, a2);
    if ((int32_t)v1 < 1) {
        return v1;
    }
    if (v2) {
        if ((uint32_t)a1 != 8 || a3->f0x8_32 != 1) goto L_b21;
    } else if (a3->f0x8_32 != 2) goto L_b21;
    if (a4->f0x8_64 == 0) {
        v3 = 0xfffffffe;
        return v3;
    }
    v4 = a3->f0x1c_32;
    while (v4 != a4->f0x0_32) {
        if (a4->f0x18_64 == 0) {
            v3 = 0xfffffffe;
            return v3;
        }
        a4 = (void *)a4 + 16;
    }
    v5 = (void *)a4->f0x8_64;
    a3->f0x20_64 = (uint64_t)v5;
    v6 = 0xffffffffffffffff;
    do {
        v6 = v6 + 1;
    } while (*(uint8_t *)(v5 + v6) != 0);
    a3->f0x1c_32 = v6;
L_b21:
    v1 = default_fixup_args((uint32_t)a1, a2, a3);
    v3 = v1;
    if ((int32_t)v1 >= 1) {
        if ((uint32_t)a1 != 2) {
            if ((uint32_t)a1 != 7) {
                return v3;
            }
            v7 = a3->f0x8_32;
            if (v7 != 2) {
                if (v7 != 1) {
                    return v3;
                }
                a3->f0x1c_32 = 0xfffffffe;
                return v3;
            }
        } else if (a3->f0x8_32 != 1) {
            return v3;
        }
        a3->f0x1c_32 = 0xffffffff;
        if (a4->f0x8_64 == 0) {
            v3 = 0xffffffff;
            a3->f0x20_64 = 0;
            return v3;
        }
        for (;;) {
            if ((uint32_t)sub_14122e040() == 0) break;
            v8 = a4->f0x18_64;
            if (v8 == 0) {
                a3->f0x20_64 = v8;
                v3 = 0xffffffff;
                return v3;
            }
            a4 = (void *)a4 + 16;
        }
        a3->f0x1c_32 = a4->f0x0_32;
        v3 = 1;
        a3->f0x20_64 = 0;
        v1 = v3;
    }
    return v1;
}
