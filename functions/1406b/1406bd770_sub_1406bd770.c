/* sub_1406bd770 @ 0x1406bd770
 * 215 bytes, 11 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406bd808 sub_1403a9c70
 *   0x1406bd81b (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc1a8 g_1424fc1a8 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c74a18 slot 84, class_141c79d88 slot 84, class_141e151f8 slot 84, class_141e67020 slot 84, class_141ebaac8 slot 84
 * vtable slots:
 *   slot 84 of 0x141c74a18 vtable_141c74a18 [code]
 *   slot 84 of 0x141c79d88 vtable_141c79d88 [code]
 *   slot 84 of 0x141e151f8 vtable_141e151f8 [code]
 *   slot 84 of 0x141e67020 vtable_141e67020 [code]
 *   slot 84 of 0x141ebaac8 vtable_141ebaac8 [code]
 * interface:
 *   signature: void sub_1406bd770(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406bd770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
    uint8_t _pad_0x454[780];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bd770_0) == 1900, "");

struct s_1406bd770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1406bd770_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bd770_32) == 128, "");

struct s_1406bd770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1272];
    uint64_t f0x4f8_64; /* struct s_1406bd770_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bd770_33) == 1280, "");

struct s_1406bd770_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bd770_34) == 8, "");

// 0x1406bd770 sub_1406bd770 (215 bytes)
// likely: that there is no result (heuristic)
void sub_1406bd770(struct s_1406bd770_0 *a1, uint32_t a2)
{
    uint64_t v1, v6, v7;
    int32_t v2, v8;
    struct s_1406bd770_32 *v3;
    struct s_1406bd770_33 *v4;
    struct s_1406bd770_34 *v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if ((a1->f0x450_32 & 0x100000) == 0) {
        return;
    }
    if ((int32_t)a1->f0x768_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x760_64);
        if (v3 == NULL) goto continue_b7;
        v4 = (struct s_1406bd770_33 *)v3->f0x78_64;
        if (v4 == NULL) goto continue_b7;
        v5 = (struct s_1406bd770_34 *)v4->f0x4f8_64;
        if (v5 != NULL) {
            v6 = *(uint64_u *)&g_1424fc1a8;
            shadow_0 = a2 != 0;
            v7 = *(uint64_u *)(v5->f0x0_64 + 536);
            ((fn_t)v7)(v5, sub_1403a9c70(v5, v6, 0), &shadow_0, 0) /* likely */;
        }
    continue_b7:
        v8 = v2 + 1;
        v1 = v1 + 8;
        v2 = v8;
    } while (v2 < (int32_t)a1->f0x768_32);
    return;
}
