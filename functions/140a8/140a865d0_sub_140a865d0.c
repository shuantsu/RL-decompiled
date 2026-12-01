/* sub_140a865d0 @ 0x140a865d0
 * 666 bytes, 30 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8673a sub_140a5ec10
 *   0x140a867b6 sub_140855290
 *   0x140a86819 sub_1402d86e0
 * structure: 16 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a865d0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a865d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1008];
    uint64_t f0x3f0_64;
    uint32_t f0x3f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a865d0_0) == 1020, "");

struct s_140a865d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a865d0_32) == 76, "");

struct s_140a865d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a865d0_33) == 28, "");

// 0x140a865d0 sub_140a865d0 (666 bytes)
// likely: that there is no result (heuristic)
void sub_140a865d0(struct s_140a865d0_0 *a1, float a2, float a3, int32_t a4)
{
    struct s_140a865d0_32 *v1;
    int32_t v2, v11, v13, v14, v18, v22, v32, v36;
    void *v3, *v23, *v25, *v28;
    uint32_t v4, v5, v6, v7, v10, v12, v15, v16, v17, v19, v26, v31, v33, v34;
    uint64_t v8, v9, v24, v27, v29, v30, v35, v37;
    uint128_t v20, v21;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[8];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint64_t local_50;
    uint64_t local_48;

    if (a4 != a4 / 6 * 6) {
        return;
    }
    v1 = (void *)a1 + 976;
    v2 = a1->f0x3f8_32;
    v3 = (void *)a1 + 992;
    if (v2 == 0) {
        v4 = 0;
        v5 = 0;
        v6 = 1;
        v7 = 0;
    } else {
        v8 = a1->f0x3f0_64;
        v9 = (v8 == 0 ? (uint64_t)v3 : 0) | v8;
        v10 = *(uint32_u *)v9;
        v11 = (v2 - 1) / 32;
        if (v10 != 0) {
            v12 = v10;
            v7 = 0;
            v5 = 0;
        } else {
            v13 = 0;
            v7 = 0;
            do {
                v7 = v7 + 32;
                v14 = v13 + 1;
                if (v14 > v11) {
                    v4 = v2;
                    v5 = v14;
                    v6 = 1;
                    goto L_b9;
                }
                v15 = *(uint32_u *)(v9 + ((int64_t)v13 << 2) + 4);
                v13 = v14;
            } while (v15 == 0);
            v12 = v15;
            v5 = v14;
        }
        v16 = -v12 & v12;
        if (v16 != 0) {
            v17 = 31 - (uint32_t)(v16 == 0 ? (uint64_t)(uint32_t)v11 : (uint64_t)(31 - clz32(v16)));
        } else {
            v17 = 32;
        }
        v18 = v7 - v17 + 31;
        v4 = v18 > v2 ? v2 : v18;
        v6 = v16;
    }
L_b9:
    *(uint32_u *)&local_88[12] = v4;
    v19 = *(uint32_u *)&local_88[12];
    *(ptr_u *)local_98 = v1;
    *(uint32_u *)&local_98[8] = v5;
    *(uint32_u *)&local_98[12] = v6;
    v20 = *(uint128_u *)local_98;
    *(ptr_u *)local_88 = v3;
    *(uint32_u *)&local_88[8] = 0xffffffff;
    v21 = *(uint128_u *)local_88;
    *(uint32_u *)local_78 = v7;
    *(uint128_u *)local_70 = v20;
    *(uint32_u *)&local_78[4] = v19;
    local_50 = *(uint64_u *)local_78;
    *(uint128_u *)local_60 = v21;
    local_48 = (uint64_t)v1;
    for (;;) {
        v22 = *(uint32_u *)&local_60[12];
        if (v22 < 0) break;
        if (v22 >= *(int32_u *)(*(uint64_u *)local_60 + 24)) break;
        v23 = *(ptr_u *)local_70;
        v24 = (int64_t)v22 << 6;
        v25 = (void *)(*(uint64_u *)v23 + v24);
        if (a3 > *(float_u *)(v25 + 36)) {
            sub_140a5ec10(v25, (void *)a1 + 152);
        }
        if (!(a2 > *(float_u *)(*(uint64_u *)v23 + v24 + 36))) goto continue_b27;
        v26 = v1->f0x48_32;
        if (v26 != 0) {
            v27 = v1->f0x40_64;
            v28 = (void *)v1->f0x0_64;
            v29 = v24 + (uint64_t)v28;
            v30 = ((v27 == 0 ? (uint64_t)v1 + 56 : 0) | v27) + (((int32_t)(v26 - 1) & (int64_t)*(int32_u *)(v29 + 60)) << 2);
            v31 = *(uint32_u *)v30;
            if (v31 != -1) {
                v32 = v31;
                for (;;) {
                    if (v32 == v22) break;
                    v30 = ((int64_t)v32 << 6) + 56 + (uint64_t)v28;
                    v33 = *(uint32_u *)v30;
                    if (v33 == -1) goto L_b21;
                    v32 = v33;
                }
                *(uint32_u *)v30 = *(uint32_u *)(v29 + 56);
            }
        }
    L_b21:
        sub_140855290(v1->f0x0_64 + 8 + v24);
        if ((int32_t)v1->f0x34_32 < 1) {
            v34 = 0xffffffff;
        } else {
            v34 = v1->f0x30_32;
        }
        *(uint32_u *)(v24 + v1->f0x0_64) = v34;
        v1->f0x34_32 = v1->f0x34_32 + 1;
        v1->f0x30_32 = v22;
        v35 = v1->f0x20_64;
        if (v22 > -1) {
            v36 = v22;
        } else {
            v36 = v22 + 31;
        }
        v37 = ((v35 == 0 ? (uint64_t)v1 + 16 : 0) | v35) + ((int64_t)(v36 >> 5) << 2);
        *(uint32_u *)v37 = *(uint32_u *)v37 & ~shl32(1, (uint8_t)((uint32_t)v22 & 0x1f));
    continue_b27:
        *(uint32_u *)&local_60[8] = *(uint32_u *)&local_60[8] & ~*(uint32_u *)&local_70[12];
        sub_1402d86e0(&local_70[8]);
        v1 = (struct s_140a865d0_32 *)local_48;
    }
    return;
}
