/* sub_141446900 @ 0x141446900
 * 230 bytes, 18 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144691f EnterCriticalSection (import)
 *   0x141446937 (indirect)
 *   0x141446949 (indirect)
 *   0x141446965 (indirect)
 *   0x141446973 (indirect)
 *   0x14144697c sub_1413a53c0
 *   0x141446993 (indirect)
 *   0x1414469a1 (indirect)
 *   0x1414469b2 (indirect)
 *   0x1414469c7 (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141446900(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141446900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_141446900_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141446900_0) == 120, "");

struct s_141446900_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[60];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[80];
    uint64_t f0x98_64; /* struct s_141446900_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141446900_32) == 160, "");

// 0x141446900 sub_141446900 (230 bytes)
// likely: that there is no result (heuristic)
void sub_141446900(struct s_141446900_0 *a1)
{
    void *v1;
    struct s_141446900_32 *v2, *v3, *v5, *v6, *v7;
    bool v4;

    v1 = (void *)a1 + 136;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct s_141446900_32 *)a1->f0x70_64;
    if (v2 != NULL) {
        VCALL(v2, 1)(v2) /* likely */;
    }
    v3 = (struct s_141446900_32 *)a1->f0x70_64;
    v4 = v3 == NULL;
    if (!v4) {
        VCALL(v3, 2)(v3) /* likely */;
    }
    a1->f0x70_64 = 0;
    if (v4) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    v5 = NULL;
    for (;;) {
        VCALL(v3, 1)(v3) /* likely */;
        if (v5 != NULL) {
            VCALL(v5, 2)(v5) /* likely */;
        }
        sub_1413a53c0(v3);
        v6 = (struct s_141446900_32 *)v3->f0x98_64;
        if (v6 != NULL) {
            VCALL(v6, 1)(v6) /* likely */;
        }
        if (v3 != NULL) {
            VCALL(v3, 2)(v3) /* likely */;
        }
        v7 = (struct s_141446900_32 *)v3->f0x98_64;
        if (v7 != NULL) {
            VCALL(v7, 2)(v7) /* likely */;
        }
        v3->f0x98_64 = 0;
        v3->f0x44_32 = v3->f0x44_32 & 0xfffffff7;
        if (v7 != NULL) {
            v5 = v3;
            v3 = v7;
        } else {
            break;
        }
    }
    VCALL(v3, 2)(v3) /* likely */;
    LeaveCriticalSection(v1) /* likely */; return;
}
