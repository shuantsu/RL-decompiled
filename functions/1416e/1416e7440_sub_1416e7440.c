/* sub_1416e7440 @ 0x1416e7440
 * 266 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e7472 memset (import)
 *   0x1416e7487 memset (import)
 *   0x1416e74a3 strncpy (import)
 *   0x1416e74cb strncpy (import)
 *   0x1416e74f9 sub_1416fc3e0
 *   0x1416e7524 sub_1416fc3e0
 *   0x1416e7534 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1416e7440(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416e7440_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416e7440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3392];
    uint64_t f0xd40_64;
    uint64_t f0xd48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e7440_0) == 3408, "");

// 0x1416e7440 sub_1416e7440 (266 bytes)
// likely: the result (heuristic)
int32_t sub_1416e7440(struct s_1416e7440_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_218[255];
    uint8_t local_119;
    uint8_t local_118[255];
    uint8_t local_19;

    memset(local_218, 0, 256) /* likely */;
    memset(local_118, 0, 256) /* likely */;
    v1 = a1->f0xd40_64;
    if (v1 != 0) {
        strncpy(local_218, v1, 256) /* likely */;
        local_119 = 0;
    }
    v2 = a1->f0xd48_64;
    if (v2 != 0) {
        strncpy(local_118, v2, 256) /* likely */;
        local_19 = 0;
    }
    v3 = sub_1416fc3e0(a1, local_218, 0, a2 + 368, 0, 0);
    if ((uint32_t)v3 == 0) {
        v3 = sub_1416fc3e0(a1, local_118, 0, a2 + 376, 0, (uint8_t)v3);
    }
    return v3;
}
