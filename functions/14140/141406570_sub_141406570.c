/* sub_141406570 @ 0x141406570
 * 297 bytes, 12 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141406659 sub_141403de0
 *   0x14140667f sub_141403de0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141406570(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141406570_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141406570_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141406570_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406570_0) == 41, "");

struct s_141406570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406570_32) == 40, "");

// 0x141406570 sub_141406570 (297 bytes)
// likely: that there is no result (heuristic)
void sub_141406570(struct s_141406570_0 *a1)
{
    uint32_t v1, v4, v5, v6, v9, v10, v12, v13;
    void *v2, *v7;
    int8_t v3, v8;
    uint64_t v11, v14;

    if (a1->f0x1c_32 == 0) {
        return;
    }
    v1 = a1->f0x8_32;
    v2 = *(ptr_u *)(a1->f0x0_64 + 32);
    v3 = *(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)v1 >> 12 << 3)) + (v1 & 0xfff));
    if ((v3 & 1) != 0) {
        v4 = v1 + 1;
        a1->f0x14_32 = ((int32_t)*(int8_t *)(*(uint64_u *)(v2 + ((uint64_t)v4 >> 12 << 3)) + (v4 & 0xfff)) << 7) | ((uint32_t)((int32_t)v3 >> 1) & 0x7f);
        v5 = 2;
    } else {
        a1->f0x14_32 = (int32_t)v3 >> 1;
        v5 = 1;
    }
    a1->f0x8_32 = a1->f0x8_32 + v5;
    v6 = a1->f0x8_32;
    v7 = *(ptr_u *)(a1->f0x0_64 + 32);
    v8 = *(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)v6 >> 12 << 3)) + (v6 & 0xfff));
    if ((v8 & 1) != 0) {
        v9 = v6 + 1;
        a1->f0x18_32 = ((int32_t)*(int8_t *)(*(uint64_u *)(v7 + ((uint64_t)v9 >> 12 << 3)) + (v9 & 0xfff)) << 7) | ((uint32_t)((int32_t)v8 >> 1) & 0x7f);
        v10 = 2;
    } else {
        a1->f0x18_32 = (int32_t)v8 >> 1;
        v10 = 1;
    }
    a1->f0x8_32 = a1->f0x8_32 + v10;
    v11 = sub_141403de0(a1, a1->f0x8_32, (void *)a1 + 32);
    a1->f0x8_32 = a1->f0x8_32 + (uint32_t)v11;
    v12 = a1->f0x20_32;
    a1->f0x24_32 = a1->f0x8_32;
    a1->f0x28_8 = 1;
    if (((uint8_t)v12 & 1) != 0) {
        v13 = v12 >> 1;
        a1->f0x24_32 = v13;
        v14 = sub_141403de0(a1, v13, (void *)a1 + 32);
        a1->f0x24_32 = a1->f0x24_32 + (uint32_t)v14;
        a1->f0x28_8 = 0;
    }
    a1->f0x20_32 = a1->f0x20_32 >> 1;
    return;
}
