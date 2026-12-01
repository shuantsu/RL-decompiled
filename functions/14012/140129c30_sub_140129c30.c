/* sub_140129c30 @ 0x140129c30
 * 317 bytes, 12 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140129d70, unwind sub_140129e20
 * calls:
 *   0x140129c6b (indirect)
 *   0x140129c7e (indirect)
 *   0x140129c8d sub_140092130
 *   0x140129cca (indirect)
 *   0x140129d51 free (import)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140129c30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140129c30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140129c30_2) == 12, "");

// 0x140129c30 sub_140129c30 (317 bytes)
// likely: the result (heuristic)
int32_t sub_140129c30(void *a1, void *a2, struct s_140129c30_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9, v10, v12, v13, v14, v15;
    bool v7, v8;
    void *v11, *v16;
    uint128_t local_78;
    uint8_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    v1 = a6;
    v2 = a5;
    v3 = VCALL(a2, 8)(a2) /* likely */;
    v4 = VCALL(a1, 2)(a1, v1, a3->f0x8_32, (uint32_t)v3) /* likely */;
    local_50 = v4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = sub_140092130(v4) /* likely */;
    }
    local_78 = *(uint128_u *)a3;
    v6 = *(uint64_u *)(*(uint64_u *)a1 + 64);
    local_48 = v5;
    ((fn_t)v6)(a1, &local_60, a2, &local_78, a4, v2, v1, v5) /* likely */;
    v7 = local_60 != 0;
    v8 = local_58 == 0;
    v9 = local_50;
    v10 = local_48;
    if (v9 == 0) {
        free(v10) /* likely */;
        return (v6 & 0xffffffffffffff00) | (v7 & v8);
    }
    v11 = (void *)(v10 + v9);
    v12 = v9 & 7;
    if (v12 == 0) {
        v13 = v9;
    } else {
        v14 = 0;
        do {
            v11 = v11 - 1;
            *(uint8_t *)v11 = 0;
            v14 = v14 + 1;
        } while (v12 != v14);
        v13 = v9 - v14;
    }
    if (v9 - 1 >= 7) {
        v15 = 0;
        do {
            v16 = v11 + v15;
            *(uint8_t *)(v16 - 1) = 0;
            *(uint8_t *)(v16 - 2) = 0;
            *(uint8_t *)(v16 - 3) = 0;
            *(uint8_t *)(v16 - 4) = 0;
            *(uint8_t *)(v16 - 5) = 0;
            *(uint8_t *)(v16 - 6) = 0;
            *(uint8_t *)(v16 - 7) = 0;
            *(uint8_t *)(v16 - 8) = 0;
            v15 = v15 - 8;
        } while (-v13 != v15);
    }
    free(v10) /* likely */;
    return (v6 & 0xffffffffffffff00) | (v7 & v8);
}
