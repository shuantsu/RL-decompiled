/* sub_1407b71b0 @ 0x1407b71b0
 * 629 bytes, 30 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b71de sub_1407cd100
 *   0x1407b72b0 memmove (import)
 *   0x1407b7323 sub_140324c10
 *   0x1407b7379 sub_1407eac80
 *   0x1407b73bd sub_1407ebe70
 *   0x1407b73e3 sub_1407d78a0
 *   0x1407b73f0 sub_1407ee770
 *   0x1407b7407 sub_140324820
 * structure: 18 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: void sub_1407b71b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407a6950_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1407b71b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407b71b0_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint64_t f0x64_64;
    uint32_t f0x6c_32;
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* struct s_1407ebe70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b71b0_0) == 144, "");

struct s_1407b71b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[632];
    uint64_t f0x2e0_64; /* struct s_1407eac80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b71b0_32) == 744, "");

struct s_1407eac80_0; /* likely: accessed elsewhere (types.h) */

struct s_1407ebe70_1; /* likely: accessed elsewhere (types.h) */

struct s_1407d78a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407b71b0 sub_1407b71b0 (629 bytes)
// likely: that there is no result (heuristic)
void sub_1407b71b0(struct s_1407b71b0_0 *a1)
{
    uint64_t v1, v3, v14, v16, v22, v23;
    int32_t v2, v6, v7, v10, v13, v15, v20;
    void *v4, *v5, *v12, *v18, *v21;
    int64_t v8;
    uint32_t v9, v11;
    struct s_1407eac80_0 *v17;
    struct s_1407ebe70_1 *v19;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_48[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    sub_1407cd100(a1, &local_58);
    shadow_0 = 0;
    if ((int32_t)a1->f0x18_32 >= 1) {
        shadow_1 = 0;
        v1 = 0;
        v2 = 0;
        do {
            v3 = (uint64_t)*(uint16_u *)(v1 + a1->f0x10_64) * 56;
            v4 = *(ptr_u *)(a1->f0x0_64 + 96);
            shadow_2 = (uint64_t)v4;
            v5 = v4 + v3;
            v6 = *(uint32_u *)(v5 + 24);
            if (v6 == 0) goto continue_b14;
            v7 = 0;
            v8 = 0;
            v9 = *(uint64_u *)*(uint64_u *)(v5 + 16) != (uint64_t)a1;
            v10 = 0;
            do {
                v11 = v7 + 1;
                v8 = v8 + 1;
                if (v8 < v6) {
                    v12 = (void *)(*(uint64_u *)(v4 + v3 + 16) + (v8 << 3));
                    while (v9 == (*(uint64_u *)v12 != (uint64_t)a1)) {
                        v11 = v11 + 1;
                        v8 = v8 + 1;
                        if (v8 >= v6) break;
                        v12 = v12 + 8;
                    }
                }
                v13 = v11 - v7;
                if (v9 == 0) goto continue_b12;
                if (v10 != v7) {
                    v14 = *(uint64_u *)(v4 + v3 + 16);
                    memmove(v14 + ((int64_t)v10 << 3), v14 + ((int64_t)v7 << 3), (int64_t)v13 << 3) /* likely */;
                    v4 = (void *)shadow_2;
                }
                v10 = v10 + v13;
            continue_b12:
                v7 = v11;
                v9 = v9 ^ 1;
            } while (v8 < v6);
            *(uint32_u *)(v4 + v3 + 24) = v10;
            v2 = shadow_0;
        continue_b14:
            v15 = v2 + 1;
            shadow_0 = v15;
            v1 = shadow_1 + 2;
            shadow_1 = v1;
            v2 = v15;
        } while (v2 < (int32_t)a1->f0x18_32);
    }
    a1->f0x18_32 = 0;
    if (a1->f0x1c_32 != 0) {
        a1->f0x1c_32 = 0;
        v16 = a1->f0x10_64;
        if (v16 != 0) {
            a1->f0x10_64 = sub_140324c10(v16, 0, 8) /* likely */;
        }
    }
    a1->f0x64_64 = 0;
    a1->f0x6c_32 = 0;
    a1->f0x58_64 = a1->f0x64_64;
    a1->f0x60_32 = a1->f0x6c_32;
    a1->f0x70_8 = 0;
    if (a1->f0x78_64 != 0) {
        v17 = *(ptr_u *)(a1->f0x0_64 + 736);
        if (v17 != NULL) {
            *(uint128_u *)local_48 = *(uint128_u *)&a1->f0x78_64;
            sub_1407eac80(v17, local_48);
            *(uint64_u *)local_48 = 0;
            *(uint32_u *)&local_48[8] = 0xffffffff;
            *(uint128_u *)&a1->f0x78_64 = *(uint128_u *)local_48;
        }
    }
    v18 = (void *)local_58;
    if (*(uint32_u *)&g_1423c1728 == 0) {
        v19 = (struct s_1407ebe70_1 *)a1->f0x88_64;
        if (v19 != NULL) {
            sub_1407ebe70(a1->f0x0_64 + 256, v19);
            a1->f0x88_64 = 0;
        }
        v20 = *(uint32_u *)local_50;
        if (v20 >= 1) {
            v21 = v18;
            v22 = (uint32_t)v20;
            do {
                v23 = sub_1407d78a0(*(uint64_u *)v21);
                sub_1407ee770(*(uint64_u *)v21, (uint32_t)v23, 0);
                v21 = v21 + 8;
                v22 = v22 - 1;
            } while (v22 != 0);
        }
    }
    if (v18 != NULL) {
        sub_140324820(v18) /* likely */;
    }
    return;
}
