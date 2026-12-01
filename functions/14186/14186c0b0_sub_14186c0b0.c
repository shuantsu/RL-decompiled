/* sub_14186c0b0 @ 0x14186c0b0
 * 192 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186c0ee sub_1418653f0
 *   0x14186c101 (indirect)
 *   0x14186c156 sub_14186d6e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_14186c0b0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417e9e30_1 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14186c0b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
    uint64_t f0x1c0_64; /* struct s_1418653f0_0 * */
    uint64_t f0x1c8_64; /* struct s_14186c0b0_0 * */
    uint64_t f0x1d0_64; /* struct s_14186c0b0_0 * */
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[4];
    uint64_t f0x1e0_64;
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[12];
    uint64_t f0x1f8_64;
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c0b0_0) == 520, "");

struct s_1418653f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14186c0b0 sub_14186c0b0 (192 bytes)
// likely: that there is no result (heuristic)
void sub_14186c0b0(struct s_14186c0b0_0 *a1, uint8_t a2)
{
    struct s_1418653f0_0 *v1;
    void *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (a1->f0x1c8_64 == (uint64_t)a1) {
        v1 = (struct s_1418653f0_0 *)a1->f0x1c0_64;
        if (v1 != NULL) {
            sub_1418653f0(v1);
            v2 = *(ptr_u *)&g_1425578d0;
            VCALL(v2, 5)(v2, v1) /* likely */;
            a1->f0x1c0_64 = 0;
        }
    }
    a1->f0x1c8_64 = (uint64_t)a1;
    a1->f0x1d8_32 = 0;
    a1->f0x1e0_64 = 0;
    a1->f0x1d0_64 = (uint64_t)a1;
    a1->f0x1e8_32 = 1;
    a1->f0x1f8_64 = 0;
    a1->f0x200_64 = 0;
    a1->f0x1bc_32 = a1->f0x1bc_32 & 0xfffffffd;
    if (a2 != 0) {
        sub_14186d6e0(a1, 0.39999998f);
    }
    return;
}
