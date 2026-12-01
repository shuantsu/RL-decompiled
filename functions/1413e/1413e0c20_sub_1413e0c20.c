/* sub_1413e0c20 @ 0x1413e0c20
 * 353 bytes, 10 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e0cac (indirect)
 *   0x1413e0cbe sub_141464b60
 *   0x1413e0cd0 sub_141419170
 *   0x1413e0cdb (indirect)
 *   0x1413e0ce7 sub_141419450
 *   0x1413e0cf9 sub_1413661b0
 *   0x1413e0d14 (indirect)
 *   0x1413e0d3a sub_141366ff0
 *   0x1413e0d4c sub_141464bb0
 *   0x1413e0d59 sub_14135f720
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413e0c20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely), i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141464b60_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141464b60_0; /* likely: accessed elsewhere (types.h) */

struct s_1413e0c20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413e0c20_1 * */
    uint8_t _pad_0x40[18];
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e0c20_1) == 84, "");

struct s_1413e0c20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e0c20_2) == 24, "");

struct s_141366ec0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1413e0c20 sub_1413e0c20 (353 bytes)
// likely: the result; parameter a4 (heuristic)
struct s_141464b60_0 *sub_1413e0c20(struct s_141464b60_0 *a1, struct s_1413e0c20_1 *a2, struct s_1413e0c20_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;
    struct s_1413e0c20_1 *v4, *v6;
    uint8_t v5, v7;
    uint64_t v8, v10;
    void *v9;
    struct s_141366ec0_0 *v11;
    struct s_14135f720_0 *v12;
    uint8_t local_38[32];

    v1 = a5;
    v2 = ((uint8_t)v1 & 0x40) != 0 ? 2 : (uint32_t)(((uint8_t)v1 & 0xc) == 4);
    v3 = (int8_t)v1 > -1 ? v2 : v2 | 8;
    v4 = a2;
    v5 = (uint8_t)(v1 >> 9) & 1;
    do {
        v6 = (struct s_1413e0c20_1 *)v4->f0x38_64;
        v7 = v5 | ((uint8_t)(v4->f0x52_16 >> 9) & 1);
        v4 = v6;
        v5 = v7;
    } while (v4 != NULL && v5 == 0);
    v8 = a4;
    if ((uint32_t)VCALL(&a3->f0x10_64, 10)((void *)a3 + 16, v8, v3) /* likely */ < 2) {
        v9 = (void *)sub_141419170(a2);
        v10 = VCALL(v9, 58)(v9) /* likely */;
        v11 = (struct s_141366ec0_0 *)sub_141419450(a2);
        sub_1413661b0(local_38, 3);
        VCALL(&a3->f0x10_64, 11)((void *)a3 + 16, local_38, v8, 0, v3) /* likely */;
        v12 = (struct s_14135f720_0 *)sub_141366ff0(v11, local_38, a6, v10, a7) /* likely */;
        sub_141464bb0(a1, v12, v7);
        if (v12 != NULL) {
            sub_14135f720(v12);
        }
    } else {
        sub_141464b60(a1, (void *)a3 + 16, v7);
    }
    return a1;
}
