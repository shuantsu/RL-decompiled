/* sub_140fd77c0 @ 0x140fd77c0
 * 217 bytes, 10 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd77d3 sub_140ffa700
 *   0x140fd780d (indirect)
 *   0x140fd781f (indirect)
 *   0x140fd7858 sub_140fd84e0
 *   0x140fd7868 sub_140fd62c0
 *   0x140fd7887 sub_140fd4cb0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425185b8 g_1425185b8 read|arg 8
 *   0x1425185c0 g_1425185c0 read 4
 * interface:
 *   signature: i32@rax sub_140fd77c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd77c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[119];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd77c0_0) == 224, "");

struct s_140fd77c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd77c0_32) == 224, "");

// 0x140fd77c0 sub_140fd77c0 (217 bytes)
// likely: the result (heuristic)
int32_t sub_140fd77c0(struct s_140fd77c0_0 *a1)
{
    void *v1, *v2, *v3, *v5;
    uint64_t v4, v6, v7;

    if ((a1->f0x60_8 & 1) != 0) {
        if ((uint32_t)sub_140ffa700(a1) != 1) {
            sub_140fd4cb0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1) /* likely */;
            return 2;
        }
    }
    v1 = *(ptr_u *)&g_1425185b8;
    v2 = v1;
    while ((uint64_t)v1 != (uint64_t)v2 + ((uint64_t)*(uint32_u *)&g_1425185c0 << 3)) {
        v3 = *(ptr_u *)(*(uint64_u *)v1 + 216);
        v4 = VCALL(v3, 29)(v3, v2) /* likely */;
        v5 = (void *)a1->f0xd8_64;
        v6 = VCALL(v5, 29)(v5) /* likely */;
        v2 = *(ptr_u *)&g_1425185b8;
        if ((int32_t)v4 >= (int32_t)v6) break;
        v1 = v1 + 8;
    }
    v7 = sub_140fd84e0(&g_1425185b8, (uint32_t)(((uint64_t)v1 - (uint64_t)v2) >> 3));
    if (v7 == 0) {
        sub_140fd4cb0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1) /* likely */;
        return 2;
    }
    *(ptr_u *)v7 = a1;
    sub_140fd62c0(a1);
    return 1;
}
