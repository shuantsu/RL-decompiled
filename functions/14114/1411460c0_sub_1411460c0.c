/* sub_1411460c0 @ 0x1411460c0
 * 604 bytes, 17 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411460ec sub_141145f80
 *   0x141146100 sub_141145f80
 *   0x141146113 sub_141145f80
 *   0x141146137 sub_141145f80
 *   0x141146167 sub_141145f80
 *   0x141146187 sub_141145f80
 *   0x1411461a7 sub_141145f80
 *   0x1411461ba sub_141145f80
 *   0x1411461d7 sub_141145f80
 *   0x1411461f7 sub_141145f80
 *   0x14114620a sub_141145f80
 *   0x14114622c sub_141145f80
 *   0x14114624c sub_141145f80
 * structure: 9 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423985c0 g_1423985c0 read 4
 *   0x1423985c4 g_1423985c4 read 4
 *   0x142519dd4 g_142519dd4 read 4
 * interface:
 *   signature: void sub_1411460c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411460c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52232];
    uint32_t f0xcc08_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411460c0_1) == 52236, "");

// 0x1411460c0 sub_1411460c0 (604 bytes)
// likely: that there is no result (heuristic)
void sub_1411460c0(void *a1, struct s_1411460c0_1 *a2)
{
    uint64_t v1, v3, v5, v7, v9;
    void *v2, *v4, *v6, *v8, *v10, *v15, *v16, *v18, *v20, *v21, *v22;
    uint32_t v11, v12, v23;
    uint8_t v13, v17;
    int64_t v14, v19;

    sub_141145f80(a1 + 4, (void *)a2 + 4);
    sub_141145f80(a1 + 1028, (void *)a2 + 1028);
    sub_141145f80(a1 + 2052, (void *)a2 + 2052);
    v1 = (uint64_t)a2 - (uint64_t)a1;
    v2 = a1 + 3076;
    v3 = 16;
    do {
        sub_141145f80(v2, v2 + v1);
        v2 = v2 + 1024;
        v3 = v3 - 1;
    } while (v3 != 0);
    v4 = a1 + 0x4c04;
    v5 = 4;
    do {
        sub_141145f80(v4, v4 + v1);
        v4 = v4 + 1024;
        v5 = v5 - 1;
    } while (v5 != 0);
    v6 = a1 + 0x5c04;
    v7 = 16;
    do {
        sub_141145f80(v6, v6 + v1);
        v6 = v6 + 1024;
        v7 = v7 - 1;
    } while (v7 != 0);
    sub_141145f80(a1 + 0x9c04, (void *)a2 + 0x9c04);
    sub_141145f80(a1 + 0xa004, (void *)a2 + 0xa004);
    v8 = a1 + 0xa404;
    v9 = 4;
    do {
        sub_141145f80(v8, v8 + v1);
        v8 = v8 + 1024;
        v9 = v9 - 1;
    } while (v9 != 0);
    sub_141145f80(a1 + 0xc408, (void *)a2 + 0xc408);
    sub_141145f80(a1 + 0xc808, (void *)a2 + 0xc808);
    v10 = a1 + 0xcc08;
    if (*(uint32_u *)v10 != a2->f0xcc08_32) {
        v11 = *(uint32_u *)&g_142519dd4;
        v12 = *(uint32_u *)&g_1423985c4;
        v13 = *(uint32_u *)&g_1423985c0;
        v14 = 0;
        do {
            v15 = a1 + (v14 << 2);
            v16 = v15 + 0xcc0c;
            v17 = v13 & 0x1f;
            *(uint32_u *)v16 = lshr32(*(uint32_u *)v16 + v12, v17) + v11;
            v18 = v15 + 0xcc10;
            *(uint32_u *)v18 = lshr32(*(uint32_u *)v18 + v12, v17) + v11;
            v14 = v14 + 2;
        } while (v14 < 256);
        if (*(int32_u *)v10 >= 2) {
            v19 = 0;
            do {
                v20 = a1 + (v19 << 2);
                v21 = v20 + 0xd00c;
                v22 = v20 + 0xd010;
                v23 = lshr32(*(uint32_u *)v22 + v12, v17) + v11;
                *(uint32_u *)v21 = lshr32(*(uint32_u *)v21 + v12, v17) + v11;
                *(uint32_u *)v22 = v23;
                v19 = v19 + 2;
            } while (v19 < 256);
        }
    } else {
        sub_141145f80(a1 + 0xcc0c, (void *)a2 + 0xcc0c);
        if (*(int32_u *)v10 >= 2) {
            sub_141145f80(a1 + 0xd00c, (void *)a2 + 0xd00c);
        }
    }
    return;
}
