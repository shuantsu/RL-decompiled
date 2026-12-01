/* sub_140a70df0 @ 0x140a70df0
 * 361 bytes, 7 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a70e2e sub_140a8b540
 *   0x140a70e5c sub_140a8f7d0
 *   0x140a70e70 sub_140a8f7d0
 *   0x140a70e85 sub_14041a810
 *   0x140a70ebf sub_140a82230
 *   0x140a70f1a sub_140a74970
 * tail calls:
 *   sub_140a8f0f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f69d4 g_1424f69d4 read 4
 *   0x1424fef08 g_1424fef08 read 8
 *   0x142505eb0 g_142505eb0 arg
 *   0x142505ff8 g_142505ff8 read 4
 *   0x142505ffc g_142505ffc read 4
 * interface:
 *   signature: void sub_140a70df0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rdi, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a70df0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70df0_32) == 48, "");

// 0x140a70df0 sub_140a70df0 (361 bytes)
// likely: that there is no result (heuristic)
void sub_140a70df0(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint32_t v1, v4, v5, v8, v9;
    uint64_t v2, v3, v7;
    uint128_t v6;
    float v10, v11;

    v1 = a5;
    v2 = a8;
    v3 = a9;
    v4 = a6;
    v5 = a7;
    sub_140a8b540(&g_142505eb0, v5);
    if (*(uint32_u *)&g_1424f69d4 == 0) {
        v6 = 0x3f800000;
    } else {
        v6 = 0;
    }
    if (*(uint64_u *)sub_140a8f7d0(&g_142505eb0, v4) == 0) {
        v7 = *(uint64_u *)(*(uint64_u *)&g_1424fef08 + 40);
    } else {
        v7 = *(uint64_u *)sub_140a8f7d0(&g_142505eb0, v4);
    }
    sub_140a82230(sub_14041a810(), v7, a3, a4, v1, v2, v3);
    v8 = *(uint32_u *)&g_142505ffc;
    v9 = *(uint32_u *)&g_142505ff8;
    v10 = (float)(int64_t)(uint64_t)a2;
    v11 = (float)(int64_t)(uint64_t)a1;
    sub_140a74970(v6, v6, v11, v10, (uint32_t)v6, (uint32_t)v6, v11, v10, v9, v8, v9, v8, 0);
    sub_140a8f0f0(&g_142505eb0, v5); return;
}
