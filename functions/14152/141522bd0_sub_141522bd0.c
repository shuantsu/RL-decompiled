/* sub_141522bd0 @ 0x141522bd0
 * 591 bytes, 34 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_1415345f0
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141522bd0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141522bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522bd0_0) == 124, "");

// 0x141522bd0 sub_141522bd0 (591 bytes)
// likely: that there is no result (heuristic)
void sub_141522bd0(struct s_141522bd0_0 *a1, int64_t a2)
{
    int64_t v1, v2;
    int32_t v3, v5, v8, v9, v12, v13;
    uint64_t v4;
    uint32_t v6, v10, v15, v17;
    uint8_t v7, v11, v16, v18;
    bool v14;

    v1 = a2 / 86400000;
    a1->f0x70_32 = (uint32_t)a2 - (uint32_t)v1 * 0x5265c00;
    v2 = v1 % 146097;
    a1->f0x74_32 = (uint32_t)(v1 / 146097) * 400 + 1970;
    if (a2 < 0) {
        for (;;) {
            v3 = a1->f0x74_32;
            v4 = v2 >> 63;
            v5 = (uint32_t)v3 & 0x80000003;
            if (v5 > -1) {
                v6 = v5;
            } else {
                v6 = ((uint32_t)(v5 - 1) | 0xfffffffc) + 1;
            }
            if (v6 != 0) {
                v7 = 0;
            } else if (v3 != v3 / 100 * 100) {
                v7 = 1;
            } else if (v3 != v3 / 400 * 400) {
                v7 = 0;
            } else {
                v7 = 1;
            }
            if ((int64_t)((v2 ^ v4) - v4) < (int64_t)((uint64_t)(v7 != 0) + 365)) break;
            v8 = v3 - 1;
            a1->f0x74_32 = v8;
            v9 = (uint32_t)v8 & 0x80000003;
            if (v9 > -1) {
                v10 = v9;
            } else {
                v10 = ((uint32_t)(v9 - 1) | 0xfffffffc) + 1;
            }
            if (v10 != 0) {
                v11 = 0;
            } else {
                if (v8 == v8 / 100 * 100) {
                    if (v8 != v8 / 400 * 400) {
                        v11 = 0;
                        goto continue_b32;
                    }
                }
                v11 = 1;
            }
        continue_b32:
            v2 = v2 + ((uint64_t)(v11 != 0) + 365);
        }
    } else {
        for (;;) {
            v12 = a1->f0x74_32;
            v13 = (uint32_t)v12 & 0x80000003;
            v14 = v13 > -1;
            if (v14) {
                v15 = v13;
            } else {
                v15 = ((uint32_t)(v13 - 1) | 0xfffffffc) + 1;
            }
            if (v15 != 0) {
                v16 = 0;
            } else if (v12 != v12 / 100 * 100) {
                v16 = 1;
            } else if (v12 != v12 / 400 * 400) {
                v16 = 0;
            } else {
                v16 = 1;
            }
            if (v2 < (int64_t)((uint64_t)(v16 != 0) + 365)) break;
            if (v14) {
                v17 = v13;
            } else {
                v17 = ((uint32_t)(v13 - 1) | 0xfffffffc) + 1;
            }
            if (v17 != 0) {
                v18 = 0;
            } else {
                if (v12 == v12 / 100 * 100) {
                    if (v12 != v12 / 400 * 400) {
                        v18 = 0;
                        goto continue_b16;
                    }
                }
                v18 = 1;
            }
        continue_b16:
            a1->f0x74_32 = v12 + 1;
            v2 = v2 - ((uint64_t)(v18 != 0) + 365);
        }
    }
    a1->f0x78_32 = v2;
    a1->f0x68_64 = a2;
    sub_1415345f0(a1); return;
}
