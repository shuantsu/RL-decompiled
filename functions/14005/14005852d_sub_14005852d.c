/* sub_14005852d @ 0x14005852d
 * 874 bytes, 16 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14005860c sub_140058ba0
 *   0x140058681 sub_1400588e0
 *   0x140058707 sub_1400588e0
 *   0x140058755 sub_140058ba0
 *   0x140058778 sub_140058a80
 *   0x1400587a4 sub_140058a80
 *   0x1400587d0 sub_140058a80
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14005852d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, xmm0, xmm6, xmm7}; writes {rax, rsi, rdi, xmm0, xmm6, xmm7}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14005852d_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005852d_3) == 244, "");

// 0x14005852d sub_14005852d (874 bytes)
// likely: that there is no result (heuristic)
void sub_14005852d(void *a1, void *a2, uint64_t a3, struct s_14005852d_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm0; // = xmm0 at entry
    void *v1, *v2, *v4, *v5;
    uint64_t v3, v8, v11, v12;
    uint128_t v6, v7, v9, v10, v13;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (void *)a8;
    v2 = (void *)a6;
    v3 = a5;
    local_c8 = xmm6;
    local_b8 = xmm7;
    v4 = (void *)a4 + (a4->f0xf0_32 << 4);
    v5 = v4 + 32;
    v6 = *(uint128_u *)v1;
    if ((v3 & 1) != 0) {
        v7 = *(uint128_u *)v2 ^ *(uint128_u *)(v4 + 16);
    } else {
        sub_140058ba0(v5, /*out xmm0*/ &xmm0, /*out xmm7*/ &v7);
        *(uint128_u *)a2 = __clobbered_xmm2;
        v6 = v6 ^ __clobbered_xmm2;
        if (a3 == 1) goto L_b15;
        a3 = a3 - 1;
        a2 = a2 + 16;
    }
    v8 = a3 - 6;
    if (a3 >= 6) {
        for (;;) {
            sub_1400588e0(v5, /*out xmm0*/ &xmm0, /*out xmm15*/ &v7, /*out xmm7*/ &v9, /*out xmm6*/ &v10);
            *(uint128_u *)a2 = __clobbered_xmm2;
            *(uint128_u *)(a2 + 16) = __clobbered_xmm3;
            *(uint128_u *)(a2 + 32) = __clobbered_xmm4;
            *(uint128_u *)(a2 + 48) = __clobbered_xmm5;
            *(uint128_u *)(a2 + 64) = v10;
            *(uint128_u *)(a2 + 80) = v9;
            v6 = v6 ^ __clobbered_xmm2 ^ __clobbered_xmm3 ^ __clobbered_xmm4 ^ __clobbered_xmm5 ^ v10 ^ v9;
            a2 = a2 + 96;
            v11 = v8 - 6;
            if (v8 > 5) {
                v8 = v11;
            } else {
                v8 = v11;
                break;
            }
        }
    }
    v12 = v8 + 6;
    if (v8 != -6) {
        if (v12 < 2) {
            sub_140058ba0(v5, /*out xmm0*/ &xmm0, /*out xmm7*/ &v7);
            *(uint128_u *)a2 = __clobbered_xmm2;
            v6 = v6 ^ __clobbered_xmm2;
        } else if (v8 == -4) {
            sub_140058a80(v5, /*out xmm0*/ &xmm0, /*out xmm11*/ &v7);
            *(uint128_u *)a2 = __clobbered_xmm2;
            *(uint128_u *)(a2 + 16) = __clobbered_xmm3;
            v6 = v6 ^ __clobbered_xmm2 ^ __clobbered_xmm3;
        } else if (v12 < 4) {
            sub_140058a80(v5, /*out xmm0*/ &xmm0, /*out xmm12*/ &v7);
            *(uint128_u *)a2 = __clobbered_xmm2;
            *(uint128_u *)(a2 + 16) = __clobbered_xmm3;
            *(uint128_u *)(a2 + 32) = __clobbered_xmm4;
            v6 = v6 ^ __clobbered_xmm2 ^ __clobbered_xmm3 ^ __clobbered_xmm4;
        } else if (v8 == -2) {
            sub_140058a80(v5, /*out xmm0*/ &xmm0, /*out xmm13*/ &v7);
            *(uint128_u *)a2 = __clobbered_xmm2;
            *(uint128_u *)(a2 + 16) = __clobbered_xmm3;
            *(uint128_u *)(a2 + 32) = __clobbered_xmm4;
            *(uint128_u *)(a2 + 48) = __clobbered_xmm5;
            v6 = v6 ^ __clobbered_xmm2 ^ __clobbered_xmm3 ^ __clobbered_xmm4 ^ __clobbered_xmm5;
        } else {
            sub_1400588e0(v5, /*out xmm0*/ &xmm0, /*out xmm6*/ &v13, /*out xmm14*/ &v7);
            *(uint128_u *)a2 = __clobbered_xmm2;
            *(uint128_u *)(a2 + 16) = __clobbered_xmm3;
            *(uint128_u *)(a2 + 32) = __clobbered_xmm4;
            *(uint128_u *)(a2 + 48) = __clobbered_xmm5;
            *(uint128_u *)(a2 + 64) = v13;
            v6 = v6 ^ __clobbered_xmm2 ^ __clobbered_xmm3 ^ __clobbered_xmm4 ^ __clobbered_xmm5 ^ v13;
        }
    }
L_b15:
    *(uint128_u *)v1 = v6;
    *(uint128_u *)v2 = v7 ^ xmm0;
    local_c8 = 0;
    local_b8 = 0;
    return;
}
