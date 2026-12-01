/* sub_140484f30 @ 0x140484f30
 * 382 bytes, 21 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140484f67 sub_1403a6150
 *   0x140484fc8 sub_1402d7bd0
 *   0x140484ff0 sub_140324c10
 *   0x14048502b sub_1403c4d50
 *   0x140485072 sub_140396550
 *   0x14048508b sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b96690 u"### Adding PawnClass [%s] to PawnClassList @ index %i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140484f30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9b1f8; /* likely: a class, its layout is in types.h; fields used here: f0x1e0_64, f0x1e8_32, f0x1ec_32 */

struct s_140484f30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140484f30_1) == 60, "");

struct s_140484f30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140484f30_32) == 8, "");

struct s_140484f30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140484f30_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140484f30 sub_140484f30 (382 bytes)
// likely: the result (heuristic)
int32_t sub_140484f30(struct class_141b9b1f8 *a1, struct s_140484f30_1 *a2)
{
    struct s_140484f30_32 *v1;
    uint64_t v2, v10, v11, v12, v14, v15;
    int32_t v3, v7, v8, v9;
    void *v4;
    uint32_t v5;
    int64_t v6;
    struct s_140484f30_33 *v13;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a2 == NULL) {
        return 0xffffffff;
    }
    if (a2->f0x38_32 == -1) {
        v1 = (struct s_140484f30_32 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
    } else {
        v1 = (void *)a2 + 72;
    }
    v2 = v1->f0x0_64;
    shadow_1 = v2;
    v3 = a1->f0x1e8_32;
    if (v3 >= 1) {
        v4 = (void *)a1->f0x1e0_64;
        v5 = 0;
        v6 = 0;
        do {
            if (*(uint64_u *)v4 != v2) goto continue_140484f99;
            if (v5 == -1) break;
            return v5;
        continue_140484f99:
            v6 = v6 + 1;
            v4 = v4 + 8;
            v5 = v5 + 1;
        } while (v6 < v3);
    }
    v7 = a1->f0x1e8_32;
    v8 = v7 + 1;
    a1->f0x1e8_32 = v8;
    v9 = a1->f0x1ec_32;
    if (v8 > v9) {
        v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 8);
        a1->f0x1ec_32 = v10;
        v11 = a1->f0x1e0_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            a1->f0x1e0_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
        }
    }
    v12 = (int64_t)v7 << 3;
    *(uint64_u *)(v12 + a1->f0x1e0_64) = 0;
    *(uint64_u *)(v12 + a1->f0x1e0_64) = shadow_1;
    v13 = (struct s_140484f30_33 *)sub_1403c4d50(&shadow_1, &local_18);
    if (v13->f0x8_32 == 0) {
        v14 = (uint64_t)&g_141a682c0;
    } else {
        v14 = v13->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 200, u"### Adding PawnClass [%s] to PawnClassList @ index %i", v14, v7) /* likely */;
    local_10 = 0;
    v15 = local_18;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return v7;
}
