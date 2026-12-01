/* sub_1414550e0 @ 0x1414550e0
 * 266 bytes, 9 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141455111 sub_1413742b0
 *   0x14145511d sub_1413742b0
 *   0x141455145 sub_14144e740
 *   0x141455153 sub_14135f700
 *   0x141455161 sub_14135f720
 *   0x141455187 (indirect)
 *   0x1414551a6 (indirect)
 *   0x1414551c3 sub_1413f01a0
 *   0x1414551cc sub_1413f0ff0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414550e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b1650_0 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_1414550e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414550e0_0) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1414550e0 sub_1414550e0 (266 bytes)
// likely: that there is no result (heuristic)
void sub_1414550e0(struct s_1414550e0_0 *a1)
{
    uint64_t v1;
    struct s_14135f700_0 *v2;
    struct s_14135f720_0 *v3;
    void *v4, *v5, *v7, *v8, *v9, *v11;
    uint32_t v6, v10;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_40;
    uint8_t local_30[16];
    uint32_t local_20;
    uint32_t local_1c;
    uint8_t local_18;
    uint16_t local_16;

    v1 = a1->f0x10_64;
    local_58 = 1;
    sub_1413742b0(&local_50, v1);
    sub_1413742b0(&local_40, v1);
    local_20 = 0xff000000;
    local_1c = 0;
    local_18 = 0;
    local_16 = 0;
    *(uint128_u *)local_30 = 0;
    sub_14144e740(a1, &local_58);
    v2 = *(ptr_u *)&local_30[8];
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    v3 = *(ptr_u *)local_30;
    if (v3 != NULL) {
        sub_14135f720(v3);
    }
    v4 = (void *)(local_40 & 0xfffffffffffffffc);
    v5 = v4 + 8;
    v6 = *(uint32_u *)v5;
    *(uint32_u *)v5 = v6 - 1;
    if (v6 == 1) {
        v7 = *(ptr_u *)&g_14251f348;
        VCALL(v7, 12)(v7, v4) /* likely */;
    }
    v8 = (void *)(local_50 & 0xfffffffffffffffc);
    v9 = v8 + 8;
    v10 = *(uint32_u *)v9;
    *(uint32_u *)v9 = v10 - 1;
    if (v10 == 1) {
        v11 = *(ptr_u *)&g_14251f348;
        VCALL(v11, 12)(v11, v8) /* likely */;
    }
    local_78 = 1;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    sub_1413f01a0((void *)a1 + 72, &local_78);
    sub_1413f0ff0(&local_78);
    return;
}
