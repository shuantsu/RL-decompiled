/* sub_1413a4fc0 @ 0x1413a4fc0
 * 198 bytes, 13 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a4fe9 EnterCriticalSection (import)
 *   0x1413a4fff sub_1413a3560
 *   0x1413a501b sub_1413a4820
 *   0x1413a5043 (indirect)
 *   0x1413a5067 LeaveCriticalSection (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413a4fc0(i64 a0@rcx, i8 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a4fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[44];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[80];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a4fc0_0) == 176, "");

// 0x1413a4fc0 sub_1413a4fc0 (198 bytes)
// likely: the result (heuristic)
int8_t sub_1413a4fc0(struct s_1413a4fc0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t v2;
    void *v3;

    v1 = a1->f0x50_64 + 136;
    EnterCriticalSection(v1) /* likely */;
    if (a2 != 0) {
        if ((uint8_t)sub_1413a3560((void *)a1 + 88, a1->f0xa8_64) /* likely */ != 0) {
            a1->f0x44_32 = a1->f0x44_32 | 2;
            v2 = ((uint8_t)a1->f0x44_32 & 3) != 0;
            LeaveCriticalSection(v1) /* likely */;
            return v2;
        }
    }
    if (a1->f0xa8_64 != 0) {
        if ((uint8_t)sub_1413a4820(a1) /* likely */ == 0) {
            v2 = 0;
            LeaveCriticalSection(v1) /* likely */;
            return v2;
        }
    }
    if (a1->f0x10_64 != 0) {
        v3 = (void *)a1->f0x10_64;
        if ((uint8_t)VCALL(v3, 13)(v3, (void *)a1 + 88, 0, 0) /* likely */ != 0) {
            a1->f0x44_32 = a1->f0x44_32 | 3;
        }
    }
    if (a3 == 0) {
        v2 = ((uint8_t)a1->f0x44_32 & 3) != 0;
        LeaveCriticalSection(v1) /* likely */;
        return v2;
    }
    a1->f0x44_32 = a1->f0x44_32 | 0x40;
    v2 = ((uint8_t)a1->f0x44_32 & 3) != 0;
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
