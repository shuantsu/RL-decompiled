/* sub_14082fd40 @ 0x14082fd40
 * 130 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082fda2 sub_1403a9c70
 *   0x14082fdb5 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbff0 g_1424fbff0 read 8
 * interface:
 *   signature: void sub_14082fd40(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14082fd40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14082fd40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082fd40_0) == 40, "");

struct s_14082fd40_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082fd40_2) == 12, "");

struct s_14082fd40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082fd40_32) == 92, "");

// 0x14082fd40 sub_14082fd40 (130 bytes)
// likely: that there is no result (heuristic)
void sub_14082fd40(struct s_14082fd40_0 *a1, uint32_t a2, struct s_14082fd40_2 *a3)
{
    struct s_14082fd40_32 *v1;
    uint64_t v2, v3, v5;
    void *v4;
    uint32_t local_18;
    uint64_t local_14;
    uint32_t local_c;

    v1 = (struct s_14082fd40_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        if (!((v1->f0x58_32 >> 16) & 1)) {
            return;
        }
    }
    v2 = a3->f0x0_64;
    v3 = *(uint64_u *)&g_1424fbff0;
    local_c = a3->f0x8_32;
    v4 = (void *)a1->f0x0_64;
    local_18 = a2 != 0;
    local_14 = v2;
    v5 = *(uint64_u *)(v4 + 536);
    ((fn_t)v5)(a1, sub_1403a9c70(a1, v3, 0), &local_18, 0) /* likely */;
    return;
}
