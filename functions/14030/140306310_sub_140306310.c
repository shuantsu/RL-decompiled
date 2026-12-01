/* sub_140306310 @ 0x140306310
 * 276 bytes, 18 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140306349 (indirect)
 *   0x14030636d (indirect)
 *   0x140306381 (indirect)
 *   0x140306397 sub_140324820
 *   0x1403063b0 sub_140324820
 *   0x1403063d1 (indirect)
 *   0x1403063e7 (indirect)
 *   0x1403063fb sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140306310(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140306310_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140306310_32) == 12, "");

struct s_140306310_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140306310_33) == 12, "");

struct s_140306310_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140306310_34) == 12, "");

// 0x140306310 sub_140306310 (276 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_140306310(void *a1, uint64_t a2)
{
    void *v1, *v11;
    uint64_t v2, v3, v5, v7, v8, v9, v10, v12, v14, v15;
    struct s_140306310_32 *v4;
    struct s_140306310_33 *v6;
    struct s_140306310_34 *v13;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)(v1 + 248);
    v3 = *(uint64_u *)(v1 + 176);
    v4 = (struct s_140306310_32 *)VTCALL(v1, 21)(a1, &local_18, a2) /* likely */;
    if (v4->f0x8_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = v4->f0x0_64;
    }
    v6 = (struct s_140306310_33 *)((fn_t)v3)(a1, &local_28, v5) /* likely */;
    if (v6->f0x8_32 == 0) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = v6->f0x0_64;
    }
    v8 = ((fn_t)v2)(a1, v7) /* likely */;
    local_20 = 0;
    v9 = local_28;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_28 = 0;
    }
    local_10 = 0;
    v10 = local_18;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    if (v8 == -1) {
        v11 = *(ptr_u *)a1;
        v12 = *(uint64_u *)(v11 + 248);
        v13 = (struct s_140306310_34 *)VTCALL(v11, 21)(a1, &local_18, a2) /* likely */;
        if (v13->f0x8_32 == 0) {
            v14 = (uint64_t)&g_141a682c0;
        } else {
            v14 = v13->f0x0_64;
        }
        ((fn_t)v12)(a1, v14) /* likely */;
        local_10 = 0;
        v15 = local_18;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
        }
    }
    return;
}
