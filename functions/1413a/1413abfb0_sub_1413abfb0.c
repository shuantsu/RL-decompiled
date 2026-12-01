/* sub_1413abfb0 @ 0x1413abfb0
 * 255 bytes, 3 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413abfe4 EnterCriticalSection (import)
 *   0x1413ac06b sub_1413abdd0
 *   0x1413ac07f sub_14144d7b0
 *   0x1413ac08b LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142530528 g_142530528 read 8
 * interface:
 *   signature: i64@rax sub_1413abfb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ab060_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1413abfb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413abfb0_0) == 48, "");

struct s_14144d7b0_1; /* likely: accessed elsewhere (types.h) */

// 0x1413abfb0 sub_1413abfb0 (255 bytes)
// likely: the result (heuristic)
struct s_14144d7b0_1 *sub_1413abfb0(struct s_1413abfb0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint8_t v7;
    struct s_14144d7b0_1 *v8;

    v1 = a5;
    v2 = *(uint64_u *)&g_142530528 + 2184;
    EnterCriticalSection(v2) /* likely */;
    v3 = a1->f0x20_64 + 1;
    v4 = a3 > v3 ? a3 : v3;
    v5 = a4 - 1 + (((uint64_t)a2 - 1 + (v4 > 4096 ? v4 << 1 : v4)) & -v4);
    v6 = v5 - v5 % a4;
    v7 = (uint8_t)a1->f0x28_64 & 0x3f;
    v8 = (struct s_14144d7b0_1 *)sub_1413abdd0(a1, 10, v6, 4096, (lshr64(shl64(1, v7) - 1 + v6, v7) + 15) >> 4 << 2, v1);
    if (v8 != NULL) {
        sub_14144d7b0((void *)a1 + 40, v8);
    }
    LeaveCriticalSection(v2) /* likely */;
    return v8;
}
