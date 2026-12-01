/* sub_1410a60a0 @ 0x1410a60a0
 * 122 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a6103 sub_1410ac820
 * tail calls:
 *   void AK::MemoryMgr::Free(int, void*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410a60a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a60a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[80];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[12];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a60a0_0) == 204, "");

struct s_1410a60a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410a60a0_32 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a60a0_1) == 20, "");

struct s_1410a60a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a60a0_32) == 28, "");

// 0x1410a60a0 sub_1410a60a0 (122 bytes)
// likely: that there is no result (heuristic)
void sub_1410a60a0(struct s_1410a60a0_0 *a1, struct s_1410a60a0_1 *a2)
{
    uint32_t v1, v3, v6;
    struct s_1410a60a0_32 *v2, *v8;
    uint64_t v4, v5;
    void *v7;

    v1 = a1->f0xb8_32;
    v2 = (struct s_1410a60a0_32 *)a2->f0x8_64;
    v3 = a2->f0x10_32;
    v4 = v2->f0x0_64;
    v5 = v3 + v4;
    if (v5 >= v1 || v2->f0x18_32 + v4 <= v1) {
        v6 = v2->f0x18_32 - v3;
    } else {
        v6 = v1 - (uint32_t)v5;
    }
    a1->f0xc8_32 = a1->f0xc8_32 - v6;
    v7 = (void *)a1->f0x60_64;
    v8 = (struct s_1410a60a0_32 *)a2->f0x8_64;
    a2->f0x8_64 = 0;
    if (v8 != NULL) {
        sub_1410ac820(v7 + 192, v8);
    }
    AK__MemoryMgr__Free(7) /* likely */; return;
}
