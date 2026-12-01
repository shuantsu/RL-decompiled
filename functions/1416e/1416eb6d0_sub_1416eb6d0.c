/* sub_1416eb6d0 @ 0x1416eb6d0
 * 131 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416eb702 sub_1416ec2a0
 *   0x1416eb72a sub_1417019d0
 * tail calls:
 *   sub_141702000
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420613fc "Digest"
 * interface:
 *   signature: i32@rax sub_1416eb6d0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1416eb6d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eb6d0_2) == 7, "");

// 0x1416eb6d0 sub_1416eb6d0 (131 bytes)
// likely: the result (heuristic)
int32_t sub_1416eb6d0(void *a1, uint8_t a2, struct s_1416eb6d0_2 *a3)
{
    void *v1, *v4;
    uint8_t v2, v3, v5;

    v1 = (void *)(*(uint64_u *)a1 + (a2 != 0 ? (uint32_t)4448 : 4408));
    if ((uint32_t)sub_1416ec1d0("Digest", a3, 6) == 0) {
        return 61;
    }
    v2 = a3->f0x6_8;
    v3 = v2;
    v4 = (void *)a3 + 6;
    while (v3 != 0) {
        if ((uint32_t)sub_1417019d0(v3) == 0) break;
        v4 = v4 + 1;
        v5 = *(uint8_t *)v4;
        v3 = v5;
    }
    return sub_141702000(v4, v1);
}
