/* sub_14050b8e0 @ 0x14050b8e0
 * 281 bytes, 12 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050b95f sub_1402d7bd0
 *   0x14050b97c sub_140324c10
 *   0x14050b9c9 sub_1404f2b90
 * tail calls:
 *   sub_1404fe320
 * structure: 6 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14050b8e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14050b8e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14050b8e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[848];
    uint64_t f0x350_64; /* pointer */
    uint32_t f0x358_32;
    uint32_t f0x35c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050b8e0_0) == 864, "");

struct s_14050b8e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050b8e0_2) == 17, "");

struct s_14050b8e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050b8e0_32) == 81, "");

// 0x14050b8e0 sub_14050b8e0 (281 bytes)
// likely: that there is no result (heuristic)
void sub_14050b8e0(struct s_14050b8e0_0 *a1, uint64_t a2, struct s_14050b8e0_2 *a3)
{
    int32_t v1, v4, v7, v8, v9, v10;
    void *v2, *v3, *v12, *v13, *v14;
    int64_t v5;
    struct s_14050b8e0_32 *v6;
    uint64_t v11;

    v1 = a1->f0x358_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x350_64;
        v3 = v2 + 20;
        v4 = 0;
        v5 = 0;
        while (*(uint64_u *)v3 != a2) {
            v5 = v5 + 1;
            if (v5 >= v1) goto L_b6;
            v3 = v3 + 88;
            v4 = v4 + 1;
        }
        v6 = v2 + (int64_t)v4 * 88;
        if (v6 != NULL) goto L_b11;
    }
L_b6:
    v7 = a1->f0x358_32;
    v8 = a1->f0x35c_32;
    v9 = v7 + 1;
    a1->f0x358_32 = v9;
    if (v9 > v8) {
        v10 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v8, 88);
        a1->f0x35c_32 = v10;
        v11 = a1->f0x350_64;
        if (v11 != 0 || v10 >= 1) {
            a1->f0x350_64 = sub_140324c10(v11, (uint32_t)(v10 * 88), 8) /* likely */;
        }
    }
    v6 = (struct s_14050b8e0_32 *)((int64_t)v7 * 88 + a1->f0x350_64);
    *(uint128_u *)((void *)v6 + 64) = 0;
    v12 = (void *)v6 + 28;
    *(uint32_u *)v12 = *(uint32_u *)v12 & 0xfffffffc;
    v13 = (void *)v6 + 36;
    *(uint32_u *)v13 = *(uint32_u *)v13 & 0xfffffffe;
    v14 = (void *)v6 + 44;
    *(uint32_u *)v14 = *(uint32_u *)v14 & 0xfffffffe;
    *(uint64_u *)((void *)v6 + 20) = a2;
    *(uint128_u *)((void *)v6 + 48) = 0;
    *(uint32_u *)((void *)v6 + 16) = 0xbf800000;
    *(uint32_u *)((void *)v6 + 32) = 0x3f800000;
    *(uint32_u *)((void *)v6 + 40) = 0;
    *(uint64_u *)((void *)v6 + 8) = 0;
    *(uint64_u *)v6 = 0;
L_b11:
    sub_1404f2b90((void *)v6 + 64, a3);
    v6->f0x50_8 = a3->f0x10_8;
    sub_1404fe320(a1, v6); return;
}
