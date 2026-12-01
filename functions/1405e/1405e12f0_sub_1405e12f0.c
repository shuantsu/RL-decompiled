/* sub_1405e12f0 @ 0x1405e12f0
 * 302 bytes, 22 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405e1389 sub_1405e0ee0
 *   0x1405e139a (indirect)
 *   0x1405e13de sub_1405e0ee0
 *   0x1405e13ef (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405e12f0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405e12f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405e12f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* pointer */
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e12f0_0) == 356, "");

struct s_1405e12f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e12f0_32) == 8, "");

struct s_1405e12f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[308];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[16];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e12f0_33) == 344, "");

// 0x1405e12f0 sub_1405e12f0 (302 bytes)
// likely: that there is no result (heuristic)
void sub_1405e12f0(struct s_1405e12f0_0 *a1, uint64_t a2, uint128_t a3)
{
    int32_t v1, v4, v12, v15;
    void *v2, *v3, *v7, *v10;
    int64_t v5;
    uint64_t v6, v11;
    struct s_1405e12f0_32 *v8;
    uint128_t v9, v14;
    struct s_1405e12f0_33 *v13;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x160_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x158_64;
    v3 = v2 + 32;
    v4 = 0;
    v5 = 0;
    while (*(uint64_u *)v3 != a2) {
        v5 = v5 + 1;
        if (v5 >= v1) {
            return;
        }
        v3 = v3 + 48;
        v4 = v4 + 1;
    }
    if (v4 == -1) {
        return;
    }
    v6 = (int64_t)v4 * 48 + (uint64_t)v2;
    v7 = (void *)(v6 + 16);
    v8 = *(ptr_u *)v7;
    *(uint32_u *)(v6 + 44) = a3;
    if (v8 != NULL) {
        v9 = sub_1405e0ee0(v8, a3) /* likely */;
        VCALL(v8, 106)(v8, v9, 0) /* likely */;
    }
    v10 = (void *)(v6 + 8);
    if (*(int32_u *)v10 < 1) {
        return;
    }
    v11 = 0;
    v12 = 0;
    do {
        v13 = *(ptr_u *)(v11 + *(uint64_u *)v6);
        if (v13 != NULL && v13->f0x150_64 != 0 && (v13->f0x13c_32 & 0x800) != 0 && (uint64_t)v13 != *(uint64_u *)v7) {
            v14 = sub_1405e0ee0(v13, a3) /* likely */;
            VCALL(v13, 106)(v13, v14, 0) /* likely */;
        }
        v15 = v12 + 1;
        v11 = v11 + 8;
        v12 = v15;
    } while (v12 < *(int32_u *)v10);
    return;
}
