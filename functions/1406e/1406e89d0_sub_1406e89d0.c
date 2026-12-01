/* sub_1406e89d0 @ 0x1406e89d0
 * 133 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e89f2 sub_1406e8270
 *   0x1406e8a2a sub_1406e8440
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406e89d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406e8440_2; /* likely: accessed elsewhere (types.h) */

struct s_1406e89d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e89d0_0) == 56, "");

// 0x1406e89d0 sub_1406e89d0 (133 bytes)
// likely: the result (heuristic)
uint64_t sub_1406e89d0(struct s_1406e89d0_0 *a1, struct s_1406e8440_2 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t local_48[16];
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (void *)a1 + 32;
    if ((uint32_t)sub_1406e8270(v1, (void *)a2 + 32, local_48) == 0) {
        return 0;
    }
    v2 = a1->f0x18_32;
    v3 = a1->f0x30_64;
    v4 = a1->f0x0_64;
    local_38 = *(uint128_u *)v1;
    local_28 = v3;
    local_18 = 0;
    local_10 = v2;
    return sub_1406e8440(v4, &local_38, a2);
}
