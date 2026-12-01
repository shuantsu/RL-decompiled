/* sub_1413f4c50 @ 0x1413f4c50
 * 214 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f4c73 EnterCriticalSection (import)
 *   0x1413f4cc2 sub_1413f4f00
 *   0x1413f4cdd sub_1413f48d0
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413f4c50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f4c50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f4c50_0) == 88, "");

struct s_1413f4c50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f4c50_32) == 64, "");

struct s_1413f48d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f4c50 sub_1413f4c50 (214 bytes)
// likely: that there is no result (heuristic)
void sub_1413f4c50(struct s_1413f4c50_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v4;
    struct s_1413f4c50_32 *v3;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (void *)a1 + 224;
    EnterCriticalSection(v1) /* likely */;
    local_28 = (uint64_t)a2;
    local_20 = (uint64_t)a1;
    if (a1->f0x50_64 == 0) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a1->f0x48_64 + (v2 << 3));
        sub_1413f4f00(__noarg, v3->f0x10_64, v3->f0x20_32 - v3->f0x18_32, 1, a2);
        if (v3->f0x38_64 != 0) {
            v4 = 0;
            do {
                sub_1413f48d0(*(uint64_u *)(v3->f0x30_64 + (v4 << 3)), &local_28);
                v4 = v4 + 1;
            } while (v4 < v3->f0x38_64);
        }
        v2 = v2 + 1;
        if (v2 >= a1->f0x50_64) break;
        a2 = (void *)local_28;
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
