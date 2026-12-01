/* sub_1401382e0 @ 0x1401382e0
 * 193 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1401383b0
 * calls:
 *   0x140138314 sub_1400c49b0
 *   0x140138325 sub_140092130
 *   0x14013835d memcpy (import)
 *   0x140138364 _errno (import)
 *   0x140138370 _invalid_parameter_noinfo (import)
 *   0x14013837d memset (import)
 *   0x140138382 _errno (import)
 *   0x14013838e _invalid_parameter_noinfo (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1401382e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140138020_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1401382e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401382e0_1) == 32, "");

struct s_1401382e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401382e0_0) == 32, "");

// 0x1401382e0 sub_1401382e0 (193 bytes)
// likely: the result (heuristic)
struct s_1401382e0_0 *sub_1401382e0(struct s_1401382e0_0 *a1, struct s_1401382e0_1 *a2)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    v1 = a2->f0x10_64;
    a1->f0x8_64 = 0x1fffffffffffffff;
    a1->f0x10_64 = v1;
    sub_1400c49b0(v1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_140092130(v1 << 3) /* likely */;
    }
    a1->f0x18_64 = v2;
    v3 = a2->f0x18_64;
    if (v2 == v3) {
        return a1;
    }
    v4 = a1->f0x10_64 << 3;
    if (v4 == 0) {
        return a1;
    }
    if (v2 == 0) {
        *(uint32_u *)_errno(a1, v3, v4) /* likely */ = 22;
        _invalid_parameter_noinfo() /* likely */;
    } else if (v3 == 0) {
        memset(v2, 0, v4) /* likely */;
        *(uint32_u *)_errno() /* likely */ = 22;
        _invalid_parameter_noinfo() /* likely */;
    } else {
        memcpy(v2, v3, v4) /* likely */;
    }
    return a1;
}
