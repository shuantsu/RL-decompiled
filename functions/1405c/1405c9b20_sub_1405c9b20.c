/* sub_1405c9b20 @ 0x1405c9b20
 * 117 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c9b58 (indirect)
 *   0x1405c9b74 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_1405c9b20(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405c9b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[104];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9b20_0) == 228, "");

// 0x1405c9b20 sub_1405c9b20 (117 bytes)
// likely: that there is no result (heuristic)
void sub_1405c9b20(struct s_1405c9b20_0 *a1, int32_t a2)
{
    uint64_t v1, v2;
    void *v3, *v4;

    v1 = a1->f0x70_64;
    v2 = *(uint64_u *)((void *)a1 + ((int64_t)a2 << 3) + 176);
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 201)(v3, v2) /* likely */;
    }
    a1->f0x70_64 = v2;
    if (v1 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 227)(v4, v1) /* likely */;
    }
    a1->f0xe0_32 = a2;
    return;
}
