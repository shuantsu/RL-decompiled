/* sub_140307e50 @ 0x140307e50
 * 265 bytes, 17 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140307e81 (indirect)
 *   0x140307ea5 (indirect)
 *   0x140307eb8 sub_14030a8f0
 *   0x140307ed1 sub_140324820
 *   0x140307eea sub_140324820
 *   0x140307f0a (indirect)
 *   0x140307f1f sub_14030a8f0
 *   0x140307f36 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140307e50(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140307e50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140307e50_32) == 12, "");

struct s_140307e50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140307e50_33) == 12, "");

struct s_140307e50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140307e50_34) == 12, "");

// 0x140307e50 sub_140307e50 (265 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_140307e50(void *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2, v4, v6, v8, v9, v11, v12;
    struct s_140307e50_32 *v3;
    struct s_140307e50_33 *v5;
    uint128_t v7;
    struct s_140307e50_34 *v10;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)(v1 + 176);
    v3 = (struct s_140307e50_32 *)VTCALL(v1, 21)(a1, &local_28, a2) /* likely */;
    if (v3->f0x8_32 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = v3->f0x0_64;
    }
    v5 = (struct s_140307e50_33 *)((fn_t)v2)(a1, &local_38, v4) /* likely */;
    if (v5->f0x8_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = v5->f0x0_64;
    }
    v7 = sub_14030a8f0(a1, v6) /* likely */;
    local_30 = 0;
    v8 = local_38;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        local_38 = 0;
    }
    local_20 = 0;
    v9 = local_28;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    if (f64_unordered(as_f64((uint64_t)v7), -1.0) || f64_lessgreater(as_f64((uint64_t)v7), -1.0)) {
        return;
    }
    v10 = (struct s_140307e50_34 *)VCALL(a1, 21)(a1, &local_28, a2) /* likely */;
    if (v10->f0x8_32 == 0) {
        v11 = (uint64_t)&g_141a682c0;
    } else {
        v11 = v10->f0x0_64;
    }
    sub_14030a8f0(a1, v11) /* likely */;
    local_20 = 0;
    v12 = local_28;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
