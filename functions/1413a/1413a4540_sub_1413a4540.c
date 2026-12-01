/* sub_1413a4540 @ 0x1413a4540
 * 186 bytes, 13 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a4558 EnterCriticalSection (import)
 *   0x1413a459d (indirect)
 *   0x1413a45af (indirect)
 *   0x1413a45c7 (indirect)
 *   0x1413a45d6 (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413a4540(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a4540_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[60];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1413a4540_34 * */
    uint8_t _pad_0x58[64];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64; /* struct s_1413a4540_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a4540_0) == 184, "");

struct s_1413a4540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1413a4540_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a4540_32) == 336, "");

struct s_1413a4540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[147];
    uint8_t f0x93_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a4540_33) == 148, "");

struct s_1413a4540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1413a4540_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a4540_34) == 120, "");

// 0x1413a4540 sub_1413a4540 (186 bytes)
// likely: that there is no result (heuristic)
void sub_1413a4540(struct s_1413a4540_0 *a1)
{
    uint64_t v1, v4;
    struct s_1413a4540_32 *v2;
    struct s_1413a4540_33 *v3;
    struct s_1413a4540_0 *v5, *v8;
    void *v6;
    struct s_1413a4540_34 *v7;

    v1 = a1->f0x50_64 + 136;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct s_1413a4540_32 *)a1->f0xb0_64;
    if (v2 != NULL) {
        v3 = (struct s_1413a4540_33 *)v2->f0x148_64;
        if (v3 != NULL) {
            v3->f0x93_8 = 1;
        }
    }
    if (((uint8_t)a1->f0x44_32 & 8) != 0) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    a1->f0x44_32 = a1->f0x44_32 | 8;
    v4 = a1->f0x50_64 + 112;
    v5 = *(ptr_u *)v4;
    if (v5 != NULL) {
        VCALL(v5, 1)(v5) /* likely */;
    }
    v6 = (void *)a1->f0x98_64;
    if (v6 != NULL) {
        VCALL(v6, 2)(v6) /* likely */;
    }
    a1->f0x98_64 = *(uint64_u *)v4;
    v7 = (struct s_1413a4540_34 *)a1->f0x50_64;
    VCALL(a1, 1)(a1) /* likely */;
    v8 = (struct s_1413a4540_0 *)v7->f0x70_64;
    if (v8 != NULL) {
        VCALL(v8, 2)(v8) /* likely */;
    }
    v7->f0x70_64 = (uint64_t)a1;
    LeaveCriticalSection(v1) /* likely */; return;
}
