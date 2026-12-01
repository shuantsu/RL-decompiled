/* sub_1418dc530 @ 0x1418dc530
 * 203 bytes, 4 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418dc54c (indirect)
 *   0x1418dc55d (indirect)
 *   0x1418dc573 (indirect)
 *   0x1418dc57d (indirect)
 *   0x1418dc599 (indirect)
 *   0x1418dc5af (indirect)
 *   0x1418dc5e1 sub_1417aad90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1418dc530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418dc530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc530_0) == 32, "");

struct s_1417aa570_0; /* likely: accessed elsewhere (types.h) */

// 0x1418dc530 sub_1418dc530 (203 bytes)
// likely: the result (heuristic)
int8_t sub_1418dc530(struct s_1418dc530_0 *a1, struct s_1417aa570_0 *a2)
{
    void *v1, *v3, *v4, *v6, *v7, *v8;
    uint64_t v2;
    uint128_t v5;
    float v9;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[48];

    v1 = (void *)a1->f0x18_64;
    v2 = VCALL(v1, 62)(v1) /* likely */;
    v3 = (void *)a1->f0x18_64;
    v4 = *(ptr_u *)v3;
    if (((uint8_t)v2 & 0x20) == 0) {
        v5 = VTCALL(v4, 56)(v3) /* likely */;
        v6 = (void *)a1 - 24;
        VCALL(v6, 10)(v6, local_48) /* likely */;
        local_50 = (uint64_t)local_48;
        local_58 = as_u32(as_f32((uint32_t)v5) * 0.5f);
    } else {
        v5 = VTCALL(v4, 56)(v3) /* likely */;
        v7 = (void *)a1 - 24;
        VCALL(v7, 10)(v7, local_48) /* likely */;
        v8 = (void *)a1->f0x18_64;
        v9 = as_f32((uint32_t)VCALL(v8, 58)(v8) /* likely */) + as_f32((uint32_t)v5);
        local_50 = (uint64_t)local_48;
        local_58 = as_u32(v9);
    }
    sub_1417aad90(a2, 1.0f, 1, v5, local_58, local_50);
    return 1;
}
