/* sub_1415baf40 @ 0x1415baf40
 * 90 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415baf68 sub_141381390
 *   0x1415baf7a sub_14135f700
 *   0x1415baf8f sub_1413bd4d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142038d10 "ExternalInterface::marshallExceptions is not supported."
 * interface:
 *   signature: void sub_1415baf40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415baf40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415baf40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415baf40_0) == 48, "");

struct s_1415baf40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415baf40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415baf40_32) == 136, "");

struct s_1415baf40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415baf40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415baf40_33) == 736, "");

struct s_1415baf40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415baf40_34) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1415baf40 sub_1415baf40 (90 bytes)
// likely: that there is no result (heuristic)
void sub_1415baf40(struct s_1415baf40_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_14135f700_0 *v2;
    void *v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    *(uint8_t *)a2 = 0;
    v1 = sub_141381390(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16) + 16, &shadow_0);
    v2 = (struct s_14135f700_0 *)shadow_0;
    v3 = *(ptr_u *)v1;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    if (v3 != NULL) {
        sub_1413bd4d0(v3 + 24, "ExternalInterface::marshallExceptions is not supported.") /* likely */;
    }
    return;
}
