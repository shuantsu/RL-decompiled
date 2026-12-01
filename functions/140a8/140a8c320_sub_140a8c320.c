/* sub_140a8c320 @ 0x140a8c320
 * 379 bytes, 14 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8c38d (indirect)
 *   0x140a8c3df (indirect)
 *   0x140a8c41b (indirect)
 *   0x140a8c451 (indirect)
 *   0x140a8c46a (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a8c320(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8c320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2776];
    uint64_t f0xad8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8c320_0) == 2784, "");

// 0x140a8c320 sub_140a8c320 (379 bytes)
// likely: that there is no result (heuristic)
void sub_140a8c320(struct s_140a8c320_0 *a1)
{
    uint64_t v1, v2;
    bool v3;
    void *v4, *v5, *v6, *v7;
    uint32_t v8;
    uint128_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = 0;
    do {
        v2 = *(uint64_u *)(((int64_t)(int32_t)v1 << 5) + a1->f0xad8_64 + 16);
        shadow_1 = v2;
        v3 = v2 == 0;
        if (!v3) {
            v4 = *(ptr_u *)&g_1424f43b0;
            VCALL(v4, 201)(v4, v2) /* likely */;
        }
        if (!v3 && (uint32_t)v1 != 49) {
            if ((uint32_t)(v1 - 9) <= 57) {
                __unreachable();
            }
            shadow_2 = 0;
            v5 = *(ptr_u *)&g_1424f43b0;
            VCALL(v5, 153)(v5, v2, 0) /* likely */;
            v6 = *(ptr_u *)&g_1424f43b0;
            local_48 = 0;
            VCALL(v6, 176)(v6, 1, &local_48, 0, 0, 0, 0) /* likely */;
        }
        if (!v3) {
            v7 = *(ptr_u *)&g_1424f43b0;
            VCALL(v7, 227)(v7, v2) /* likely */;
        }
        v8 = (uint32_t)v1 + 1;
        v1 = v8;
    } while (v8 < 73);
    return;
}
