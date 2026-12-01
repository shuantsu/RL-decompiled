/* sub_14040efb0 @ 0x14040efb0
 * 704 bytes, 25 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bdfd0, unwind sub_1419bdff0
 * calls:
 *   0x14040effc sub_140498d70
 *   0x14040f07f sub_140498d70
 *   0x14040f113 class_141bff430::class_141bff430
 *   0x14040f127 sub_140550b60
 *   0x14040f13e (indirect)
 *   0x14040f143 sub_14054abe0
 *   0x14040f150 atexit
 *   0x14040f17d sub_14057d9c0
 *   0x14040f1ae sub_140427b20
 *   0x14040f1c4 sub_140421d70
 *   0x14040f1df sub_140425580
 *   0x14040f228 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b85978 g_141b85978 stored
 *   0x1422b5fc0 g_1422b5fc0 arg
 *   0x1422b5fe8 g_1422b5fe8 read 8
 *   0x1422b5ff0 g_1422b5ff0 read 4
 *   0x1422b5ff4 g_1422b5ff4 read 4
 *   0x1422b6020 g_1422b6020 read 8
 *   0x1422b6030 g_1422b6030 addr
 *   0x1422b6470 g_1422b6470 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1424f37a0 g_1424f37a0 read|write|arg 8
 *   0x1424f37e8 g_1424f37e8 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_14040efb0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, v128 a3@xmm3, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404616a0_2; /* likely: accessed elsewhere (types.h) */

struct s_14040efb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040efb0_1) == 144, "");

struct s_14040efb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040efb0_32) == 76, "");

struct s_140421d70_0; /* likely: accessed elsewhere (types.h) */

struct s_14040efb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040efb0_33) == 76, "");

struct s_140425580_0; /* likely: accessed elsewhere (types.h) */

struct s_14040efb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040efb0_34) == 56, "");

struct s_140425580_2; /* likely: accessed elsewhere (types.h) */

// 0x14040efb0 sub_14040efb0 (704 bytes)
// likely: that there is no result (heuristic)
void sub_14040efb0(uint64_t a1, struct s_14040efb0_1 *a2, struct s_1404616a0_2 *a3, uint128_t a4, uint64_t a5, uint32_t a6)
{
    struct s_140425580_2 *v1;
    uint32_t v2, v9, v12, v18, v21, v23, v24, v25, v26, v27;
    int32_t v3, v4, v6, v11, v15, v20;
    struct s_14040efb0_32 *v5;
    void *v7, *v10, *v16, *v19, *v28, *v29;
    uint64_t v8, v17;
    struct s_140421d70_0 *v13;
    struct s_14040efb0_33 *v14;
    struct s_140425580_0 *v22;

    v1 = (struct s_140425580_2 *)a5;
    v2 = a6;
    v3 = a2->f0x88_32;
    v4 = a2->f0x8c_32;
    v5 = (struct s_14040efb0_32 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v6 = v5->f0x48_32;
    if (v6 == 0) {
        v7 = NULL;
    } else {
        v8 = v5->f0x40_64;
        v9 = *(uint32_u *)(((v8 == 0 ? (uint64_t)v5 + 56 : 0) | v8) + (((uint64_t)((int64_t)v6 - 1) & 0x422b6470) << 2));
        if (v9 == -1) {
            v7 = NULL;
        } else {
            v10 = (void *)v5->f0x0_64;
            v11 = v9;
            for (;;) {
                v7 = v10 + (int64_t)v11 * 24;
                if (*(uint64_u *)v7 == (uint64_t)&g_1422b6470) break;
                v12 = *(uint32_u *)(v7 + 16);
                if (v12 == -1) {
                    v7 = NULL;
                    break;
                }
                v11 = v12;
            }
        }
    }
    v13 = *(ptr_u *)(v7 == NULL ? 0 : (uint64_t)v7 + 8);
    v14 = (struct s_14040efb0_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v15 = v14->f0x48_32;
    if (v15 == 0) {
        v16 = NULL;
    } else {
        v17 = v14->f0x40_64;
        v18 = *(uint32_u *)(((v17 == 0 ? (uint64_t)v14 + 56 : 0) | v17) + (((uint64_t)((int64_t)v15 - 1) & 0x422b6030) << 2));
        if (v18 == -1) {
            v16 = NULL;
        } else {
            v19 = (void *)v14->f0x0_64;
            v20 = v18;
            for (;;) {
                v16 = v19 + (int64_t)v20 * 24;
                if (*(uint64_u *)v16 == (uint64_t)&g_1422b6030) break;
                v21 = *(uint32_u *)(v16 + 16);
                if (v21 == -1) {
                    v16 = NULL;
                    break;
                }
                v20 = v21;
            }
        }
    }
    v22 = *(ptr_u *)(v16 == NULL ? 0 : (uint64_t)v16 + 8);
    v23 = *(uint32_u *)&g_1424f37e8;
    if (((uint8_t)v23 & 1) == 0) {
        *(uint32_u *)&g_1424f37e8 = v23 | 1;
        class_141bff430__ctor((struct class_141bff430 *)&g_1424f37a0);
        *(ptr_u *)&g_1424f37a0 = (void *)&g_141b85978;
        if ((uint32_t)sub_140550b60() == 0) {
            sub_14054abe0(&g_1424f37a0);
        } else {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1424f37a0 + 48))(&g_1424f37a0) /* likely */;
        }
        atexit(sub_141a03b70);
    }
    sub_14057d9c0(&g_1424f37a0, *(uint64_u *)&g_1422b6020, v13, v22, 4, 0, 0);
    v24 = (uint32_t)((v3 - (v3 >> 31)) >> 1) >> 1;
    v25 = (uint32_t)((v4 - (v4 >> 31)) >> 1) >> 1;
    if (*(uint32_u *)&g_1422c2a40 == 0 && (*(uint32_u *)&g_1422b5ff0 != v24 || *(uint32_u *)&g_1422b5ff4 != v25)) {
        sub_140427b20(&g_1422b5fc0, v24, v25);
    }
    sub_140421d70(v13, a2, a3, a4, v24);
    sub_140425580(v22, a2, v1, v2);
    v26 = *(uint32_u *)&g_1422c2a40;
    if (v26 == 4 || v26 - 8 <= 4) {
        v27 = 0;
    } else {
        v27 = 4;
    }
    v28 = *(ptr_u *)&g_1424f43b0;
    VCALL(v28, 90)(v28, 0, *(uint64_u *)&g_1422b5fe8, v27, 0, 0, 3, 1) /* likely */;
    v29 = *(ptr_u *)&g_1424f43b0;
    VCALL(v29, 164)(v29, 0, 0, (v25 * v24) << 2) /* likely */; return;
}
