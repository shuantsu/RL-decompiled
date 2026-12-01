/* sub_140655290 @ 0x140655290
 * 203 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406552dd (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140655290(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140655290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140655290_0) == 24, "");

// 0x140655290 sub_140655290 (203 bytes)
// likely: that there is no result (heuristic)
void sub_140655290(struct s_140655290_0 *a1, int32_t a2, uint64_t a3)
{
    uint64_t v1, v3, v6;
    void *v2, *v5;
    uint128_t v4;
    uint32_t v7;
    uint128_t local_a8;
    uint64_t local_98;
    uint8_t local_88[32];

    v1 = (int64_t)(int32_t)a3 << 7;
    v2 = (void *)a1 - 112;
    v3 = v1 + a1->f0x10_64;
    v4 = *(uint128_u *)(v3 + 16);
    v5 = *(ptr_u *)v2;
    *(uint128_u *)local_88 = *(uint128_u *)v3;
    *(uint128_u *)&local_88[16] = v4;
    v6 = *(uint64_u *)&local_88[20];
    local_a8 = *(uint128_u *)&local_88[4];
    local_98 = v6;
    VTCALL(v5, 89)(v2, &local_a8, a3, v1) /* likely */;
    v7 = (a2 - (a2 >> 31)) >> 1;
    if (((uint8_t)a2 & 1) != 0) {
        if (v7 == 0) {
            return;
        }
        if (v7 != 1) {
            return;
        }
        return;
    }
    if (v7 == 0) {
        return;
    }
    if (v7 != 1) {
        return;
    }
    return;
}
