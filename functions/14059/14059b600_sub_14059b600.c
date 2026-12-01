/* sub_14059b600 @ 0x14059b600
 * 230 bytes, 1 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059b62d (indirect)
 *   0x14059b66c (indirect)
 *   0x14059b693 (indirect)
 *   0x14059b6cd (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_14059b600(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14059b600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059b600_0) == 80, "");

// 0x14059b600 sub_14059b600 (230 bytes)
// likely: that there is no result (heuristic)
void sub_14059b600(struct s_14059b600_0 *a1)
{
    void *v1, *v2, *v3, *v5, *v6;
    uint64_t v4;
    uint128_t local_38;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = *(ptr_u *)&g_1424f43b0;
    v2 = (void *)a1 - 8;
    VCALL(v1, 153)(v1, *(uint64_u *)v2, 0) /* likely */;
    v3 = *(ptr_u *)&g_1424f43b0;
    v4 = *(uint64_u *)(*(uint64_u *)v3 + 744);
    ((fn_t)v4)(v3, 0, 0, v4, a1->f0x48_32, a1->f0x4c_32, 0x3f800000) /* likely */;
    v5 = *(ptr_u *)&g_1424f43b0;
    VCALL(v5, 176)(v5, 1, (void *)a1 + 56, 0, 0, 0, 0) /* likely */;
    local_38 = u128(0xffffffffffffffff, 0xffffffff00000000);
    local_28 = 0xffffffff;
    local_20 = 0;
    v6 = *(ptr_u *)&g_1424f43b0;
    VCALL(v6, 63)(v6, *(uint64_u *)v2, 1, &local_38) /* likely */;
    return;
}
