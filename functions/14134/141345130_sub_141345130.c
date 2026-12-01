/* sub_141345130 @ 0x141345130
 * 559 bytes, 16 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134514d __chkstk
 *   0x141345193 memcpy (import)
 *   0x1413451a4 memcpy (import)
 *   0x141345329 memcpy (import)
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141345130(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141345130_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t f0x3a_8;
    uint8_t f0x3b_8;
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint8_t f0x3e_8;
    uint8_t f0x3f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141345130_0) == 64, "");

// 0x141345130 sub_141345130 (559 bytes)
// likely: that there is no result (heuristic)
void sub_141345130(struct s_141345130_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v8, v9, v11, v12, v13, v14, v15, v16, v21, v22, v23, v24, v25, v26, v27,
        v28;
    uint32_t v5, v10, v17, v19;
    void *v7, *v18, *v20;

    __chkstk();
    a1->f0x0_64 = a1->f0x0_64 + a3;
    v1 = a1->f0x8_64;
    v2 = a1->f0x10_64;
    v3 = a1->f0x18_64;
    v4 = a1->f0x20_64;
    v5 = a1->f0x28_32;
    if (v5 != 0) {
        v6 = 8 - v5;
        v7 = (void *)a1 + 56 + v5;
        if (a3 < v6) {
            memcpy(v7) /* likely */;
            a1->f0x28_32 = a1->f0x28_32 + (uint32_t)a3;
            return;
        }
        memcpy(v7, a2, v6) /* likely */;
        v8 = ((((((((((uint64_t)a1->f0x3f_8 << 8) | a1->f0x3e_8) << 8) | a1->f0x3d_8) << 8) | a1->f0x3c_8) << 8) | a1->f0x3b_8) << 8) | a1->f0x3a_8;
        v9 = (((v8 << 8) | a1->f0x39_8) << 8) | a1->f0x38_8;
        v10 = a1->f0x30_32;
        v4 = v4 ^ v9;
        if (v10 != 0) {
            v11 = v10;
            do {
                v12 = v1 + v2;
                v13 = v3 + v4;
                v14 = rol64(v2, 13) ^ v12;
                v15 = rol64(v4, 16) ^ v13;
                v16 = v13 + v14;
                v1 = rol64(v12, 32) + v15;
                v2 = rol64(v14, 17) ^ v16;
                v4 = rol64(v15, 21) ^ v1;
                v3 = rol64(v16, 32);
                v11 = v11 - 1;
            } while (v11 != 0);
        }
        a3 = a3 - v6;
        a2 = a2 + v6;
        v1 = v1 ^ v9;
    }
    v17 = (uint32_t)a3 & 7;
    v18 = a2 - v17 + a3;
    if (a2 != v18) {
        v19 = a1->f0x30_32;
        v20 = a2 + 6;
        for (;;) {
            v21 = ((((((((((uint64_t)*(uint8_t *)(v20 + 1) << 8) | *(uint8_t *)v20) << 8) | *(uint8_t *)(v20 - 1)) << 8) | *(uint8_t *)(v20 - 2)) << 8) | *(uint8_t *)(v20 - 3)) << 8) | *(uint8_t *)(v20 - 4);
            v22 = (((v21 << 8) | *(uint8_t *)(v20 - 5)) << 8) | *(uint8_t *)(v20 - 6);
            v4 = v4 ^ v22;
            if (v19 == 0) goto continue_b11;
            v23 = v19;
            do {
                v24 = v1 + v2;
                v25 = v3 + v4;
                v26 = rol64(v2, 13) ^ v24;
                v27 = rol64(v4, 16) ^ v25;
                v28 = v25 + v26;
                v1 = rol64(v24, 32) + v27;
                v2 = rol64(v26, 17) ^ v28;
                v4 = rol64(v27, 21) ^ v1;
                v3 = rol64(v28, 32);
                v23 = v23 - 1;
            } while (v23 != 0);
        continue_b11:
            v1 = v1 ^ v22;
            if ((uint64_t)v20 + 2 != (uint64_t)v18) {
                v20 = v20 + 8;
            } else {
                break;
            }
        }
    }
    if (v17 != 0) {
        memcpy((void *)a1 + 56, v18, v17) /* likely */;
    }
    a1->f0x28_32 = v17;
    a1->f0x8_64 = v1;
    a1->f0x10_64 = v2;
    a1->f0x18_64 = v3;
    a1->f0x20_64 = v4;
    return;
}
