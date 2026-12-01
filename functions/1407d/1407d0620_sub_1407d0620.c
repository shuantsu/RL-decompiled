/* sub_1407d0620 @ 0x1407d0620
 * 282 bytes, 18 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d0663 sub_140521460
 *   0x1407d06a1 atexit
 *   0x1407d06d2 sub_140324c10
 *   0x1407d06f6 sub_14078dd00
 *   0x1407d0715 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fe820 g_1424fe820 read|write|arg 8
 *   0x1424fe828 g_1424fe828 write 4,8
 *   0x1424fe82c g_1424fe82c read|write 4
 *   0x1424fe830 g_1424fe830 read|write 4
 * interface:
 *   signature: i64@rax sub_1407d0620(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051a750_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1407d0620_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140521460_0 * */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[22];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d0620_0) == 44, "");

struct s_140521460_0; /* likely: accessed elsewhere (types.h) */

// 0x1407d0620 sub_1407d0620 (282 bytes)
// likely: the result (heuristic)
void *sub_1407d0620(struct s_1407d0620_0 *a1, int32_t a2, struct s_140521460_0 *a3, uint32_t a4)
{
    int32_t v1, v3;
    uint32_t v2;
    uint64_t v4;
    void *v5;
    uint16_t v6;

    if (a3 == NULL) {
        a3 = (struct s_140521460_0 *)a1->f0x0_64;
    }
    v1 = a1->f0x28_32;
    if (a2 >= v1) {
        v2 = *(uint32_u *)&g_1424fe830;
        if (((uint8_t)v2 & 1) == 0) {
            *(uint32_u *)&g_1424fe830 = v2 | 1;
            *(uint64_u *)&g_1424fe820 = 0;
            *(uint64_u *)&g_1424fe828 = 0;
            atexit(sub_141a103e0);
        }
        v3 = *(uint32_u *)&g_1424fe82c;
        *(uint32_u *)&g_1424fe828 = 0;
        if (v3 <= -1 && v3 != 0) {
            v4 = *(uint64_u *)&g_1424fe820;
            *(uint32_u *)&g_1424fe82c = 0;
            if (v4 != 0) {
                *(uint64_u *)&g_1424fe820 = sub_140324c10(v4, 0, 8) /* likely */;
            }
        }
        sub_14078dd00(a1->f0x0_64 + 288, a1->f0x8_16, &g_1424fe820, 0);
        v5 = *(ptr_u *)(*(uint64_u *)&g_1424fe820 + ((int64_t)(a2 - v1) << 3));
    } else {
        v6 = *(uint16_u *)(a1->f0x20_64 + ((int64_t)a2 << 1));
        if (v6 > 0xfffd) {
            return NULL;
        }
        v5 = (void *)sub_140521460(a3, v6);
    }
    if (a4 == 0) {
        if ((uint32_t)VCALL(v5, 26)(v5, 0) /* likely */ == 0) {
            return NULL;
        }
    }
    return v5;
}
