/* sub_140a5eab0 @ 0x140a5eab0
 * 345 bytes, 19 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5eace sub_140a58cf0
 *   0x140a5eb46 sub_140a5e750
 *   0x140a5eb97 sub_140a58df0
 * tail calls:
 *   sub_140a7e3f0
 * structure: 10 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a5eab0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a5eab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[40];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[892];
    uint64_t f0x3f0_64;
    uint32_t f0x3f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5eab0_0) == 1020, "");

// 0x140a5eab0 sub_140a5eab0 (345 bytes)
// likely: that there is no result (heuristic)
void sub_140a5eab0(struct s_140a5eab0_0 *a1)
{
    uint32_t v1, v4;
    void *v2;
    int32_t v3, v5, v6, v7, v8, v10, v11, v12, v13, v14, v16, v17;
    uint64_t v9, v15;

    v1 = a1->f0x30_32 - a1->f0x5c_32;
    v2 = (void *)a1 + 40;
    sub_140a58cf0(v2, v1);
    if (v1 < 4) {
        v3 = 1;
    } else {
        v4 = v1 >> 1;
        v3 = (uint32_t)1 << ((uint8_t)((32 - clz32(v4 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v4 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v1 >= 1) {
        v5 = a1->f0x70_32;
        if (v5 != 0) {
            if (v5 >= v3 && v5 <= v3) goto L_140a5eb4d;
        }
        a1->f0x70_32 = v3;
        sub_140a5e750(v2);
        goto L_b12;
    }
L_140a5eb4d:
    v6 = a1->f0x70_32;
    if (v6 != 0) {
        if (v6 >= 1) {
            v7 = v6;
            v8 = 0;
            do {
                v9 = a1->f0x68_64;
                v10 = v8 + 1;
                *(uint32_u *)(((v9 == 0 ? (uint64_t)a1 + 96 : 0) | v9) + ((((int64_t)v7 - 1) & v8) << 2)) = 0xffffffff;
                v11 = a1->f0x70_32;
                v7 = v11;
                v8 = v10;
            } while (v8 < v7);
        }
    }
L_b12:
    sub_140a58df0((void *)a1 + 944, 0);
    v12 = a1->f0x3f8_32;
    if (v12 != 0) {
        if (v12 >= 1) {
            v13 = v12;
            v14 = 0;
            do {
                v15 = a1->f0x3f0_64;
                v16 = v14 + 1;
                *(uint32_u *)(((v15 == 0 ? (uint64_t)a1 + 1000 : 0) | v15) + ((((int64_t)v13 - 1) & v14) << 2)) = 0xffffffff;
                v17 = a1->f0x3f8_32;
                v13 = v17;
                v14 = v16;
            } while (v14 < v13);
        }
    }
    sub_140a7e3f0((void *)a1 + 120); return;
}
