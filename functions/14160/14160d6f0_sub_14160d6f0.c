/* sub_14160d6f0 @ 0x14160d6f0
 * 565 bytes, 18 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160d73c sub_1413b3f00
 *   0x14160d790 sub_1413742b0
 *   0x14160d79d sub_1413b4bf0
 *   0x14160d7e8 sub_14137fae0
 *   0x14160d7f7 sub_141374610
 *   0x14160d80f (indirect)
 *   0x14160d83e sub_141373e20
 *   0x14160d84e sub_141374390
 *   0x14160d86f sub_141374610
 *   0x14160d87f sub_1413b4ee0
 *   0x14160d897 sub_1413810d0
 *   0x14160d8a1 sub_14160cc80
 *   0x14160d8ac sub_14135f680
 *   0x14160d8ba sub_14135f700
 *   0x14160d8ce sub_14149fa80
 *   0x14160d8dc sub_14135f700
 *   0x14160d901 (indirect)
 *   0x14160d90c __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14200d294 "%d"
 *   0x1420516b0 "Can't read completely ABCData at offset %d"
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x1420515b0 g_1420515b0 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14160d6f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14160cc80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14160d6f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14160d6f0_33 * */
    uint64_t f0x40_64; /* struct s_14160d6f0_34 * */
    uint8_t _pad_0x48[968];
    uint32_t f0x410_32;
    uint8_t _pad_0x414[4];
    uint64_t f0x418_64; /* struct s_14160d6f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160d6f0_0) == 1056, "");

struct s_14160d6f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160d6f0_1) == 16, "");

struct s_14160d6f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160d6f0_32) == 104, "");

struct s_14160d6f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160d6f0_33) == 64, "");

struct class_1420515b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x18_32, f0x1c_8 */

struct s_14160d6f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14160d6f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160d6f0_34) == 72, "");

struct s_14160d6f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160d6f0_35) == 80, "");

struct class_1420515d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14160d6f0 sub_14160d6f0 (565 bytes)
// likely: that there is no result (heuristic)
void sub_14160d6f0(struct s_14160d6f0_0 *a1, struct s_14160d6f0_1 *a2)
{
    struct s_14160d6f0_32 *v1;
    int32_t v2;
    uint32_t v3, v6, v7, v15;
    void *v4, *v8, *v13, *v14, *v16;
    uint8_t v5;
    struct class_1420515b0 *v9, *v12;
    uint64_t v10;
    struct class_1420515d0 *v11;
    uint64_t local_68;
    uint8_t local_58[8];
    uint8_t local_50[24];

    v1 = (struct s_14160d6f0_32 *)a1->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    v2 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v2 <= 3) {
        sub_1413b3f00(v1, 4);
    }
    v3 = v1->f0x4c_32;
    v4 = (void *)v1->f0x60_64;
    v5 = *(uint8_t *)(v4 + v3);
    v1->f0x4c_32 = v3 + 4;
    sub_1413742b0(&local_68, *(uint64_u *)(a1->f0x38_64 + 56));
    sub_1413b4bf0(v1, &local_68);
    v6 = a2->f0xc_32 - v1->f0x54_32 + a2->f0x8_32 - v1->f0x4c_32 + v1->f0x50_32;
    if ((*(uint64_u *)(local_68 & 0xfffffffffffffffc) & 0x7fffffffffffffff) == 0) {
        v7 = a1->f0x410_32;
        if (v7 != 0) {
            sub_14137fae0(local_50, 20, "%d", v7) /* likely */;
            sub_141374610(&local_68, local_50);
        }
    }
    v8 = *(ptr_u *)&g_14251f348;
    v9 = (struct class_1420515b0 *)VCALL(v8, 10)(v8, (uint64_t)v6 + 47, 0) /* likely */;
    if (v9 != NULL) {
        v9->vt = (void *)&g_141dfa7f0;
        v9->f0x8_32 = 1;
        v9->vt = (void *)&g_1420515b0;
        sub_141373e20((void *)v9 + 16, &local_68);
        v9->f0x18_32 = v6;
        v9->f0x1c_8 = v5;
        sub_141374390((void *)v9 + 32);
    }
    sub_141374610((void *)v9 + 32, (*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + 64) + 72) & 0xfffffffffffffffc) + 12);
    v10 = sub_1413b4ee0(v1, (void *)v9 + 40, v9->f0x18_32);
    if ((uint32_t)v10 == v9->f0x18_32) {
        v11 = (struct class_1420515d0 *)sub_14160cc80(a1);
        sub_14135f680(v9);
        v12 = (struct class_1420515b0 *)v11->f0x8_64;
        if (v12 != NULL) {
            sub_14135f700(v12);
        }
        v11->f0x8_64 = (uint64_t)v9;
        sub_14149fa80(a1, local_58, v11);
        a1->f0x410_32 = a1->f0x410_32 + 1;
    } else {
        sub_1413810d0(v1, "Can't read completely ABCData at offset %d", a2->f0x4_32) /* likely */;
    }
    sub_14135f700(v9);
    v13 = (void *)(local_68 & 0xfffffffffffffffc);
    v14 = v13 + 8;
    v15 = *(uint32_u *)v14;
    *(uint32_u *)v14 = v15 - 1;
    if (v15 == 1) {
        v16 = *(ptr_u *)&g_14251f348;
        VCALL(v16, 12)(v16, v13) /* likely */;
    }
    return;
}
