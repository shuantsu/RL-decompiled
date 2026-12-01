/* sub_1413fb260 @ 0x1413fb260
 * 134 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fb279 EnterCriticalSection (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413fb260(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_1413fb260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1413fb260_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fb260_0) == 80, "");

struct s_1413fb260_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413fb260_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fb260_1) == 16, "");

struct s_1413fb260_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413fb260_33 * */
    uint64_t f0x8_64; /* struct s_1413fb260_32 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fb260_32) == 32, "");

struct s_1413fb260_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fb260_33) == 16, "");

// 0x1413fb260 sub_1413fb260 (134 bytes)
// likely: that there is no result (heuristic)
void sub_1413fb260(struct s_1413fb260_0 *a1, struct s_1413fb260_1 *a2)
{
    void *v1;
    struct s_1413fb260_32 *v2, *v3;

    v1 = (void *)a1 + 16;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct s_1413fb260_32 *)a2->f0x8_64;
    if (v2 == NULL) {
        v3 = (struct s_1413fb260_32 *)__clobbered_rdx;
    } else {
        *(uint64_u *)(v2->f0x0_64 + 8) = v2->f0x8_64;
        v3 = (struct s_1413fb260_32 *)v2->f0x8_64;
        v3->f0x0_64 = v2->f0x0_64;
        v2->f0x0_64 = 0xffffffffffffffff;
        v2->f0x8_64 = 0xffffffffffffffff;
        v2->f0x0_64 = a1->f0x48_64;
        v2->f0x8_64 = (uint64_t)&a1->f0x48_64;
        *(ptr_u *)(a1->f0x48_64 + 8) = v2;
        a1->f0x48_64 = (uint64_t)v2;
        v2->f0x18_64 = 0;
    }
    LeaveCriticalSection(v1, v3, v2) /* likely */; return;
}
