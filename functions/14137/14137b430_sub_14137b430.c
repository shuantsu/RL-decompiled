/* sub_14137b430 @ 0x14137b430
 * 186 bytes, 13 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137b453 EnterCriticalSection (import)
 *   0x14137b46f (indirect)
 *   0x14137b48a sub_14137a620
 *   0x14137b4cb LeaveCriticalSection (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14137b430(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14137b150_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14137b430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14137b430_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b430_0) == 72, "");

struct s_14137b430_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b430_1) == 16, "");

struct s_14137b430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b430_32) == 16, "");

struct s_14137b430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b430_33) == 12, "");

// 0x14137b430 sub_14137b430 (186 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14137b430(struct s_14137b430_0 *a1, struct s_14137b430_1 *a2)
{
    void *v1, *v2, *v3, *v7;
    uint64_t v4, v6, v8, v10;
    int64_t v5;
    uint32_t v9, v11, v13;
    bool v12;

    v1 = (void *)a1 + 24;
    EnterCriticalSection(v1) /* likely */;
    if (a1->f0x40_64 == 0) {
        v2 = NULL;
        LeaveCriticalSection(v1) /* likely */;
        return v2;
    }
    v3 = (void *)a2->f0x0_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = VCALL(v3, 4)(v3, a2->f0x8_64) /* likely */;
    }
    v5 = sub_14137a620((void *)a1 + 64, a2, *(uint64_u *)(a1->f0x40_64 + 8) & v4);
    if (v5 < 0) {
        v2 = NULL;
        LeaveCriticalSection(v1) /* likely */;
        return v2;
    }
    v6 = ((v5 + 1) << 5) + a1->f0x40_64;
    if (v6 == 0) {
        v2 = NULL;
        LeaveCriticalSection(v1) /* likely */;
        return v2;
    }
    if (*(uint32_u *)v6 != 0) {
        v2 = NULL;
        LeaveCriticalSection(v1) /* likely */;
        return v2;
    }
    v7 = (void *)(v6 + 8);
    v8 = *(uint64_u *)v7 + 8;
    v9 = *(uint32_u *)v8;
    if (v9 == 0) {
        v2 = NULL;
        LeaveCriticalSection(v1) /* likely */;
        return v2;
    }
    v10 = v9;
    for (;;) {
        v11 = *(uint32_u *)v8;
        v12 = (uint32_t)v10 == v11;
        *(uint32_u *)v8 = v12 ? (uint32_t)(v10 + 1) : v11;
        if (v12) break;
        v13 = *(uint32_u *)v8;
        if (v13 == 0) {
            v2 = NULL;
            LeaveCriticalSection(v1) /* likely */;
            return v2;
        }
        v10 = v13;
    }
    v2 = *(ptr_u *)v7;
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
