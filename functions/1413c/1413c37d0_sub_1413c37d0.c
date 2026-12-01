/* sub_1413c37d0 @ 0x1413c37d0
 * 494 bytes, 22 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c3847 memcpy (import)
 *   0x1413c3875 memcpy (import)
 *   0x1413c389a sub_1413c39c0
 *   0x1413c395b memcpy (import)
 *   0x1413c397e memcpy (import)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413c37d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c37d0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1413c37d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c37d0_0) == 124, "");

// 0x1413c37d0 sub_1413c37d0 (494 bytes)
// likely: the result (heuristic)
int32_t sub_1413c37d0(struct s_1413c37d0_0 *a1, void *a2, int32_t a3)
{
    int32_t v1, v2, v5, v6, v7, v8, v11, v12, v13, v16, v17, v18, v19, v20, v21;
    uint32_t v3, v9, v10, v15;
    uint64_t v4, v14, v24;
    void *v22, *v23;

    v1 = a1->f0x70_32;
    v2 = a1->f0x64_32;
    if (v1 >= v2) {
        v3 = a3;
        v4 = 0;
    } else {
        v5 = a1->f0x74_32;
        v6 = v2 - v1;
        v7 = v6 > a3 ? a3 : v6;
        if (v6 <= v5) {
            v8 = v7;
            v9 = v6;
        } else {
            v10 = a1->f0x78_32;
            v11 = v10 - v6 + v5;
            v12 = v10 - v11;
            v13 = v12 <= v7 ? v12 : v7;
            memcpy(a2, (void *)a1 + 124 + v11, (int64_t)v13) /* likely */;
            v8 = v7 - v13;
            v9 = v6 - v13;
            a2 = a2 + v13;
        }
        if (v8 >= 1) {
            v14 = v8;
            memcpy(a2, (void *)a1 + 124 + (int32_t)(a1->f0x74_32 - v9), v14) /* likely */;
            a2 = a2 + v14;
        }
        a1->f0x70_32 = a1->f0x70_32 + v7;
        v3 = a3 - v7;
        v4 = (uint32_t)v7;
    }
    if ((int32_t)v3 < 1) {
        v15 = v4;
    } else {
        v16 = (uint32_t)sub_1413c39c0(a1, a2, v3);
        if (v16 < 4096) {
            if (v16 < 1) {
                a1->f0x70_32 = a1->f0x64_32;
                return (uint32_t)v16 + v4;
            }
            v17 = 4096 - a1->f0x74_32;
            v18 = v17 < v16 ? v17 : v16;
            if (v18 >= 1) {
                memcpy((void *)a1 + 124 + (int32_t)a1->f0x74_32, a2, (int64_t)v18) /* likely */;
                a1->f0x74_32 = a1->f0x74_32 + v18;
                a2 = a2 + v18;
            }
            if (v16 > v18) {
                v19 = v16 - v18;
                a1->f0x74_32 = v19;
                memcpy((void *)a1 + 124, a2, (int64_t)v19) /* likely */;
            }
            v20 = a1->f0x78_32;
            if (v20 <= 4095) {
                v21 = v20 + v16;
                a1->f0x78_32 = v21 > 4096 ? 4096 : v21;
            }
            a1->f0x70_32 = a1->f0x64_32;
            v15 = (uint32_t)v16 + v4;
        } else {
            a1->f0x74_32 = 4096;
            a1->f0x78_32 = 4096;
            v22 = (void *)a1 + 124;
            v23 = a2 + (v16 - 4096);
            v24 = 32;
            do {
                *(uint128_u *)v22 = *(uint128_u *)v23;
                *(uint128_u *)(v22 + 16) = *(uint128_u *)(v23 + 16);
                *(uint128_u *)(v22 + 32) = *(uint128_u *)(v23 + 32);
                *(uint128_u *)(v22 + 48) = *(uint128_u *)(v23 + 48);
                *(uint128_u *)(v22 + 64) = *(uint128_u *)(v23 + 64);
                *(uint128_u *)(v22 + 80) = *(uint128_u *)(v23 + 80);
                *(uint128_u *)(v22 + 96) = *(uint128_u *)(v23 + 96);
                *(uint128_u *)(v22 + 112) = *(uint128_u *)(v23 + 112);
                v22 = v22 + 128;
                v23 = v23 + 128;
                v24 = v24 - 1;
            } while (v24 != 0);
            a1->f0x70_32 = a1->f0x64_32;
            v15 = (uint32_t)v16 + v4;
        }
    }
    return v15;
}
