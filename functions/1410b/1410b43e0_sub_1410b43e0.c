/* sub_1410b43e0 @ 0x1410b43e0
 * 761 bytes, 14 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b4411 memset (import)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1410b43e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410b43e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b43e0_1) == 60, "");

struct s_1410b43e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[28];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b43e0_0) == 64, "");

// 0x1410b43e0 sub_1410b43e0 (761 bytes)
// likely: the result (heuristic)
int32_t sub_1410b43e0(struct s_1410b43e0_0 *a1, struct s_1410b43e0_1 *a2, void *a3, void *a4, uint32_t a5)
{
    int32_t v1, v2, v3, v4, v11, v12, v15, v28;
    uint64_t v5, v6, v10, v17, v18;
    uint32_t v7, v8, v9, v13, v20, v21, v22, v23, v24, v25;
    uint16_t v14;
    uint128_t v16, v19, v26, v27;

    v1 = a5;
    if (a3 == NULL) {
        v2 = *(uint32_u *)(a1->f0x18_64 + ((int64_t)(int32_t)a1->f0x3c_32 << 2));
        memset(a4, 0, (uint32_t)((v2 - (v2 >> 31)) >> 1 << 2)) /* likely */;
        return 0;
    }
    v3 = a2->f0x38_32 * *(uint32_u *)a3;
    v4 = a2->f0x34_32;
    v5 = (uint64_t)a4 + ((int64_t)v1 << 2);
    if (v4 < 2) {
        return 1;
    }
    v6 = 1;
    v7 = v4;
    v8 = 0;
    v9 = 1;
    while ((uint64_t)a4 < v5) {
        v10 = *(int8_t *)(a2->f0x18_64 + v6);
        v11 = v7;
        v12 = *(uint32_u *)(a3 + (v10 << 2));
        if (v12 > 32767) goto continue_b11;
        v13 = v12 * a2->f0x38_32;
        v14 = *(uint16_u *)(a2->f0x10_64 + (v10 << 1));
        v15 = v14 - v8;
        v16 = v_fconvert32to64x2((uint64_t)as_u32((float)v3));
        v17 = (uint64_t)a4 + ((int64_t)v15 << 2);
        v18 = v17 < v5 ? v17 : v5;
        v19 = v_fconvert32to64x2((uint64_t)as_u32((float)(int32_t)(v13 - v3) / (float)v15));
        v20 = v_fconvert64to32x2(insert128(v19, as_u64(as_f64((uint64_t)v19) * 0.0908339713445762), 0, 64));
        v21 = v_fconvert64to32x2(insert128(v16, as_u64(as_f64((uint64_t)v16) * 0.0908339713445762 - 23.1626626928669), 0, 64));
        v22 = v_fconvert64to32x2(insert128(v19, as_u64(as_f64((uint64_t)v19) * -373463.931103), 0, 64));
        v23 = v_fconvert64to32x2(insert128(v19, as_u64(as_f64((uint64_t)v19) * -3.90516593047587e-10), 0, 64));
        v24 = v_fconvert64to32x2(insert128(0x41d0645f6dd67238, as_u64(1100053943.3507214 - as_f64((uint64_t)v16) * 373463.931103), 0, 64));
        v25 = v_fconvert64to32x2(insert128(0x3e7f2a71de07d718, as_u64(1.161016522989446e-7 - as_f64((uint64_t)v16) * 3.90516593047587e-10), 0, 64));
        if ((uint64_t)a4 < v18) {
            v26 = u128(0x4040000040000000, 0x3f80000000000000);
            do {
                v27 = v_sitof32x4(v_ftosi_rne32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(((uint128_t)v20 << 96) | (((uint128_t)v20 << 64) | (((uint64_t)v20 << 32) | v20)), v26), ((uint128_t)v21 << 96) | (((uint128_t)v21 << 64) | (((uint64_t)v21 << 32) | v21))), u128(0x3efffeb03efffeb0, 0x3efffeb03efffeb0))));
                *(uint128_u *)a4 = v_ftosi_rne32x4(v_fadd32x4(rcpps(v_fadd32x4(v_fadd32x4(v_fmul32x4(((uint128_t)v23 << 96) | (((uint128_t)v23 << 64) | (((uint64_t)v23 << 32) | v23)), v26), ((uint128_t)v25 << 96) | (((uint128_t)v25 << 64) | (((uint64_t)v25 << 32) | v25))), v_fmul32x4(v27, u128(0x3193b8793193b879, 0x3193b8793193b879)))), v_fadd32x4(v_fadd32x4(v_fmul32x4(((uint128_t)v22 << 96) | (((uint128_t)v22 << 64) | (((uint64_t)v22 << 32) | v22)), v26), ((uint128_t)v24 << 96) | (((uint128_t)v24 << 64) | (((uint64_t)v24 << 32) | v24))), v_fmul32x4(v27, u128(0x4b3ebc8d4b3ebc8d, 0x4b3ebc8d4b3ebc8d)))));
                a4 = a4 + 16;
                v26 = v_fadd32x4(v26, u128(0x4080000040800000, 0x4080000040800000));
            } while ((uint64_t)a4 < v18);
            v11 = a2->f0x34_32;
        }
        a4 = (void *)v18;
        v3 = v13;
        v8 = v14;
    continue_b11:
        v28 = v9 + 1;
        if (v28 >= v11) break;
        v6 = v6 + 1;
        v7 = v11;
        v9 = v28;
    }
    return 1;
}
