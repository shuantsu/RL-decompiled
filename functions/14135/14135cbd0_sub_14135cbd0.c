/* sub_14135cbd0 @ 0x14135cbd0
 * 189 bytes, 13 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135cc04 EnterCriticalSection (import)
 *   0x14135cc46 sub_14135d0d0
 *   0x14135cc6f LeaveCriticalSection (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14135cbd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135cbd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14135cbd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135cbd0_0) == 24, "");

struct s_14135cbd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135cbd0_32) == 32, "");

// 0x14135cbd0 sub_14135cbd0 (189 bytes)
// likely: the result (heuristic)
int8_t sub_14135cbd0(struct s_14135cbd0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5, v6, v8;
    struct s_14135cbd0_32 *v3;
    void *v7;
    uint8_t v9;

    v1 = a1->f0x10_64;
    if (v1 != 0) {
        v2 = v1 + 32;
        EnterCriticalSection(v2) /* likely */;
        v3 = (struct s_14135cbd0_32 *)a1->f0x10_64;
        v4 = v3->f0x10_64 + 1;
        if (v4 >= v3->f0x10_64) {
            if (v4 > v3->f0x18_64) {
                v5 = (v4 >> 2) + v4;
                sub_14135d0d0((void *)v3 + 8, __noarg, v5);
            }
        } else if (v4 < v3->f0x18_64 >> 1) {
            v6 = v4;
            sub_14135d0d0((void *)v3 + 8, __noarg, v6);
        }
        v7 = (void *)v3->f0x8_64;
        v3->f0x10_64 = v4;
        v8 = (uint64_t)v7 - 16 + (v4 << 4);
        if (v8 != 0) {
            *(uint64_u *)v8 = a2;
            *(uint64_u *)(v8 + 8) = a3;
        }
        LeaveCriticalSection(v2) /* likely */;
        v9 = 1;
    } else {
        v9 = 0;
    }
    return v9;
}
