/* sub_14073c640 @ 0x14073c640
 * 422 bytes, 23 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14073c640(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {r8, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14073c640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[48];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073c640_0) == 188, "");

// 0x14073c640 sub_14073c640 (422 bytes)
// likely: the result (heuristic)
uint64_t sub_14073c640(struct s_14073c640_0 *a1, uint32_t a2, int32_t a3, float a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v10, v12, v16, v19;
    bool v4, v7, v11;
    uint64_t v5, v8, v13, v14, v17, v20;
    void *v6, *v9, *v15, *v18;

    v1 = a5;
    v2 = a1->f0xb8_32;
    v3 = v2 & 8;
    v4 = v3 != 0;
    if (a2 == (uint32_t)(-1 - (int32_t)-(int32_t)v4)) {
        v5 = (int64_t)a3 * 68;
        *(float_u *)(v5 + a1->f0x68_64 + 16) = a4;
        v6 = (void *)a1->f0x68_64;
        *(uint32_u *)(v6 + v5 + 28) = v1;
        return (uint64_t)v6;
    }
    v7 = v3 == 0;
    if (a2 == (v7 ? (uint32_t)0xffffffff : 1)) {
        v8 = (int64_t)a3 * 68;
        *(float_u *)(v8 + a1->f0x68_64 + 20) = a4;
        v9 = (void *)a1->f0x68_64;
        *(uint32_u *)(v9 + v8 + 32) = v1;
        return (uint64_t)v9;
    }
    v10 = v7 ? (uint32_t)0xffffffff : 2;
    if (a2 != v10) {
        v11 = (v2 & 0x11) != 16;
        if (v11) {
            v12 = 0xffffffff;
            v13 = v10;
        } else {
            v12 = (uint32_t)-(int32_t)v4 & 3;
            v13 = -v3;
        }
        if (a2 == v12) {
            v14 = (int64_t)a3 * 68;
            *(float_u *)(v14 + a1->f0x80_64 + 16) = a4;
            v15 = (void *)a1->f0x80_64;
            *(uint32_u *)(v15 + v14 + 28) = v1;
            return (uint64_t)v15;
        }
        if (v11) {
            v16 = 0xffffffff;
        } else {
            v16 = v4 ? (uint32_t)4 : 1;
            v13 = 4;
        }
        if (a2 == v16) {
            v17 = (int64_t)a3 * 68;
            *(float_u *)(v17 + a1->f0x80_64 + 20) = a4;
            v18 = (void *)a1->f0x80_64;
            *(uint32_u *)(v18 + v17 + 32) = v1;
            return (uint64_t)v18;
        }
        if (v11) {
            v19 = 0xffffffff;
        } else {
            v19 = v4 ? (uint32_t)5 : 2;
            v13 = 5;
        }
        if (a2 != v19) {
            return v13;
        }
        v20 = (int64_t)a3 * 68;
        *(float_u *)(v20 + a1->f0x80_64 + 24) = a4;
        v13 = a1->f0x80_64;
    } else {
        v20 = (int64_t)a3 * 68;
        *(float_u *)(v20 + a1->f0x68_64 + 24) = a4;
        v13 = a1->f0x68_64;
    }
    *(uint32_u *)(v20 + v13 + 36) = v1;
    return v13;
}
