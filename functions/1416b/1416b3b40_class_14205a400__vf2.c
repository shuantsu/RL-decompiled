/* class_14205a400::vf2 @ 0x1416b3b40
 * name: class_14205a400::vf2 (vtable); C name class_14205a400__vf2
 * 312 bytes, 14 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b3b65 sub_1413741b0
 *   0x1416b3b86 sub_141375120
 *   0x1416b3b9a sub_141374040
 *   0x1416b3bb3 sub_1413743d0
 *   0x1416b3beb (indirect)
 *   0x1416b3c09 sub_1416b3360
 *   0x1416b3c57 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205a400 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x14205a400 vtable_14205a400 [code]
 * interface:
 *   signature: i32@rax class_14205a400__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a400; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1416b3b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b3b40_32) == 16, "");

struct s_1416b3b40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b3b40_33) == 20, "");

// 0x1416b3b40 class_14205a400__vf2 (312 bytes)
// likely: the result (heuristic)
int32_t class_14205a400__vf2(struct class_14205a400 *this, void *a2)
{
    uint64_t v1, v2, v3, v9;
    void *v4, *v5, *v7, *v13, *v14, *v16;
    uint32_t v6, v12, v15;
    struct s_1416b3b40_32 *v8;
    int64_t v10;
    struct s_1416b3b40_33 *v11;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    sub_1413741b0(&local_20);
    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint8_t *)(a2 + v1) != 0);
    v2 = (uint32_t)sub_141375120(a2, v1, 5381) & 0xffffff;
    sub_141374040(&local_38, a2);
    local_30 = v2;
    local_28 = v1;
    sub_1413743d0(&local_20, &local_38);
    v3 = local_38;
    local_18 = local_30;
    v4 = (void *)(v3 & 0xfffffffffffffffc);
    local_10 = local_28;
    v5 = v4 + 8;
    v6 = *(uint32_u *)v5;
    *(uint32_u *)v5 = v6 - 1;
    if (v6 == 1) {
        v7 = *(ptr_u *)&g_14251f348;
        VCALL(v7, 12)(v7, v4) /* likely */;
    }
    v8 = (struct s_1416b3b40_32 *)this->f0x8_64;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = sub_1416b3360((void *)this + 8, &local_20, v8->f0x8_64 & local_18);
        if (v10 < 0) {
            v9 = 0;
        } else {
            v9 = (v10 << 4) + (this->f0x8_64 + 24);
        }
    }
    v11 = *(ptr_u *)v9;
    if (v11 == NULL) {
        v12 = 0x1000000;
    } else {
        v12 = v11->f0x10_32;
    }
    v13 = (void *)(local_20 & 0xfffffffffffffffc);
    v14 = v13 + 8;
    v15 = *(uint32_u *)v14;
    *(uint32_u *)v14 = v15 - 1;
    if (v15 == 1) {
        v16 = *(ptr_u *)&g_14251f348;
        VCALL(v16, 12)(v16, v13) /* likely */;
    }
    return v12;
}
