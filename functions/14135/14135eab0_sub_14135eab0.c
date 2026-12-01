/* sub_14135eab0 @ 0x14135eab0
 * 174 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135ead5 WaitForSingleObject (import)
 *   0x14135eaea sub_14135d7e0
 *   0x14135eb04 EnterCriticalSection (import)
 *   0x14135eb34 SetEvent (import)
 *   0x14135eb3d LeaveCriticalSection (import)
 * tail calls:
 *   sub_14135e770
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14135eab0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14135eab0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14135eab0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_14135eab0_32 * */
    uint64_t f0x30_64; /* struct s_14135eab0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135eab0_0) == 56, "");

struct s_14135eab0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135eab0_32) == 16, "");

struct s_14135eab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14135eab0_34 * */
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135eab0_33) == 64, "");

struct s_14135eab0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14135eab0_34 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135eab0_34) == 24, "");

// 0x14135eab0 sub_14135eab0 (174 bytes)
// likely: that there is no result (heuristic)
void sub_14135eab0(struct s_14135eab0_0 *a1, void *a2)
{
    struct s_14135eab0_32 *v1;
    void *v2;
    struct s_14135eab0_33 *v3;
    struct s_14135eab0_34 *v4, *v5;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = (struct s_14135eab0_32 *)a1->f0x28_64;
    if ((uint32_t)WaitForSingleObject(v1->f0x0_64, 0xffffffff) /* likely */ == 0) {
        v1->f0xc_32 = v1->f0xc_32 + 1;
    }
    sub_14135d7e0(a1, &shadow_1);
    v2 = (void *)a1->f0x0_64;
    if (v2 != NULL && *(uint64_u *)v2 != 0) {
        sub_14135e770(a1->f0x28_64, (void *)a1 + 8); return;
    }
    v3 = (struct s_14135eab0_33 *)a1->f0x30_64;
    EnterCriticalSection(v3) /* likely */;
    v4 = (struct s_14135eab0_34 *)v3->f0x30_64;
    if (v4 == NULL) {
        LeaveCriticalSection(v3) /* likely */;
        sub_14135e770(a1->f0x28_64, (void *)a1 + 8); return;
    }
    if (v4->f0x8_64 == 0) {
        v3->f0x30_64 = 0;
        v3->f0x38_64 = 0;
    } else {
        v5 = (struct s_14135eab0_34 *)v4->f0x8_64;
        v3->f0x30_64 = (uint64_t)v5;
        v5->f0x10_64 = 0;
    }
    SetEvent(v4->f0x0_64, v4) /* likely */;
    LeaveCriticalSection(v3) /* likely */;
    sub_14135e770(a1->f0x28_64, (void *)a1 + 8); return;
}
