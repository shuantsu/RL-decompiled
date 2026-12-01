/* sub_1407c34c0 @ 0x1407c34c0
 * 512 bytes, 30 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c34ed sub_1407d2e60
 *   0x1407c3536 sub_140521460
 *   0x1407c3577 atexit
 *   0x1407c35b0 sub_140324c10
 *   0x1407c35d4 sub_14078dd00
 *   0x1407c360f sub_1407a1cb0
 *   0x1407c361e sub_1407a1cb0
 *   0x1407c362d sub_1407a1cb0
 *   0x1407c363c sub_1407a1cb0
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fe820 g_1424fe820 read|write|arg 8
 *   0x1424fe828 g_1424fe828 write 4,8
 *   0x1424fe82c g_1424fe82c read|write 4
 *   0x1424fe830 g_1424fe830 read|write 4
 * interface:
 *   signature: i32@rax sub_1407c34c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051a750_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1407c34c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140521460_0 * */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[22];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c34c0_0) == 44, "");

struct s_1407c34c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c34c0_1) == 10, "");

struct s_140521460_0; /* likely: accessed elsewhere (types.h) */

struct s_1407c34c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[113];
    uint16_t f0x82_16;
    uint16_t f0x84_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c34c0_32) == 134, "");

// 0x1407c34c0 sub_1407c34c0 (512 bytes)
// likely: the result (heuristic)
int32_t sub_1407c34c0(struct s_1407c34c0_0 *a1, struct s_1407c34c0_1 *a2)
{
    uint64_t v1, v2, v9;
    int32_t v3, v4, v6, v8;
    int64_t v5;
    uint32_t v7;
    struct s_1407c34c0_32 *v10;
    uint16_t v11, v12, v13;
    void *v14, *v15;

    v1 = a1->f0x0_64;
    v2 = a2->f0x0_64;
    v3 = (uint32_t)sub_1407d2e60(a1);
    if (v3 < 1) {
        return 0;
    }
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = a1->f0x28_32;
        if (v4 >= v6) {
            v7 = *(uint32_u *)&g_1424fe830;
            if (((uint8_t)v7 & 1) == 0) {
                *(uint32_u *)&g_1424fe830 = v7 | 1;
                *(uint64_u *)&g_1424fe820 = 0;
                *(uint64_u *)&g_1424fe828 = 0;
                atexit(sub_141a103e0);
            }
            v8 = *(uint32_u *)&g_1424fe82c;
            *(uint32_u *)&g_1424fe828 = 0;
            if (v8 <= -1 && v8 != 0) {
                v9 = *(uint64_u *)&g_1424fe820;
                *(uint32_u *)&g_1424fe82c = 0;
                if (v9 != 0) {
                    *(uint64_u *)&g_1424fe820 = sub_140324c10(v9, 0, 8) /* likely */;
                }
            }
            sub_14078dd00(a1->f0x0_64 + 288, a1->f0x8_16, &g_1424fe820, 0);
            v10 = *(ptr_u *)(*(uint64_u *)&g_1424fe820 + ((int64_t)(v4 - v6) << 3));
        } else {
            v11 = *(uint16_u *)(a1->f0x20_64 + (v5 << 1));
            if (v11 == 0xffff || v11 == 0xfffe) goto L_b26;
            v10 = (struct s_1407c34c0_32 *)sub_140521460(a1->f0x0_64, v11);
        }
        if (v10 != NULL) {
            if ((v10->f0x10_8 & 8) == 0) {
                if (v1 == v2) {
                    v12 = v10->f0x82_16;
                    v13 = a1->f0x8_16;
                    if ((v13 == v12 && a2->f0x8_16 == v10->f0x84_16) || (a2->f0x8_16 == v12 && v13 == v10->f0x84_16)) break;
                }
            } else {
                v14 = (void *)v10 + 144;
                v15 = (void *)v10 + 184;
                if ((uint32_t)sub_1407a1cb0(v14, a1) != 0) {
                    if ((uint32_t)sub_1407a1cb0(v15, a2) != 0) break;
                }
                if ((uint32_t)sub_1407a1cb0(v14, a2) != 0) {
                    if ((uint32_t)sub_1407a1cb0(v15, a1) != 0) break;
                }
            }
        }
    L_b26:
        v5 = v5 + 1;
        if (v5 >= v3) {
            return 0;
        }
        v4 = v4 + 1;
    }
    return 1;
}
