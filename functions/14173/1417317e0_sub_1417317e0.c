/* sub_1417317e0 @ 0x1417317e0
 * 348 bytes, 29 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173182d sub_141738910
 *   0x14173185b sub_14173a5d0
 *   0x14173188f sub_14172f970
 *   0x1417318a3 sub_1417303c0
 *   0x1417318c3 sub_141730fb0
 *   0x1417318e0 memcpy (import)
 *   0x1417318f2 sub_14172f6a0
 *   0x141731902 TlsGetValue (import)
 *   0x141731911 sub_141731770
 *   0x14173191b sub_141730650
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417317e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14172f970_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1417317e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[127676];
    uint32_t f0x1f2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417317e0_0) == 127680, "");

struct s_1417317e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417317e0_32) == 80, "");

struct s_141731770_1; /* likely: accessed elsewhere (types.h) */

// 0x1417317e0 sub_1417317e0 (348 bytes)
// likely: the result (heuristic)
uint64_t sub_1417317e0(struct s_1417317e0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8;
    struct s_1417317e0_32 *v4;

    if (((uint8_t)(uint64_t)a2 & 0x3f) == 0) {
        v1 = *(uint64_u *)(a2 - 8);
        v2 = (uint64_t)a2 - 16;
        if (((uint8_t)(v1 >> 32) & 1) != 0) {
            v3 = *(uint64_u *)v2;
            if (v3 != 0 && v3 < v2) {
                if (sub_141738910(v1) == v2) {
                    v4 = *(ptr_u *)v2;
                    v5 = v4->f0x48_64 - (uint64_t)a2 + (uint64_t)v4;
                    if (a3 <= v5 && (a4 == 0 || ((uint64_t)a2 & (a4 - 1)) == 0)) {
                        if (v5 <= sub_14173a5d0((void *)a1 + 16)) {
                            v6 = 0;
                        } else {
                            v6 = v5 >> 1;
                        }
                        if (a3 > v6) {
                            v4->f0x40_64 = a3;
                            return (uint64_t)a2;
                        }
                    }
                    v7 = v4->f0x40_64;
                    goto L_b14;
                }
            }
        }
    }
    v7 = sub_1417303c0((uint64_t)a2 & 0xffffffffffffc000, a2);
    if (a3 <= v7) {
        if (a4 == 0 || ((uint64_t)a2 & (a4 - 1)) == 0) {
            return (uint64_t)a2;
        }
    }
L_b14:
    if (a4 == 0) {
        v8 = sub_141730fb0(a1, a3);
    } else {
        v8 = sub_14172f970(a1, a3, a4);
    }
    if (v8 == 0) {
        a2 = (void *)v8;
        return (uint64_t)a2;
    }
    memcpy(v8, a2, v7 < a3 ? v7 : a3) /* likely */;
    if (a1 != NULL && a2 != NULL) {
        if ((uint8_t)sub_14172f6a0(a2) == 0) {
            sub_141730650(a2);
        } else {
            sub_141731770(a1, TlsGetValue(a1->f0x1f2bc_32) /* likely */, a2);
        }
    }
    a2 = (void *)v8;
    return (uint64_t)a2;
}
