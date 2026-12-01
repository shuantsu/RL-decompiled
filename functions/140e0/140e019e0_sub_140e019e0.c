/* sub_140e019e0 @ 0x140e019e0
 * 429 bytes, 22 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e01a1f (indirect)
 *   0x140e01a4a (indirect)
 *   0x140e01aa2 sub_14053af80
 *   0x140e01aae sub_14053e2c0
 *   0x140e01ae8 (indirect)
 *   0x140e01af3 sub_1405d8450
 *   0x140e01b28 memmove (import)
 *   0x140e01b45 sub_1402d7bd0
 *   0x140e01b71 sub_140324c10
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424fb470 g_1424fb470 read 8
 * interface:
 *   signature: void sub_140e019e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e019e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e019e0_1) == 48, "");

struct s_140e019e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64; /* pointer */
    uint32_t f0x170_32;
    uint32_t f0x174_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e019e0_0) == 376, "");

struct s_140e019e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e019e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e019e0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e019e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e019e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e019e0_33) == 136, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x140e019e0 sub_140e019e0 (429 bytes)
// likely: that there is no result (heuristic)
void sub_140e019e0(struct s_140e019e0_0 *a1, struct s_140e019e0_1 *a2)
{
    void *v1, *v4, *v5, *v9, *v12;
    uint64_t v2, v3, v6, v10, v17, v19;
    struct s_140e019e0_32 *v7;
    int32_t v8, v11, v16, v18;
    struct class_141c4b790 *v13, *v15;
    struct s_140e019e0_33 *v14;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_1 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (struct s_140e019e0_32 *)shadow_1;
    if (v7 == NULL) {
        return;
    }
    v8 = a1->f0x170_32;
    if (v8 < 1) {
        return;
    }
    v9 = (void *)a1->f0x168_64;
    v10 = 0;
    while (*(uint64_u *)v9 != (uint64_t)v7) {
        v11 = (uint32_t)v10 + 1;
        if (v11 >= v8) {
            return;
        }
        v9 = v9 + 56;
        v10 = (uint32_t)v11;
    }
    v12 = *(ptr_u *)&g_1424f66d0;
    if (v12 == NULL) {
        *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
        sub_14053e2c0();
        v12 = *(ptr_u *)&g_1424f66d0;
        if (v12 == NULL) {
            v13 = *(ptr_u *)&g_1424fb470;
            v13->vt->vf18_DumpTempAllocsToFile(v13, v7) /* likely */;
            goto L_b15;
        }
    }
    v14 = (struct s_140e019e0_33 *)v7->f0x50_64;
    if (v14 != NULL) {
        while (v14 != v12) {
            v14 = (struct s_140e019e0_33 *)v14->f0x80_64;
            if (v14 == NULL) goto L_b15;
        }
        v15 = *(ptr_u *)&g_1424fb470;
        v15->vt->vf18_DumpTempAllocsToFile(v15, v7) /* likely */;
    }
L_b15:
    sub_1405d8450(v7, 0) /* likely */;
    v16 = ~(uint32_t)v10 + a1->f0x170_32;
    if (v16 != 0) {
        v17 = a1->f0x168_64;
        memmove((uint64_t)(uint32_t)v10 * 56 + v17, (int64_t)(int32_t)(v10 + 1) * 56 + v17, (int64_t)v16 * 56, v17) /* likely */;
    }
    a1->f0x170_32 = a1->f0x170_32 - 1;
    v18 = (uint32_t)sub_1402d7bd0(a1->f0x170_32, a1->f0x174_32, 56);
    if ((uint32_t)v18 != a1->f0x174_32) {
        a1->f0x174_32 = v18;
        v19 = a1->f0x168_64;
        if (v19 != 0 || v18 >= 1) {
            a1->f0x168_64 = sub_140324c10(v19, (uint32_t)(v18 * 56), 8) /* likely */;
        }
    }
    return;
}
