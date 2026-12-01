/* sub_141342f30 @ 0x141342f30
 * 183 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141342f40 __chkstk
 *   0x141342f66 sub_1412d0de0
 *   0x141342f76 sub_1412d0de0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141342f30(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141342f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141342f30_0) == 584, "");

// 0x141342f30 sub_141342f30 (183 bytes)
// likely: the result (heuristic)
int32_t sub_141342f30(struct s_141342f30_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;

    __chkstk();
    a1->f0x240_64 = 0;
    v1 = (void *)a1 + 192;
    sub_1412d0de0(a2, v1);
    sub_1412d0de0(a2 + 8, (void *)a1 + 320);
    v2 = *(uint128_u *)((void *)a1 + 208);
    *(uint128_u *)((void *)a1 + 448) = *(uint128_u *)v1;
    v3 = *(uint128_u *)((void *)a1 + 224);
    *(uint128_u *)((void *)a1 + 464) = v2;
    v4 = *(uint128_u *)((void *)a1 + 240);
    *(uint128_u *)((void *)a1 + 480) = v3;
    v5 = *(uint128_u *)((void *)a1 + 256);
    *(uint128_u *)((void *)a1 + 496) = v4;
    v6 = *(uint128_u *)((void *)a1 + 272);
    *(uint128_u *)((void *)a1 + 512) = v5;
    v7 = *(uint128_u *)((void *)a1 + 288);
    *(uint128_u *)((void *)a1 + 528) = v6;
    v8 = *(uint128_u *)((void *)a1 + 304);
    *(uint128_u *)((void *)a1 + 544) = v7;
    *(uint128_u *)((void *)a1 + 560) = v8;
    return 1;
}
