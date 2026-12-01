/* sub_1413aa6c0 @ 0x1413aa6c0
 * 299 bytes, 7 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413aa6da EnterCriticalSection (import)
 *   0x1413aa71b sub_14144ccd0
 *   0x1413aa72b memset (import)
 *   0x1413aa74f memcpy (import)
 *   0x1413aa76d sub_14144cde0
 *   0x1413aa79b sub_14144ccd0
 *   0x1413aa7c0 class_14200f350::class_14200f350
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413aa6c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413aa6c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2224];
    uint64_t f0x8b0_64; /* struct s_14148b160_2 * */
    uint64_t f0x8b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aa6c0_0) == 2240, "");

struct s_1413aa390_1; /* likely: accessed elsewhere (types.h) */

struct s_14148b160_2; /* likely: accessed elsewhere (types.h) */

struct class_14200f350; /* likely: a class, its layout is in types.h */

// 0x1413aa6c0 sub_1413aa6c0 (299 bytes)
// likely: that there is no result (heuristic)
void sub_1413aa6c0(struct s_1413aa6c0_0 *a1, uint64_t a2, struct s_1413aa390_1 *a3)
{
    void *v1, *v2;
    uint64_t v3, v4, v5, v6, v7, v8;
    struct class_14200f350 *v9;

    v1 = (void *)a1 + 2184;
    EnterCriticalSection(v1) /* likely */;
    if (a1->f0x8b8_64 < a2) {
        v2 = (void *)a1 + 560;
        v3 = (a2 + 15) & 0xfffffffffffffff0;
        v4 = v3 << 3;
        v5 = sub_14144ccd0(v2, v4);
        memset(v5, 0, v4) /* likely */;
        v6 = a1->f0x8b0_64;
        if (v6 != 0) {
            memcpy(v5, v6, a1->f0x8b8_64 << 3) /* likely */;
            sub_14144cde0(v2, a1->f0x8b0_64, a1->f0x8b8_64 << 3);
        }
        a1->f0x8b0_64 = v5;
        a1->f0x8b8_64 = v3;
    }
    v7 = sub_14144ccd0((void *)a1 + 560, 360);
    v8 = a2 << 3;
    *(uint64_u *)(a1->f0x8b0_64 + v8 - 8) = v7;
    v9 = *(ptr_u *)(a1->f0x8b0_64 + v8 - 8);
    if (v9 != NULL) {
        v9 = (struct class_14200f350 *)class_14200f350__ctor(v9, a3);
    }
    *(ptr_u *)(a1->f0x8b0_64 + v8 - 8) = v9;
    LeaveCriticalSection(v1) /* likely */; return;
}
