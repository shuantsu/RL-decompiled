/* sub_1413f62c0 @ 0x1413f62c0
 * 332 bytes, 18 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f6325 sub_14135f720
 *   0x1413f6330 (indirect)
 *   0x1413f6345 sub_1413f5ea0
 *   0x1413f635a sub_14135f720
 *   0x1413f6372 sub_141469910
 *   0x1413f637e sub_141469d00
 *   0x1413f639f sub_14146d240
 *   0x1413f63b2 sub_14146e9a0
 *   0x1413f63bb sub_141469160
 *   0x1413f63c3 sub_14135f720
 *   0x1413f63ee (indirect)
 * tail calls:
 *   sub_14135f720
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c368 g_14200c368 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413f62c0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f62c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413f62c0_35 * */
    uint64_t f0x20_64; /* struct s_1413f62c0_32 * */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_1413f62c0_34 * */
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f62c0_0) == 64, "");

struct s_1413f62c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17172];
    uint8_t f0x4314_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f62c0_32) == 17173, "");

struct s_1413f62c0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1413f62c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f62c0_33) == 16, "");

struct s_1413f62c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f62c0_34) == 12, "");

struct s_1413f62c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_1413f62c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f62c0_35) == 168, "");

// 0x1413f62c0 sub_1413f62c0 (332 bytes)
// likely: that there is no result (heuristic)
void sub_1413f62c0(struct s_1413f62c0_0 *a1)
{
    struct s_1413f62c0_32 *v1;
    uint64_t v2, v8;
    struct s_1413f62c0_33 *v3;
    struct s_1413f62c0_34 *v4, *v6, *v9;
    uint32_t v5, v10;
    int64_t v7;
    void *v11;

    v1 = (struct s_1413f62c0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (uint64_t)v1->f0x4314_8 * 96 + (uint64_t)v1 + 0x3d38;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1413f62c0_34 *)v3->f0x8_64;
    if (v4 != NULL) {
        v5 = v4->f0x8_32;
        if (v5 == 0) {
            return;
        }
        v4->f0x8_32 = v5 + 1;
        v4->f0x8_32 = v4->f0x8_32 + 1;
        sub_14135f720(v4);
        if ((uint32_t)VCALL(v4, 82)(v4) /* likely */ != 4) {
            sub_14135f720(v4); return;
        }
        v4->f0x8_32 = v4->f0x8_32 + 1;
        if ((uint8_t)sub_1413f5ea0(v4) != 0) {
            v4->f0x8_32 = v4->f0x8_32 + 1;
            v6 = (struct s_1413f62c0_34 *)a1->f0x30_64;
            if (v6 != NULL) {
                sub_14135f720(v6);
            }
            a1->f0x30_64 = (uint64_t)v4;
            *(ptr_u *)(a1->f0x18_64 + 160) = v4;
            v7 = sub_141469910(a1->f0x30_64);
            v8 = sub_141469d00(a1->f0x30_64);
            sub_14146d240(a1->f0x30_64, &g_14200c368, v7, v8, v8 - v7);
            v9 = (struct s_1413f62c0_34 *)a1->f0x30_64;
            a1->f0x38_64 = v7;
            sub_14146e9a0(v9, v7, v7);
            sub_141469160(a1->f0x30_64);
        }
        sub_14135f720(v4);
        sub_14135f720(v4); return;
    }
    v10 = v3->f0x0_32;
    v3->f0x0_32 = v10 - 1;
    if (v10 == 1) {
        v11 = *(ptr_u *)&g_14251f348;
        VCALL(v11, 12)(v11, v3) /* likely */;
    }
    *(uint64_u *)v2 = 0;
    return;
}
