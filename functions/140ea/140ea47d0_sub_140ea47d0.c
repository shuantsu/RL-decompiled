/* sub_140ea47d0 @ 0x140ea47d0
 * 189 bytes, 10 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea4818 sub_1403c4d50
 *   0x140ea483b (indirect)
 *   0x140ea484d sub_140324820
 *   0x140ea486c sub_140324820
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140ea47d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ea47d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea47d0_0) == 16, "");

struct s_140ea47d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea47d0_32) == 12, "");

// 0x140ea47d0 sub_140ea47d0 (189 bytes)
// likely: that there is no result (heuristic)
void sub_140ea47d0(struct s_140ea47d0_0 *a1)
{
    void *v1, *v2, *v3;
    uint64_t v4, v6, v7, v8;
    struct s_140ea47d0_32 *v5;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (void *)a1->f0x0_64;
    v2 = v1 + (int64_t)(int32_t)a1->f0x8_32 * 24;
    for (; v1 != v2; v1 = (uint64_t)v1 + 24) {
        v3 = *(ptr_u *)v1;
        v4 = *(uint64_u *)(*(uint64_u *)v3 + 392);
        v5 = (struct s_140ea47d0_32 *)sub_1403c4d50(v1 + 8, &local_28);
        if (v5->f0x8_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = v5->f0x0_64;
        }
        ((fn_t)v4)(v3, v6, 0, 5) /* likely */;
        local_20 = 0;
        v7 = local_28;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
            local_28 = 0;
        }
    }
    a1->f0x8_64 = 0;
    v8 = a1->f0x0_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
