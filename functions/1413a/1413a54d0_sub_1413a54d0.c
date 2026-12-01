/* sub_1413a54d0 @ 0x1413a54d0
 * 362 bytes, 14 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a5513 (indirect)
 *   0x1413a5581 EnterCriticalSection (import)
 *   0x1413a559e (indirect)
 *   0x1413a55ac LeaveCriticalSection (import)
 *   0x1413a55c4 (indirect)
 *   0x1413a55d2 (indirect)
 *   0x1413a55e5 (indirect)
 *   0x1413a55ee sub_1413a7a50
 *   0x1413a560b sub_1413a7b60
 *   0x1413a562f sub_1413a4fc0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413a54d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a54d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[44];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[88];
    uint64_t f0xb0_64; /* struct s_1413a54d0_32 * */
    uint64_t f0xb8_64; /* struct s_1413a54d0_33 * */
    uint64_t f0xc0_64; /* struct s_1413a54d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a54d0_0) == 200, "");

struct s_1413a54d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
    uint8_t _pad_0x158[80];
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a54d0_32) == 456, "");

struct s_1413a54d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a54d0_33) == 40, "");

struct s_1413a7a50_0; /* likely: accessed elsewhere (types.h) */

struct s_1413a54d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a54d0_34) == 10, "");

// 0x1413a54d0 sub_1413a54d0 (362 bytes)
// likely: that there is no result (heuristic)
void sub_1413a54d0(struct s_1413a54d0_0 *a1)
{
    struct s_1413a54d0_32 *v1;
    void *v2, *v9, *v10, *v11, *v12;
    uint64_t v3, v4, v5, v6, v7, v8;
    struct s_1413a54d0_34 *v13, *v14;
    uint8_t local_28[16];
    uint8_t local_18[16];

    if (a1->f0x10_64 == 0) {
        return;
    }
    v1 = (struct s_1413a54d0_32 *)a1->f0xb0_64;
    *(uint128_u *)local_28 = 0;
    *(uint128_u *)local_18 = 0;
    v2 = (void *)v1->f0x150_64;
    VCALL(v2, 2)(v2, local_28) /* likely */;
    v3 = v1->f0x1a8_64;
    *(uint64_u *)local_28 = v3 != 0 ? v3 : *(uint64_u *)local_28;
    v4 = v1->f0x1b0_64;
    *(uint64_u *)&local_28[8] = v4 != 0 ? v4 : *(uint64_u *)&local_28[8];
    v5 = v1->f0x1b8_64;
    *(uint64_u *)local_18 = v5 != 0 ? v5 : *(uint64_u *)local_18;
    v6 = v1->f0x1c0_64;
    v7 = a1->f0x50_64;
    *(uint64_u *)&local_18[8] = v6 != 0 ? v6 : *(uint64_u *)&local_18[8];
    v8 = v7 + 136;
    EnterCriticalSection(v8) /* likely */;
    if (((uint8_t)a1->f0x44_32 & 3) != 0 && a1->f0x10_64 != 0) {
        v9 = (void *)a1->f0x10_64;
        VCALL(v9, 14)(v9) /* likely */;
        a1->f0x44_32 = a1->f0x44_32 & 0xfffffffc;
    }
    LeaveCriticalSection(v8) /* likely */;
    v10 = (void *)a1->f0x10_64;
    VCALL(v10, 16)(v10, *(uint64_u *)(a1->f0xb8_64 + 32)) /* likely */;
    v11 = *(ptr_u *)&local_28[8];
    if (VCALL(v11, 62)(v11) /* likely */ != 0) {
        v12 = *(ptr_u *)&local_28[8];
        v13 = (struct s_1413a54d0_34 *)sub_1413a7a50(VCALL(v12, 62)(v12) /* likely */);
        if (v13 != NULL) {
            v13->f0x8_16 = v13->f0x8_16 + 1;
        }
        v14 = (struct s_1413a54d0_34 *)a1->f0xc0_64;
        if (v14 != NULL) {
            sub_1413a7b60(v14);
        }
        a1->f0xc0_64 = (uint64_t)v13;
    }
    if (((uint8_t)a1->f0x44_32 & 0x40) != 0) {
        a1->f0x44_32 = a1->f0x44_32 & 0xffffffbf;
        sub_1413a4fc0(a1, 0, 0) /* likely */;
    }
    return;
}
