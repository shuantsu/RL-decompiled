/* sub_1405a1760 @ 0x1405a1760
 * 470 bytes, 18 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c7320, unwind sub_1419c7340
 * calls:
 *   0x1405a179b class_141bff430::class_141bff430
 *   0x1405a17af sub_140550b60
 *   0x1405a17c6 (indirect)
 *   0x1405a17cb sub_14054abe0
 *   0x1405a17d8 atexit
 *   0x1405a17e4 sub_140498d70
 *   0x1405a185f sub_140498d70
 *   0x1405a1902 sub_14057d9c0
 *   0x1405a1918 sub_1405c6200
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b85978 g_141b85978 stored
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c8e00 g_1422c8e00 addr
 *   0x1422cd000 g_1422cd000 addr
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1424f9c60 g_1424f9c60 read|write|arg 8
 *   0x1424f9ca8 g_1424f9ca8 read|write 4
 * interface:
 *   signature: void sub_1405a1760(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405c6200_1; /* likely: accessed elsewhere (types.h) */

struct class_141c2a990; /* likely: a class, its layout is in types.h */

struct s_1405a1760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405a1760_32) == 56, "");

struct s_1405a1760_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405a1760_33) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_1405a1760_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405a1760_34) == 76, "");

struct s_14057d9c0_3; /* likely: accessed elsewhere (types.h) */

// 0x1405a1760 sub_1405a1760 (470 bytes)
// likely: that there is no result (heuristic)
void sub_1405a1760(struct class_141c2a990 *a1, struct s_1405c6200_1 *a2, void *a3)
{
    uint32_t v1, v6, v9, v15, v18;
    struct s_1405a1760_33 *v2;
    int32_t v3, v8, v12, v17;
    void *v4, *v7, *v13, *v16;
    uint64_t v5, v14;
    struct s_14057d9c0_2 *v10;
    struct s_1405a1760_34 *v11;
    struct s_14057d9c0_3 *v19;

    v1 = *(uint32_u *)&g_1424f9ca8;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f9ca8 = v1 | 1;
        class_141bff430__ctor((struct class_141bff430 *)&g_1424f9c60);
        *(ptr_u *)&g_1424f9c60 = (void *)&g_141b85978;
        if ((uint32_t)sub_140550b60() == 0) {
            sub_14054abe0(&g_1424f9c60);
        } else {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1424f9c60 + 48))(&g_1424f9c60) /* likely */;
        }
        atexit(sub_141a0f1f0);
    }
    v2 = (struct s_1405a1760_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v3 = v2->f0x48_32;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v5 = v2->f0x40_64;
        v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)v2 + 56 : 0) | v5) + (((uint64_t)((int64_t)v3 - 1) & 0x422c8e00) << 2));
        if (v6 == -1) {
            v4 = NULL;
        } else {
            v7 = (void *)v2->f0x0_64;
            v8 = v6;
            for (;;) {
                v4 = v7 + (int64_t)v8 * 24;
                if (*(uint64_u *)v4 == (uint64_t)&g_1422c8e00) break;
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
    v11 = (struct s_1405a1760_34 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v12 = v11->f0x48_32;
    if (v12 == 0) {
        v13 = NULL;
    } else {
        v14 = v11->f0x40_64;
        v15 = *(uint32_u *)(((v14 == 0 ? (uint64_t)v11 + 56 : 0) | v14) + (((uint64_t)((int64_t)v12 - 1) & 0x422cd000) << 2));
        if (v15 == -1) {
            v13 = NULL;
        } else {
            v16 = (void *)v11->f0x0_64;
            v17 = v15;
            for (;;) {
                v13 = v16 + (int64_t)v17 * 24;
                if (*(uint64_u *)v13 == (uint64_t)&g_1422cd000) break;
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
    sub_14057d9c0(&g_1424f9c60, *(uint64_u *)&g_1422f6950, v10, v19, 32, 0, 6);
    sub_1405c6200(a1, a2, a3, v10, v19);
    return;
}
