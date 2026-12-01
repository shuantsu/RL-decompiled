/* sub_1410a8dd0 @ 0x1410a8dd0
 * 102 bytes, 8 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a8df8 EnterCriticalSection (import)
 *   0x1410a8e16 (indirect)
 *   0x1410a8e25 LeaveCriticalSection (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410a8dd0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a8dd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1410a8dd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a8dd0_0) == 152, "");

struct s_1410a8dd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint8_t f0x74_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a8dd0_1) == 117, "");

struct s_1410a8dd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1410a8dd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a8dd0_32) == 32, "");

// 0x1410a8dd0 sub_1410a8dd0 (102 bytes)
// likely: that there is no result (heuristic)
void sub_1410a8dd0(struct s_1410a8dd0_0 *a1, struct s_1410a8dd0_1 *a2, uint8_t a3)
{
    void *v1;
    struct s_1410a8dd0_32 *v2;

    if (a2->f0x74_8 == a3) {
        return;
    }
    if (a3 <= 100) {
        a2->f0x74_8 = a3;
    }
    v1 = (void *)a1 + 152;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct s_1410a8dd0_32 *)a1->f0x90_64;
    while (v2 != NULL) {
        VCALL(v2, 11)(v2) /* likely */;
        v2 = (struct s_1410a8dd0_32 *)v2->f0x18_64;
    }
    LeaveCriticalSection(v1) /* likely */;
    return;
}
