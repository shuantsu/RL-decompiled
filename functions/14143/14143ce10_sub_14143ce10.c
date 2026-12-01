/* sub_14143ce10 @ 0x14143ce10
 * 356 bytes, 12 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143ce2e EnterCriticalSection (import)
 *   0x14143ce4e sub_14135f700
 *   0x14143ce8a (indirect)
 *   0x14143cf48 (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14143ce10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_14143ce10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143ce10_0) == 88, "");

struct s_14143ce10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14143ce10_33 * */
    uint64_t f0x10_64; /* struct s_14143ce10_34 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_14143ce10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143ce10_1) == 40, "");

struct s_14143ce10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14135f700_0 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143ce10_32) == 40, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14143ce10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143ce10_33) == 24, "");

struct s_14143ce10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143ce10_34) == 16, "");

struct s_14143ce10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143ce10_35) == 16, "");

// 0x14143ce10 sub_14143ce10 (356 bytes)
// likely: that there is no result (heuristic)
void sub_14143ce10(struct s_14143ce10_0 *a1, struct s_14143ce10_1 *a2)
{
    void *v1;
    struct s_14143ce10_32 *v2;
    struct s_14135f700_0 *v3;
    uint64_t v4, v5, v6, v7, v8;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;

    v1 = (void *)a1 + 16;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct s_14143ce10_32 *)a2->f0x20_64;
    if (v2 != NULL) {
        v2->f0x20_64 = 0;
        v3 = (struct s_14135f700_0 *)v2->f0x18_64;
        v2->f0x18_64 = 0;
        if (v3 != NULL) {
            sub_14135f700(v3);
        }
        a2->f0x20_64 = 0;
    }
    *(uint64_u *)(a2->f0x8_64 + 16) = a2->f0x10_64;
    *(uint64_u *)(a2->f0x10_64 + 8) = a2->f0x8_64;
    a2->f0x8_64 = 0xffffffffffffffff;
    a2->f0x10_64 = 0xffffffffffffffff;
    VCALL(a2, 0)(a2, 1) /* likely */;
    v4 = (uint64_t)a1 == 0xffffffffffffffb8 ? 0 : (uint64_t)a1 + 64;
    if (a1->f0x50_64 == v4 || a1->f0x50_64 == v4) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    v5 = a1->f0x50_64;
    local_18 = (uint64_t)local_20;
    local_10 = (uint64_t)local_20;
    if (v5 == v4) {
        v5 = (uint64_t)local_20;
    } else {
        v6 = a1->f0x48_64;
        a1->f0x48_64 = v4;
        a1->f0x50_64 = v4;
        *(ptr_u *)(v6 + 16) = local_20;
        *(ptr_u *)(v5 + 8) = local_20;
        *(uint64_u *)(local_10 + 8) = v6;
        local_10 = v5;
    }
    do {
        v7 = v5 + 8;
        v8 = v5 + 16;
        *(uint64_u *)(*(uint64_u *)v7 + 16) = *(uint64_u *)v8;
        *(uint64_u *)(*(uint64_u *)v8 + 8) = *(uint64_u *)v7;
        *(uint64_u *)v7 = 0xffffffffffffffff;
        *(uint64_u *)v8 = 0xffffffffffffffff;
        if (v5 != 0) {
            VCALL(v5, 0)(v5, 1) /* likely */;
        }
        v5 = local_10;
    } while (v5 != (uint64_t)local_20);
    LeaveCriticalSection(v1) /* likely */; return;
}
