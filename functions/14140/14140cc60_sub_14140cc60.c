/* sub_14140cc60 @ 0x14140cc60
 * 135 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140cc9c sub_141375120
 *   0x14140ccb1 sub_14140ce50
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14140cc60(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140cc60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140cc60_32) == 16, "");

// 0x14140cc60 sub_14140cc60 (135 bytes)
// likely: the result (heuristic)
void *sub_14140cc60(void *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_14140cc60_32 *v3;
    int64_t v4;

    if (*(uint64_u *)a1 != 0) {
        v1 = *(uint64_u *)a2 & 0xfffffffffffffffc;
        v2 = sub_141375120(v1 + 12, *(uint64_u *)v1 & 0x7fffffffffffffff, 5381);
        v3 = *(ptr_u *)a1;
        v4 = sub_14140ce50(a1, a2, v3->f0x8_64 & v2);
        if (v4 >= 0) {
            return (void *)v3 + ((v4 + 1) << 5);
        }
    }
    return NULL;
}
