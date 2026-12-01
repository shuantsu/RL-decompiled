/* sub_1408ed570 @ 0x1408ed570
 * 317 bytes, 18 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1408ed570(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408ed570_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* struct class_1648 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* struct s_1408ed570_3 * */
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ed570_0) == 64, "");

struct class_141ce4200; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x50_32, f0x54_32 */

struct s_1408ed570_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[300];
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ed570_3) == 324, "");

// 0x1408ed570 sub_1408ed570 (317 bytes)
// likely: the result (heuristic)
struct s_1408ed570_0 *sub_1408ed570(struct s_1408ed570_0 *a1, int32_t a2, struct class_141ce4200 *a3, struct s_1408ed570_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v7, v12;
    void *v5, *v8;
    int32_t v6, v9, v10, v11;

    v1 = a5;
    v2 = (int64_t)a2 << 5;
    v3 = a3->f0x8_64 + v2;
    if (*(uint32_u *)(v3 + 24) == 0) {
        v4 = 0;
        v5 = (void *)a4 + 312;
    } else if (*(uint32_u *)(v3 + 16) != 1) {
        v4 = 0;
        v5 = (void *)a4 + 312;
    } else {
        v6 = *(uint32_u *)(v3 + 20);
        if (v6 < 0) {
            v4 = 0;
            v5 = (void *)a4 + 312;
        } else if (v6 >= (int32_t)a4->f0x140_32) {
            v4 = 0;
            v5 = (void *)a4 + 312;
        } else if (*(int32_u *)((int64_t)v6 * 232 + a4->f0x138_64 + 168) < 1) {
            v4 = 0;
            v5 = (void *)a4 + 312;
        } else {
            v4 = 1;
            v5 = (void *)a4 + 312;
        }
    }
    a1->f0x0_32 = v4;
    a1->f0x4_32 = a2;
    v7 = *(uint32_u *)(v2 + a3->f0x8_64 + 20);
    a1->f0x18_64 = v1;
    a1->f0x8_32 = v7;
    a1->f0xc_32 = 0;
    a1->f0x10_64 = (uint64_t)a3;
    a1->f0x20_64 = (uint64_t)v5;
    if (v4 == 0) {
        a1->f0x28_64 = (uint64_t)a4;
        v8 = (void *)a4 + 16;
    } else {
        a4 = (struct s_1408ed570_3 *)(*(uint64_u *)v5 + ((int64_t)*(int32_u *)(v2 + a3->f0x8_64 + 20) * 232 + 160));
        a1->f0x28_64 = (uint64_t)a4;
        v8 = (void *)(*(uint64_u *)v5 + ((int64_t)*(int32_u *)(v2 + a3->f0x8_64 + 20) * 232 + 176));
    }
    a1->f0x30_64 = (uint64_t)v8;
    v9 = a3->f0x50_32;
    a1->f0x38_32 = v9;
    a1->f0x3c_32 = a3->f0x54_32;
    v10 = 0;
    for (;;) {
        if (v10 >= (int32_t)a4->f0x8_32) break;
        if (v9 >= 0 && (uint32_t)v9 != *(uint16_u *)(a4->f0x0_64 + ((int64_t)v10 << 4) + 2)) goto continue_1408ed692;
        v11 = a1->f0x3c_32;
        if (v11 < 0 || v11 == v10) break;
    continue_1408ed692:
        v12 = v10 + 1;
        a1->f0xc_32 = v12;
        v10 = v12;
    }
    return a1;
}
