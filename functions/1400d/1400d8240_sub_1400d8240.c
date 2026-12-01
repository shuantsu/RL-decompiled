/* sub_1400d8240 @ 0x1400d8240
 * 182 bytes, 3 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400d8300
 * calls:
 *   0x1400d8289 memcpy (import)
 *   0x1400d8298 sub_14038f5c0
 *   0x1400d82b0 sub_140092130
 *   0x1400d82e4 memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400d8240(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d8240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1400d8240_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d8240_0) == 48, "");

struct s_1400d8240_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d8240_32) == 56, "");

struct s_1400d8240_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d8240_33) == 32, "");

// 0x1400d8240 sub_1400d8240 (182 bytes)
// likely: that there is no result (heuristic)
void sub_1400d8240(struct s_1400d8240_0 *a1, uint8_t a2)
{
    struct s_1400d8240_32 *v1, *v8;
    uint64_t v2, v3, v5, v7, v9, v10;
    bool v4;
    struct s_1400d8240_33 *v6;
    uint64_t local_38;
    uint8_t local_29;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    local_29 = a2;
    v1 = (struct s_1400d8240_32 *)a1->f0x28_64;
    v2 = v1->f0x28_64;
    v3 = v2 == 0;
    v4 = v2 != 0;
    v5 = v2 - v4;
    v1->f0x28_64 = v5;
    memcpy(v5 + v1->f0x20_64, (void *)&local_28 + v3 - 1, v4) /* likely */;
    if (!v4) {
        v6 = (struct s_1400d8240_33 *)sub_14038f5c0(56) /* likely */;
        v6->f0x10_64 = 0xffffffffffffffff;
        local_38 = (uint64_t)v6;
        v6->f0x18_64 = v3;
        v7 = sub_140092130(v3) /* likely */;
        v8 = (struct s_1400d8240_32 *)local_38;
        v8->f0x20_64 = v7;
        *(uint128_u *)&v8->f0x28_64 = 0;
        v8->f0x0_64 = a1->f0x28_64;
        a1->f0x28_64 = (uint64_t)v8;
        v9 = v8->f0x18_64;
        v10 = v9 < v3 ? v9 : v3;
        memcpy(v7, &local_29, v10) /* likely */;
        v8->f0x30_64 = v8->f0x30_64 + v10;
    }
    return;
}
