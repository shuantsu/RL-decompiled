/* sub_14178c250 @ 0x14178c250
 * 685 bytes, 43 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * structure: 20 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14178c250(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14178c250_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178c250_3) == 24, "");

struct s_14178c250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14178c250_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178c250_0) == 88, "");

struct s_14178c250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178c250_32) == 40, "");

// 0x14178c250 sub_14178c250 (685 bytes)
// likely: the result (heuristic)
int8_t sub_14178c250(struct s_14178c250_0 *a1, void *a2, uint32_t a3, struct s_14178c250_3 *a4)
{
    struct s_14178c250_32 *v1;
    void *v2, *v3, *v11, *v13, *v18, *v22;
    uint32_t v4, v26, v28;
    float v5, v6, v7, v8, v9, v10, v14, v16, v17, v19, v20, v21, v23, v24, v25;
    uint64_t v12, v15, v27;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint8_t local_a8[8];
    uint32_t local_a0;

    if (a2 == NULL || a3 == 0) {
        return 0;
    }
    v1 = (struct s_14178c250_32 *)a1->f0x50_64;
    *(uint32_u *)local_b8 = 0x7f7fffff;
    *(uint32_u *)&local_b8[4] = 0x7f7fffff;
    v2 = (void *)v1->f0x18_64;
    v3 = (void *)v1->f0x20_64;
    local_b0 = 0x7f7fffff;
    *(uint32_u *)local_a8 = 0xff7fffff;
    *(uint32_u *)&local_a8[4] = 0xff7fffff;
    local_a0 = 0xff7fffff;
    v4 = a3;
    v5 = 3.4028235e38f;
    v6 = 3.4028235e38f;
    v7 = 3.4028235e38f;
    v8 = -3.4028235e38f;
    v9 = -3.4028235e38f;
    v10 = -3.4028235e38f;
    do {
        v11 = v2 + (uint64_t)*(uint32_u *)a2 * 12;
        v12 = *(uint32_u *)(v11 + 4);
        v13 = v3 + (uint64_t)*(uint32_u *)v11 * 12;
        v14 = *(float_u *)v13;
        v15 = *(uint32_u *)(v11 + 8);
        if (v5 >= v14) {
            *(float_u *)local_b8 = v14;
            v5 = v14;
        }
        v16 = *(float_u *)(v13 + 4);
        if (v6 >= v16) {
            *(float_u *)&local_b8[4] = v16;
            v6 = v16;
        }
        v17 = *(float_u *)(v13 + 8);
        if (v7 >= v17) {
            local_b0 = as_u32(v17);
            v7 = v17;
        }
        v18 = v3 + v12 * 12;
        v19 = *(float_u *)v18;
        if (v5 >= v19) {
            *(float_u *)local_b8 = v19;
            v5 = v19;
        }
        v20 = *(float_u *)(v18 + 4);
        if (v6 >= v20) {
            *(float_u *)&local_b8[4] = v20;
            v6 = v20;
        }
        v21 = *(float_u *)(v18 + 8);
        if (v7 >= v21) {
            local_b0 = as_u32(v21);
            v7 = v21;
        }
        v22 = v3 + v15 * 12;
        v23 = *(float_u *)v22;
        if (v5 >= v23) {
            *(float_u *)local_b8 = v23;
            v5 = v23;
        }
        v24 = *(float_u *)(v22 + 4);
        if (v6 >= v24) {
            *(float_u *)&local_b8[4] = v24;
            v6 = v24;
        }
        v25 = *(float_u *)(v22 + 8);
        if (v7 >= v25) {
            local_b0 = as_u32(v25);
            v7 = v25;
        }
        if (!(v8 > v14)) {
            *(float_u *)local_a8 = v14;
            v8 = v14;
        }
        if (!(v9 > v16)) {
            *(float_u *)&local_a8[4] = v16;
            v9 = v16;
        }
        if (!(v10 > v17)) {
            local_a0 = as_u32(v17);
            v10 = v17;
        }
        if (!(v8 > v19)) {
            *(float_u *)local_a8 = v19;
            v8 = v19;
        }
        if (!(v9 > v20)) {
            *(float_u *)&local_a8[4] = v20;
            v9 = v20;
        }
        if (!(v10 > v21)) {
            local_a0 = as_u32(v21);
            v10 = v21;
        }
        if (!(v8 > v23)) {
            *(float_u *)local_a8 = v23;
            v8 = v23;
        }
        if (!(v9 > v24)) {
            *(float_u *)&local_a8[4] = v24;
            v9 = v24;
        }
        if (!(v10 > v25)) {
            local_a0 = as_u32(v25);
            v10 = v25;
        }
        a2 = a2 + 4;
        v4 = v4 - 1;
    } while (v4 != 0);
    v26 = local_b0;
    a4->f0x0_64 = *(uint64_u *)local_b8;
    v27 = *(uint64_u *)local_a8;
    a4->f0x8_32 = v26;
    v28 = local_a0;
    a4->f0xc_64 = v27;
    a4->f0x14_32 = v28;
    return 1;
}
