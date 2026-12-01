/* sub_1413c56d0 @ 0x1413c56d0
 * 187 bytes, 10 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c572c sub_141397690
 *   0x1413c576d sub_1413c4fb0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413c56d0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c56d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c56d0_32) == 16, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c56d0 sub_1413c56d0 (187 bytes)
// likely: the result (heuristic)
void *sub_1413c56d0(void *a1, uint32_t a2, int32_t a3)
{
    struct s_1413c56d0_32 *v1;
    uint64_t v2, v4, v5, v6;
    uint32_t v3;
    bool v7;
    int32_t v8;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)a1;
    if (a2 == (uint32_t)a3) {
        return (void *)(v1->f0x8_64 + 64);
    }
    v2 = v1->f0x0_64;
    shadow_3 = v2;
    v3 = 0;
    v4 = v2;
    v5 = v2;
    for (;;) {
        v4 = v3 == a2 ? v5 : v4;
        v6 = sub_141397690(&shadow_3);
        v5 = shadow_3;
        v7 = (uint32_t)v6 != 0;
        if (!v7) {
            v5 = v5 - 1;
            shadow_3 = v5;
        }
        v8 = v3 + 1;
        if (v8 == a3) break;
        if (!v7) {
            v5 = v8 < a3 ? v5 : v2;
            break;
        }
        v3 = v8;
    }
    return (void *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)a1 + 8), v4, (int64_t)(int32_t)((uint32_t)(v5 < v4 ? v4 : v5) - (uint32_t)v4));
}
