/* sub_1413be660 @ 0x1413be660
 * 210 bytes, 7 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413be6a9 sub_141375120
 *   0x1413be6c0 sub_1413b74a0
 *   0x1413be705 sub_141375120
 *   0x1413be718 sub_1413b6c50
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413be660(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413be660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413be660_32) == 16, "");

// 0x1413be660 sub_1413be660 (210 bytes)
// likely: that there is no result (heuristic)
void sub_1413be660(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3, v6;
    int64_t v4;
    struct s_1413be660_32 *v5;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint64_u *)a1;
    shadow_0 = (uint64_t)a2;
    if (v1 != 0) {
        v2 = *(uint64_u *)a2 & 0xfffffffffffffffc;
        v3 = sub_141375120(v2 + 12, *(uint64_u *)v2 & 0x7fffffffffffffff, 5381);
        v4 = sub_1413b74a0(a1, &shadow_0, *(uint64_u *)(*(uint64_u *)a1 + 8) & v3);
        if (v4 >= 0) {
            v5 = *(ptr_u *)a1;
            if (v5 != NULL && v4 <= (int64_t)v5->f0x8_64) {
                *(uint32_u *)((void *)v5 + (v4 << 5) + 40) = *(uint32_u *)a3;
                return;
            }
        }
    }
    v6 = *(uint64_u *)a2 & 0xfffffffffffffffc;
    local_18 = (uint64_t)a2;
    local_10 = (uint64_t)a3;
    sub_1413b6c50(a1, a1, &local_18, sub_141375120(v6 + 12, *(uint64_u *)v6 & 0x7fffffffffffffff, 5381));
    return;
}
