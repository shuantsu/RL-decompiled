/* sub_1414469f0 @ 0x1414469f0
 * 230 bytes, 18 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141446a0f EnterCriticalSection (import)
 *   0x141446a27 (indirect)
 *   0x141446a39 (indirect)
 *   0x141446a55 (indirect)
 *   0x141446a63 (indirect)
 *   0x141446a6c sub_1413a54d0
 *   0x141446a83 (indirect)
 *   0x141446a91 (indirect)
 *   0x141446aa2 (indirect)
 *   0x141446ab7 (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414469f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414469f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1414469f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414469f0_0) == 128, "");

struct s_1414469f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[60];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[88];
    uint64_t f0xa0_64; /* struct s_1414469f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414469f0_32) == 168, "");

// 0x1414469f0 sub_1414469f0 (230 bytes)
// likely: that there is no result (heuristic)
void sub_1414469f0(struct s_1414469f0_0 *a1)
{
    void *v1;
    struct s_1414469f0_32 *v2, *v3, *v5, *v6, *v7;
    bool v4;

    v1 = (void *)a1 + 136;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct s_1414469f0_32 *)a1->f0x78_64;
    if (v2 != NULL) {
        VCALL(v2, 1)(v2) /* likely */;
    }
    v3 = (struct s_1414469f0_32 *)a1->f0x78_64;
    v4 = v3 == NULL;
    if (!v4) {
        VCALL(v3, 2)(v3) /* likely */;
    }
    a1->f0x78_64 = 0;
    if (v4) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    v5 = NULL;
    for (;;) {
        VCALL(v3, 1)(v3) /* likely */;
        if (v5 != NULL) {
            VCALL(v5, 2)(v5) /* likely */;
        }
        sub_1413a54d0(v3);
        v6 = (struct s_1414469f0_32 *)v3->f0xa0_64;
        if (v6 != NULL) {
            VCALL(v6, 1)(v6) /* likely */;
        }
        if (v3 != NULL) {
            VCALL(v3, 2)(v3) /* likely */;
        }
        v7 = (struct s_1414469f0_32 *)v3->f0xa0_64;
        if (v7 != NULL) {
            VCALL(v7, 2)(v7) /* likely */;
        }
        v3->f0xa0_64 = 0;
        v3->f0x44_32 = v3->f0x44_32 & 0xffffffef;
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
