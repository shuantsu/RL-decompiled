/* sub_1416a4d70 @ 0x1416a4d70
 * 169 bytes, 9 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416a4da2 (indirect)
 *   0x1416a4dce memcpy (import)
 *   0x1416a4dea (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a73f8 g_1423a73f8 read 8
 *   0x1423a7400 g_1423a7400 read 8
 * interface:
 *   signature: i32@rax sub_1416a4d70(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416a4d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a4d70_0) == 100, "");

// 0x1416a4d70 sub_1416a4d70 (169 bytes)
// likely: the result (heuristic)
int32_t sub_1416a4d70(struct s_1416a4d70_0 *a1)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5;

    v1 = a1->f0x60_32;
    v2 = v1 << 1;
    v3 = v2 > 409600 ? 409600 : v2;
    if (v1 > 409599 || v3 - v1 < 100) {
        return 72;
    }
    v4 = ((fn_t)*(uint64_u *)&g_1423a73f8)((int64_t)v3) /* likely */;
    if (v4 == 0) {
        return v4 + 21;
    }
    memcpy(v4, a1->f0x20_64, (int64_t)(int32_t)a1->f0x60_32) /* likely */;
    v5 = a1->f0x20_64;
    a1->f0x48_64 = a1->f0x48_64 + (v4 - v5);
    if ((int32_t)a1->f0x60_32 >= 4097) {
        ((fn_t)*(uint64_u *)&g_1423a7400)(v5) /* likely */;
    }
    a1->f0x20_64 = v4;
    a1->f0x60_32 = v3;
    return 0;
}
