/* sub_1413a53c0 @ 0x1413a53c0
 * 263 bytes, 6 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a53e6 EnterCriticalSection (import)
 *   0x1413a5403 (indirect)
 *   0x1413a5411 LeaveCriticalSection (import)
 *   0x1413a543f (indirect)
 *   0x1413a54b9 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413a53c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a53c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[44];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[88];
    uint64_t f0xb0_64; /* struct s_1413a53c0_32 * */
    uint64_t f0xb8_64; /* struct s_1413a53c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a53c0_0) == 192, "");

struct s_1413a53c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
    uint8_t _pad_0x158[80];
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a53c0_32) == 456, "");

struct s_1413a53c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a53c0_33) == 40, "");

// 0x1413a53c0 sub_1413a53c0 (263 bytes)
// likely: that there is no result (heuristic)
void sub_1413a53c0(struct s_1413a53c0_0 *a1)
{
    uint64_t v1, v5, v6, v7, v8, v11;
    void *v2, *v4, *v9;
    struct s_1413a53c0_32 *v3;
    struct s_1413a53c0_33 *v10;
    uint8_t local_28[16];
    uint8_t local_18[16];

    if (a1->f0x10_64 == 0) {
        return;
    }
    v1 = a1->f0x50_64 + 136;
    EnterCriticalSection(v1) /* likely */;
    if (((uint8_t)a1->f0x44_32 & 3) != 0 && a1->f0x10_64 != 0) {
        v2 = (void *)a1->f0x10_64;
        VCALL(v2, 14)(v2) /* likely */;
        a1->f0x44_32 = a1->f0x44_32 & 0xfffffffc;
    }
    LeaveCriticalSection(v1) /* likely */;
    v3 = (struct s_1413a53c0_32 *)a1->f0xb0_64;
    *(uint128_u *)local_28 = 0;
    *(uint128_u *)local_18 = 0;
    v4 = (void *)v3->f0x150_64;
    VCALL(v4, 2)(v4, local_28) /* likely */;
    v5 = v3->f0x1a8_64;
    *(uint64_u *)local_28 = v5 != 0 ? v5 : *(uint64_u *)local_28;
    v6 = v3->f0x1b0_64;
    *(uint64_u *)&local_28[8] = v6 != 0 ? v6 : *(uint64_u *)&local_28[8];
    v7 = v3->f0x1b8_64;
    *(uint64_u *)local_18 = v7 != 0 ? v7 : *(uint64_u *)local_18;
    v8 = v3->f0x1c0_64;
    v9 = (void *)a1->f0x10_64;
    v10 = (struct s_1413a53c0_33 *)a1->f0xb8_64;
    v11 = *(uint64_u *)&local_28[8];
    *(uint64_u *)&local_18[8] = v8 != 0 ? v8 : *(uint64_u *)&local_18[8];
    VCALL(v9, 15)(v9, v10->f0x20_64, v11) /* likely */;
    return;
}
