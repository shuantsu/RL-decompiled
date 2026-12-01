/* sub_14041ec10 @ 0x14041ec10
 * 364 bytes, 26 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041ec8b memmove (import)
 *   0x14041ec9f sub_1402d7bd0
 *   0x14041ecc5 sub_140324c10
 *   0x14041ed0a sub_1406b8c00
 *   0x14041ed16 sub_1406bc870
 *   0x14041ed66 (indirect)
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 * interface:
 *   signature: void sub_14041ec10(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14041ec10_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14041ec10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041ec10_0) == 120, "");

struct s_14041ec10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14041ec10_33 * */
    uint8_t _pad_0x58[2568];
    uint64_t f0xa60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041ec10_32) == 2664, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14041ec10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14041ec10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041ec10_33) == 136, "");

// 0x14041ec10 sub_14041ec10 (364 bytes)
// likely: that there is no result (heuristic)
void sub_14041ec10(struct s_14041ec10_0 *a1, uint32_t a2, uint64_t a3)
{
    int32_t v1, v5, v6, v9;
    void *v2, *v3, *v12, *v14;
    uint64_t v4, v7, v8, v10;
    struct s_14041ec10_32 *v11;
    struct s_14041ec10_33 *v13;

    v1 = a1->f0x70_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (void *)a1->f0x68_64;
    v3 = v2 + (int64_t)v1 * 12;
    v4 = (uint32_t)v1;
    while (*(uint64_u *)v3 != a3) {
        v5 = (uint32_t)v4 - 1;
        if (v5 <= -1) {
            return;
        }
        v3 = v3 - 12;
        v4 = (uint32_t)v5;
    }
    v6 = ~(uint32_t)v4 + a1->f0x70_32;
    if (v6 != 0) {
        memmove(v2 + v4 * 12, v2 + (int64_t)(int32_t)(v4 + 1) * 12, (int64_t)v6 * 12, (int64_t)v1 * 3) /* likely */;
    }
    a1->f0x70_32 = a1->f0x70_32 - 1;
    v7 = sub_1402d7bd0(a1->f0x70_32, a1->f0x74_32, 12);
    if ((uint32_t)v7 != a1->f0x74_32) {
        a1->f0x74_32 = v7;
        v8 = a1->f0x68_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a1->f0x68_64 = sub_140324c10(v8, (uint32_t)(v7 * 3) << 2, 8) /* likely */;
        }
    }
    v9 = a1->f0x70_32;
    if (v9 < 1) {
        v10 = 0;
    } else {
        v10 = *(uint64_u *)(a1->f0x68_64 + (int64_t)v9 * 12 - 12);
    }
    a1->f0x60_64 = v10;
    v11 = *(ptr_u *)&g_1424fb810;
    if (v11 == NULL) {
        return;
    }
    v12 = *(ptr_u *)&g_1424fb838;
    if (v12 == NULL) {
        *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
        sub_1406bc870();
        v12 = *(ptr_u *)&g_1424fb838;
        if (v12 == NULL) goto L_b21;
    }
    v13 = (struct s_14041ec10_33 *)v11->f0x50_64;
    if (v13 == NULL) {
        return;
    }
    while (v13 != v12) {
        v13 = (struct s_14041ec10_33 *)v13->f0x80_64;
        if (v13 == NULL) {
            return;
        }
    }
L_b21:
    v14 = (void *)v11->f0xa60_64;
    if (v14 != NULL) {
        VCALL(v14, 84)(v14, a2, a1->f0x60_64) /* likely */;
    }
    return;
}
