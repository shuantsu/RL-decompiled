/* sub_140fb7a00 @ 0x140fb7a00
 * 279 bytes, 19 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb7a1d sub_140fb14c0
 *   0x140fb7a65 sub_140fac1e0
 *   0x140fb7a9e memmove (import)
 *   0x140fb7ad7 sub_140fac1e0
 * structure: 10 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fb7a00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fac1e0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140fb7a00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7a00_0) == 32, "");

// 0x140fb7a00 sub_140fb7a00 (279 bytes)
// likely: the result (heuristic)
uint64_t sub_140fb7a00(struct s_140fb7a00_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v5, v7, v8;
    uint32_t v2, v3, v4, v6;

    v1 = sub_140fb14c0(a1, a2, a3);
    if (*(uint8_t *)a3 != 0) {
        return v1;
    }
    v2 = a1->f0x18_32;
    v3 = a1->f0x1c_32;
    if (v1 == 0) {
        if (v2 >= v3) {
            if ((uint8_t)sub_140fac1e0(a1, v3 == 0 ? 1 : (v3 >> 1) + v3) == 0) {
                v1 = 0;
                goto L_b15;
            }
        }
        if (v2 >= a1->f0x1c_32) {
            v1 = 0;
        } else {
            v4 = a1->f0x18_32;
            a1->f0x18_32 = v4 + 1;
            v1 = a1->f0x10_64 + ((uint64_t)v4 << 3);
        }
    } else {
        v5 = v1 - a1->f0x10_64;
        if (v2 >= v3) {
            if ((uint8_t)sub_140fac1e0(a1, v3 == 0 ? 1 : (v3 >> 1) + v3) == 0) {
                v1 = 0;
                goto L_b15;
            }
        }
        if (v2 >= a1->f0x1c_32) {
            v1 = 0;
        } else {
            v6 = a1->f0x18_32;
            v7 = (uint64_t)(uint32_t)(v5 >> 3) << 3;
            v8 = a1->f0x10_64 + v7;
            if ((uint32_t)(v5 >> 3) < v6) {
                memmove(v8 + 8, v8, (v6 - (uint32_t)(v5 >> 3)) << 3) /* likely */;
            }
            a1->f0x18_32 = a1->f0x18_32 + 1;
            v1 = a1->f0x10_64 + v7;
        }
    }
L_b15:
    if (v1 != 0) {
        *(uint64_u *)v1 = a2;
    }
    return v1;
}
