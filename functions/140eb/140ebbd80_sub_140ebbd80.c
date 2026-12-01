/* sub_140ebbd80 @ 0x140ebbd80
 * 231 bytes, 8 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebbdc6 sub_1402d7bd0
 *   0x140ebbde7 sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ebbd80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ebbd80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebbd80_0) == 112, "");

// 0x140ebbd80 sub_140ebbd80 (231 bytes)
// likely: that there is no result (heuristic)
void sub_140ebbd80(struct s_140ebbd80_0 *a1, void *a2, void *a3, uint64_t a4)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7, v8;
    uint128_t v9;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x68_32;
    v2 = a1->f0x6c_32;
    v3 = v1 + 1;
    a1->f0x68_32 = v3;
    if (v3 > v2) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 96);
        a1->f0x6c_32 = v4;
        v5 = a1->f0x60_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0x60_64 = sub_140324c10(v5, (uint32_t)(v4 * 3) << 5, 8) /* likely */;
        }
    }
    v6 = (int64_t)v1 * 96;
    v7 = v6 + a1->f0x60_64;
    *(uint128_u *)v7 = 0;
    *(uint128_u *)(v7 + 16) = 0;
    *(uint128_u *)(v7 + 32) = 0;
    *(uint128_u *)(v7 + 48) = 0;
    *(uint128_u *)(v7 + 64) = 0;
    *(uint128_u *)(v7 + 80) = 0;
    v8 = a1->f0x60_64 + v6;
    *(ptr_u *)v8 = a2;
    *(uint128_u *)(v8 + 16) = *(uint128_u *)a3;
    *(uint128_u *)(v8 + 32) = *(uint128_u *)(a3 + 16);
    *(uint128_u *)(v8 + 48) = *(uint128_u *)(a3 + 32);
    v9 = *(uint128_u *)(a3 + 48);
    *(uint64_u *)(v8 + 80) = a4;
    *(uint128_u *)(v8 + 64) = v9;
    return;
}
