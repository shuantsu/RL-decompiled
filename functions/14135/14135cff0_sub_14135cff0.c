/* sub_14135cff0 @ 0x14135cff0
 * 219 bytes, 14 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135d029 EnterCriticalSection (import)
 *   0x14135d073 sub_14135d1c0
 *   0x14135d097 memmove (import)
 *   0x14135d0a7 LeaveCriticalSection (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14135cff0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135cff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14135cff0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135cff0_0) == 24, "");

struct s_14135cff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135cff0_32) == 24, "");

// 0x14135cff0 sub_14135cff0 (219 bytes)
// likely: the result (heuristic)
int8_t sub_14135cff0(struct s_14135cff0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v7, v9, v10, v11, v12;
    uint8_t v3, v13;
    struct s_14135cff0_32 *v4;
    void *v6;
    uint32_t v8;

    v1 = a1->f0x10_64;
    if (v1 != 0) {
        v2 = v1 + 32;
        v3 = 0;
        EnterCriticalSection(v2) /* likely */;
        v4 = (struct s_14135cff0_32 *)a1->f0x10_64;
        v5 = v4->f0x10_64;
        if (v5 == 0) {
            LeaveCriticalSection(v2) /* likely */;
            return v3;
        }
        v6 = (void *)v4->f0x8_64;
        v7 = 0;
        v8 = 0;
        for (;;) {
            v9 = (v7 << 4) + (uint64_t)v6;
            if (*(uint64_u *)v9 == a2 && *(uint64_u *)(v9 + 8) == a3) break;
            v7 = v8 + 1;
            if (v7 >= v5) {
                LeaveCriticalSection(v2) /* likely */;
                return v3;
            }
            v8 = v7;
        }
        v10 = v4->f0x10_64;
        v11 = v8;
        if (v10 != 1) {
            v12 = (v11 << 4) + v4->f0x8_64;
            memmove(v12, v12 + 16, ((v10 - v11) << 4) - 16) /* likely */;
            v4->f0x10_64 = v4->f0x10_64 - 1;
        } else {
            sub_14135d1c0((void *)v4 + 8, 0);
        }
        v3 = 1;
        LeaveCriticalSection(v2) /* likely */;
        v13 = v3;
    } else {
        v13 = 0;
    }
    return v13;
}
