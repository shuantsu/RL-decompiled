/* sub_14186fd30 @ 0x14186fd30
 * 111 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186fd8c (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14186fd30(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186fd30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[276];
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[88];
    uint64_t f0x178_64; /* struct s_14186fd30_32 * */
    uint8_t _pad_0x180[36];
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186fd30_0) == 424, "");

struct s_14186fd30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[428];
    uint32_t f0x1ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186fd30_32) == 432, "");

// 0x14186fd30 sub_14186fd30 (111 bytes)
// likely: the result (heuristic)
void *sub_14186fd30(struct s_14186fd30_0 *a1)
{
    uint32_t v1;
    struct s_14186fd30_32 *v2, *v3;
    void *v4;

    v1 = a1->f0x1a4_32;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = (struct s_14186fd30_32 *)a1->f0x178_64;
        if (v2 == NULL || a1->f0x11c_32 == v2->f0x1ac_32) {
            return (void *)a1 + 288;
        }
    }
    v3 = (struct s_14186fd30_32 *)a1->f0x178_64;
    if (v3 != NULL) {
        a1->f0x11c_32 = v3->f0x1ac_32;
    }
    v4 = (void *)a1->f0x0_64;
    a1->f0x1a4_32 = v1 & 0xfffffffe;
    VTCALL(v4, 134)(a1, (void *)a1 + 288) /* likely */;
    return (void *)a1 + 288;
}
