/* sub_1406fbce0 @ 0x1406fbce0
 * 169 bytes, 11 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406fbd33 _errno (import)
 *   0x1406fbd3f _invalid_parameter_noinfo (import)
 *   0x1406fbd56 memcpy (import)
 *   0x1406fbd69 memset (import)
 *   0x1406fbd6e _errno (import)
 *   0x1406fbd7a _invalid_parameter_noinfo (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406fbce0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406fbce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[65];
    uint8_t f0x41_8;
    uint8_t _pad_0x42[6];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* struct s_1406fbce0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fbce0_0) == 96, "");

struct s_1406fbce0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fbce0_1) == 96, "");

// 0x1406fbce0 sub_1406fbce0 (169 bytes)
// likely: the result (heuristic)
struct s_1406fbce0_0 *sub_1406fbce0(struct s_1406fbce0_0 *a1, struct s_1406fbce0_1 *a2)
{
    uint64_t v1, v3, v4, v5;
    struct s_1406fbce0_0 *v2;

    a1->f0x41_8 = 0;
    a1->f0x48_64 = a2->f0x48_64;
    v1 = a2->f0x50_64;
    a1->f0x50_64 = v1;
    if (a2->f0x50_64 > 16) {
        v2 = NULL;
    } else {
        a1->f0x41_8 = 1;
        v2 = a1;
    }
    a1->f0x58_64 = (uint64_t)v2;
    v3 = a2->f0x58_64;
    if (v3 == 0) {
        return a1;
    }
    v4 = v1 << 2;
    v5 = a2->f0x50_64 << 2;
    if (v5 == 0) {
        return a1;
    }
    if (v2 == NULL) {
        *(uint32_u *)_errno(v2, a2, v5, v3) /* likely */ = 22;
        _invalid_parameter_noinfo() /* likely */;
        return a1;
    }
    if (v4 >= v5) {
        memcpy(v2, v3, v5) /* likely */;
        return a1;
    }
    memset(v2, 0, v4, v3) /* likely */;
    *(uint32_u *)_errno() /* likely */ = 34;
    _invalid_parameter_noinfo() /* likely */;
    return a1;
}
