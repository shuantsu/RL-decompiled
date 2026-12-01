/* sub_14049e730 @ 0x14049e730
 * 576 bytes, 18 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c1f20, unwind sub_1419c1f40
 * calls:
 *   0x14049e762 sub_140498d70
 *   0x14049e7df sub_140498d70
 *   0x14049e873 class_141bff430::class_141bff430
 *   0x14049e887 sub_140550b60
 *   0x14049e89e (indirect)
 *   0x14049e8a3 sub_14054abe0
 *   0x14049e8b0 atexit
 *   0x14049e8db sub_14057d9c0
 *   0x14049e8e6 sub_1404a0d30
 *   0x14049e941 (indirect)
 *   0x14049e952 __security_check_cookie
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x141b85978 g_141b85978 stored
 *   0x1422bbc90 g_1422bbc90 addr
 *   0x1422c2830 g_1422c2830 read 8
 *   0x1422c2940 g_1422c2940 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f5290 g_1424f5290 read|write|arg 8
 *   0x1424f52d8 g_1424f52d8 read|write 4
 * interface:
 *   signature: void sub_14049e730(i64 a0@rcx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14049d660_32 (likely: the first parameter of 12 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14049e730_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049e730_32) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_14049e730_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049e730_33) == 76, "");

struct s_1404a0d30_0; /* likely: accessed elsewhere (types.h) */

struct s_14049e730_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049e730_34) == 56, "");

// 0x14049e730 sub_14049e730 (576 bytes)
// likely: that there is no result; parameter a1 (heuristic)
void sub_14049e730(uint64_t a1)
{
    struct s_14049e730_32 *v1;
    int32_t v2, v7, v11, v16;
    void *v3, *v6, *v12, *v15, *v20;
    uint64_t v4, v13;
    uint32_t v5, v8, v14, v17, v19;
    struct s_14057d9c0_2 *v9;
    struct s_14049e730_33 *v10;
    struct s_1404a0d30_0 *v18;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14049e730_32 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v2 = v1->f0x48_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = v1->f0x40_64;
        v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)v1 + 56 : 0) | v4) + (((uint64_t)((int64_t)v2 - 1) & 0x422c2940) << 2));
        if (v5 == -1) {
            v3 = NULL;
        } else {
            v6 = (void *)v1->f0x0_64;
            v7 = v5;
            for (;;) {
                v3 = v6 + (int64_t)v7 * 24;
                if (*(uint64_u *)v3 == (uint64_t)&g_1422c2940) break;
                v8 = *(uint32_u *)(v3 + 16);
                if (v8 == -1) {
                    v3 = NULL;
                    break;
                }
                v7 = v8;
            }
        }
    }
    v9 = *(ptr_u *)(v3 == NULL ? 0 : (uint64_t)v3 + 8);
    v10 = (struct s_14049e730_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v11 = v10->f0x48_32;
    if (v11 == 0) {
        v12 = NULL;
    } else {
        v13 = v10->f0x40_64;
        v14 = *(uint32_u *)(((v13 == 0 ? (uint64_t)v10 + 56 : 0) | v13) + (((uint64_t)((int64_t)v11 - 1) & 0x422bbc90) << 2));
        if (v14 == -1) {
            v12 = NULL;
        } else {
            v15 = (void *)v10->f0x0_64;
            v16 = v14;
            for (;;) {
                v12 = v15 + (int64_t)v16 * 24;
                if (*(uint64_u *)v12 == (uint64_t)&g_1422bbc90) break;
                v17 = *(uint32_u *)(v12 + 16);
                if (v17 == -1) {
                    v12 = NULL;
                    break;
                }
                v16 = v17;
            }
        }
    }
    v18 = *(ptr_u *)(v12 == NULL ? 0 : (uint64_t)v12 + 8);
    v19 = *(uint32_u *)&g_1424f52d8;
    if (((uint8_t)v19 & 1) == 0) {
        *(uint32_u *)&g_1424f52d8 = v19 | 1;
        class_141bff430__ctor((struct class_141bff430 *)&g_1424f5290);
        *(ptr_u *)&g_1424f5290 = (void *)&g_141b85978;
        if ((uint32_t)sub_140550b60() == 0) {
            sub_14054abe0(&g_1424f5290);
        } else {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1424f5290 + 48))(&g_1424f5290) /* likely */;
        }
        atexit(sub_141a06b30);
    }
    sub_14057d9c0(&g_1424f5290, *(uint64_u *)&g_1422c2830, v9, v18, 16, 0, 0);
    sub_1404a0d30(v18, a1) /* likely */;
    local_58 = u128(0x3f8000003f800000, 0xbf8000003f800000);
    local_48 = u128(0x3f80000000000000, 0xbf800000bf800000);
    local_38 = u128(0x3f800000, 0x3f8000003f800000);
    local_28 = 0x3f800000bf800000;
    v20 = *(ptr_u *)&g_1424f43b0;
    VCALL(v20, 169)(v20, 1, 2, &local_58, 16) /* likely */;
    return;
}
