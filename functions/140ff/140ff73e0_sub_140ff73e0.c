/* sub_140ff73e0 @ 0x140ff73e0
 * 191 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff7401 EnterCriticalSection (import)
 *   0x140ff7476 memmove (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ff73e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff73e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ff73e0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff73e0_0) == 12, "");

struct class_141f1d9b0; /* likely: a class, its layout is in types.h */

struct s_140ff73e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff73e0_32) == 16, "");

// 0x140ff73e0 sub_140ff73e0 (191 bytes)
// likely: that there is no result (heuristic)
void sub_140ff73e0(struct s_140ff73e0_0 *a1, uint32_t a2, struct class_141f1d9b0 *a3)
{
    void *v1;
    struct s_140ff73e0_32 *v2, *v5;
    uint32_t v3;
    uint64_t v4, v6;

    v1 = (void *)a1 + 32;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct s_140ff73e0_32 *)a1->f0x0_64;
    v3 = a1->f0x8_32;
    v4 = (uint64_t)v3 * 48 + (uint64_t)v2;
    for (v5 = (uint64_t)v2; (uint64_t)v5 != v4; v5 = (uint64_t)v5 + 48) {
        if (v5->f0x0_32 == a2 && v5->f0x8_64 == (uint64_t)a3) break;
    }
    if ((uint64_t)v5 != v4) {
        v6 = (uint64_t)(v3 - 1) * 48 + (uint64_t)v2;
        if ((uint64_t)v5 < v6) {
            memmove(v5, (void *)v5 + 48, (uint32_t)((int64_t)(v6 - (uint64_t)v5) / 48 * 3) << 4) /* likely */;
        }
        a1->f0x8_32 = a1->f0x8_32 - 1;
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
