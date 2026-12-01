/* sub_14041fa10 @ 0x14041fa10
 * 963 bytes, 26 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419becf0, unwind sub_1419bed20
 * calls:
 *   0x14041fa65 class_141bff430::class_141bff430
 *   0x14041fa79 sub_140550b60
 *   0x14041fa90 (indirect)
 *   0x14041fa95 sub_14054abe0
 *   0x14041faa2 atexit
 *   0x14041faae sub_140498d70
 *   0x14041fb2f sub_140498d70
 *   0x14041fbcf sub_14057d9c0
 *   0x14041fc00 (indirect)
 *   0x14041fc0f sub_1404214c0
 *   0x14041fc14 sub_14054bf70
 *   0x14041fc41 (indirect)
 *   0x14041fc91 (indirect)
 *   0x14041fcac (indirect)
 *   0x14041fcc7 (indirect)
 *   0x14041fcfb (indirect)
 *   0x14041fd31 sub_14054c000
 *   0x14041fd54 (indirect)
 *   0x14041fd74 (indirect)
 *   0x14041fd8c (indirect)
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x141b85978 g_141b85978 stored
 *   0x1422b1540 g_1422b1540 arg
 *   0x1422b6270 g_1422b6270 addr
 *   0x1422c2830 g_1422c2830 read 8
 *   0x1422c2940 g_1422c2940 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1424f34bc g_1424f34bc write 4
 *   0x1424f3700 g_1424f3700 read|write|arg 8
 *   0x1424f3748 g_1424f3748 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_14041fa10(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read rdx, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14041fa10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041fa10_32) == 56, "");

struct s_14041fa10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041fa10_33) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_14041fa10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041fa10_34) == 76, "");

struct s_1404214c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14041fa10 sub_14041fa10 (963 bytes)
// likely: that there is no result (heuristic)
void sub_14041fa10(void *a1, float a2, void *a3)
{
    uint32_t v1, v6, v9, v15, v18, v21, v25;
    struct s_14041fa10_33 *v2;
    int32_t v3, v8, v12, v17, v24, v36;
    void *v4, *v7, *v13, *v16, *v20, *v22, *v23, *v28, *v30, *v31, *v33, *v35;
    uint64_t v5, v14, v26, v27, v29, v32, v34;
    struct s_14057d9c0_2 *v10;
    struct s_14041fa10_34 *v11;
    struct s_1404214c0_0 *v19;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[20];
    uint64_t local_60;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(float_u *)&g_1424f34bc = a2;
    v1 = *(uint32_u *)&g_1424f3748;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f3748 = v1 | 1;
        class_141bff430__ctor((struct class_141bff430 *)&g_1424f3700);
        *(ptr_u *)&g_1424f3700 = (void *)&g_141b85978;
        if ((uint32_t)sub_140550b60() == 0) {
            sub_14054abe0(&g_1424f3700);
        } else {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1424f3700 + 48))(&g_1424f3700) /* likely */;
        }
        atexit(sub_141a03bd0);
    }
    v2 = (struct s_14041fa10_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v3 = v2->f0x48_32;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v5 = v2->f0x40_64;
        v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)v2 + 56 : 0) | v5) + (((uint64_t)((int64_t)v3 - 1) & 0x422c2940) << 2));
        if (v6 == -1) {
            v4 = NULL;
        } else {
            v7 = (void *)v2->f0x0_64;
            v8 = v6;
            for (;;) {
                v4 = v7 + (int64_t)v8 * 24;
                if (*(uint64_u *)v4 == (uint64_t)&g_1422c2940) break;
                v9 = *(uint32_u *)(v4 + 16);
                if (v9 == -1) {
                    v4 = NULL;
                    break;
                }
                v8 = v9;
            }
        }
    }
    v10 = *(ptr_u *)(v4 == NULL ? 0 : (uint64_t)v4 + 8);
    v11 = (struct s_14041fa10_34 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v12 = v11->f0x48_32;
    if (v12 == 0) {
        v13 = NULL;
    } else {
        v14 = v11->f0x40_64;
        v15 = *(uint32_u *)(((v14 == 0 ? (uint64_t)v11 + 56 : 0) | v14) + (((uint64_t)((int64_t)v12 - 1) & 0x422b6270) << 2));
        if (v15 == -1) {
            v13 = NULL;
        } else {
            v16 = (void *)v11->f0x0_64;
            v17 = v15;
            for (;;) {
                v13 = v16 + (int64_t)v17 * 24;
                if (*(uint64_u *)v13 == (uint64_t)&g_1422b6270) break;
                v18 = *(uint32_u *)(v13 + 16);
                if (v18 == -1) {
                    v13 = NULL;
                    break;
                }
                v17 = v18;
            }
        }
    }
    v19 = *(ptr_u *)(v13 == NULL ? 0 : (uint64_t)v13 + 8);
    sub_14057d9c0(&g_1424f3700, *(uint64_u *)&g_1422c2830, v10, v19, 16, 0, 0);
    shadow_3 = 0;
    v20 = a3 + 48;
    v21 = 0;
    do {
        v22 = *(ptr_u *)&g_1424f43b0;
        VCALL(v22, 153)(v22, *(uint64_u *)v20, 0) /* likely */;
        sub_1404214c0(v19, v21, a1);
        sub_14054bf70();
        *(uint64_u *)local_78 = 0xffffffff00000000;
        *(uint64_u *)&local_78[8] = 0xffffffffffffffff;
        *(uint32_u *)&local_78[16] = 0xffffffff;
        local_60 = 0;
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 63)(v23, *(uint64_u *)v20, 0, local_78) /* likely */;
        v24 = v21 + 1;
        v20 = v20 + 8;
        v21 = v24;
    } while ((int32_t)v21 < 6);
    local_80 = 0;
    v25 = 0;
    do {
        v26 = v25;
        v27 = VCALL(a1, 15)(a1, &shadow_3, v26) /* likely */;
        v28 = *(ptr_u *)&g_1424f43b0;
        VCALL(v28, 153)(v28, *(uint64_u *)v27, 0) /* likely */;
        v29 = shadow_3;
        if (v29 != 0) {
            v30 = *(ptr_u *)&g_1424f43b0;
            VCALL(v30, 227)(v30, v29) /* likely */;
        }
        v31 = *(ptr_u *)&g_1424f43b0;
        VCALL(v31, 176)(v31, 1, &g_1422b1540, 1, 0, 0, 255) /* likely */;
        sub_14054c000(-1.0f, -1.0f, 0.0, 0.0, 0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000, a3, 0);
        *(uint64_u *)&local_78[4] = 0xffffffffffffffff;
        *(uint64_u *)&local_78[12] = 0xffffffffffffffff;
        local_60 = 0;
        *(uint32_u *)local_78 = v25;
        v32 = VCALL(a1, 15)(a1, &local_88, v26) /* likely */;
        v33 = *(ptr_u *)&g_1424f43b0;
        VCALL(v33, 63)(v33, *(uint64_u *)v32, 0, local_78) /* likely */;
        v34 = local_88;
        if (v34 != 0) {
            v35 = *(ptr_u *)&g_1424f43b0;
            VCALL(v35, 227)(v35, v34) /* likely */;
        }
        v36 = v25 + 1;
        v25 = v36;
        a3 = a3 + 8;
    } while ((int32_t)v25 < 6);
    return;
}
