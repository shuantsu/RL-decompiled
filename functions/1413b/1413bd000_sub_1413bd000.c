/* sub_1413bd000 @ 0x1413bd000
 * 268 bytes, 17 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bd02b EnterCriticalSection (import)
 *   0x1413bd03d sub_1413b7380
 *   0x1413bd07a (indirect)
 *   0x1413bd09c (indirect)
 *   0x1413bd0d6 (indirect)
 *   0x1413bd0ec (indirect)
 *   0x1413bd0f2 LeaveCriticalSection (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413bd000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413bd000_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413bd000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bd000_0) == 224, "");

struct s_1413bd000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bd000_32) == 24, "");

struct s_1413bd000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bd000_33) == 24, "");

// 0x1413bd000 sub_1413bd000 (268 bytes)
// likely: the result (heuristic)
void *sub_1413bd000(struct s_1413bd000_0 *a1, void *a2, uint64_t a3)
{
    void *v1;
    int64_t v2;
    uint64_t v3, v4;
    uint32_t v5;
    struct s_1413bd000_33 *v6;
    struct s_1413bd000_32 *v7, *v8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = (void *)a1 + 152;
    *(uint32_u *)shadow_0 = 0;
    EnterCriticalSection(v1) /* likely */;
    v2 = sub_1413b7380((void *)a1 + 216, &shadow_2);
    if (v2 < 0) {
        v3 = 0;
    } else {
        v3 = ((v2 + 1) << 5) + a1->f0xd8_64;
    }
    v4 = v3 == 0 ? 0 : v3 + 8;
    if (v4 == 0) {
        *(uint64_u *)shadow_0 = 0;
        v5 = 2;
        v6 = NULL;
        v7 = *(ptr_u *)shadow_0;
    } else {
        v8 = *(ptr_u *)v4;
        if (v8 != NULL) {
            VCALL(&v8->f0x10_64, 1)((void *)v8 + 16) /* likely */;
        }
        v7 = *(ptr_u *)v4;
        *(ptr_u *)shadow_0 = v7;
        if (v7 != NULL) {
            VCALL(&v7->f0x10_64, 1)((void *)v7 + 16) /* likely */;
        }
        v5 = 1;
        v6 = *(ptr_u *)shadow_0;
    }
    *(uint64_u *)a2 = *(uint64_u *)shadow_0;
    if (((uint8_t)v5 & 2) != 0) {
        v5 = v5 & 0xfffffffd;
        if (v6 != NULL) {
            VCALL(&v6->f0x10_64, 2)((void *)v6 + 16) /* likely */;
        }
    }
    if (((uint8_t)v5 & 1) != 0 && v7 != NULL) {
        VCALL(&v7->f0x10_64, 2)((void *)v7 + 16) /* likely */;
    }
    LeaveCriticalSection(v1) /* likely */;
    return a2;
}
