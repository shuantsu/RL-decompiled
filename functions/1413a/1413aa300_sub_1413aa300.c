/* sub_1413aa300 @ 0x1413aa300
 * 130 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413aa30d class_14200f350::class_14200f350
 *   0x1413aa32b sub_14144c070
 *   0x1413aa340 sub_14144cc20
 *   0x1413aa34e sub_1413950a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142520510 g_142520510 read 8
 *   0x142530528 g_142530528 write 8
 * interface:
 *   signature: i64@rax sub_1413aa300(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413aa300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2224];
    uint64_t f0x8b0_64;
    uint64_t f0x8b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aa300_0) == 2240, "");

struct s_1413aa390_1; /* likely: accessed elsewhere (types.h) */

// 0x1413aa300 sub_1413aa300 (130 bytes)
// likely: the result (heuristic)
struct s_1413aa300_0 *sub_1413aa300(struct s_1413aa300_0 *a1, struct s_1413aa390_1 *a2)
{
    void *v1;

    class_14200f350__ctor((struct class_14200f350 *)a1, a2);
    v1 = (void *)a1 + 360;
    sub_14144c070(v1, a1, 0x8000, 8192);
    sub_14144cc20((void *)a1 + 560, a1, 0x8000);
    sub_1413950a0((void *)a1 + 2184, 0) /* likely */;
    a1->f0x8b0_64 = 0;
    a1->f0x8b8_64 = 0;
    *(ptr_u *)*(uint64_u *)&g_142520510 = v1;
    *(ptr_u *)&g_142530528 = a1;
    return a1;
}
