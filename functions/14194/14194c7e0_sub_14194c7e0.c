/* sub_14194c7e0 @ 0x14194c7e0
 * source (likely, from 2 reporter calls): ..\..\common\src\utils\PxcBitMap.cpp:80-94
 * 390 bytes, 23 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194c81a sub_1417dc5f0
 *   0x14194c886 sub_1417dc600
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3e40 "..\\..\\common\\src\\utils\\PxcBitMap.cpp"
 * interface:
 *   signature: void sub_14194c7e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14194c6d0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14194c7e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194c7e0_1) == 12, "");

struct s_14194c7e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194c7e0_0) == 12, "");

// 0x14194c7e0 sub_14194c7e0 (390 bytes)
// likely: that there is no result (heuristic)
void sub_14194c7e0(struct s_14194c7e0_0 *a1, struct s_14194c7e0_1 *a2)
{
    uint32_t v1, v8, v19;
    uint64_t v2, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v20, v22, v23, v24, v25;
    void *v3, *v4, *v9, *v18, *v21;

    v1 = a2->f0x8_32;
    if (v1 > a1->f0x8_32) {
        v2 = sub_1417dc5f0((uint64_t)v1 << 2, "..\\..\\common\\src\\utils\\PxcBitMap.cpp", 80) /* likely */;
        v3 = (void *)a2->f0x0_64;
        v4 = (void *)a1->f0x0_64;
        if (a1->f0x8_32 == 0) {
            v5 = 0;
        } else {
            v6 = 0;
            do {
                v7 = v6 << 2;
                v8 = (uint32_t)v6 + 1;
                *(uint32_u *)(v7 + v2) = *(uint32_u *)(v3 + v7) | *(uint32_u *)(v4 + v7);
                v6 = v8;
            } while (v8 < a1->f0x8_32);
            v5 = v8;
        }
        if ((uint32_t)v5 < v1) {
            v9 = (void *)(v2 + (v5 << 2));
            v10 = v1 - (uint32_t)v5;
            do {
                *(uint32_u *)v9 = *(uint32_u *)(v3 - v2 + (uint64_t)v9);
                v9 = v9 + 4;
                v10 = v10 - 1;
            } while (v10 != 0);
        }
        if (a1->f0x0_64 != 0) {
            sub_1417dc600();
        }
        a1->f0x0_64 = v2;
        a1->f0x8_32 = v1;
        return;
    }
    v11 = a2->f0x0_64;
    if (v1 == 0) {
        return;
    }
    if (v1 < 8) {
        v12 = 0;
    } else {
        v13 = a1->f0x0_64;
        v14 = (uint64_t)(v1 - 1) << 2;
        v15 = v13 + v14;
        if ((v13 > v11 + v14 || v15 < v11) && (v13 > (uint64_t)a1 || v15 < (uint64_t)a1)) {
            v16 = 0;
            do {
                v17 = v16 << 2;
                v18 = (void *)(v13 + v17);
                *(uint128_u *)v18 = *(uint128_u *)(v11 + v17) | *(uint128_u *)v18;
                v19 = (uint32_t)v16 + 8;
                v20 = (uint64_t)(uint32_t)(v16 + 4) << 2;
                v21 = (void *)(v13 + v20);
                *(uint128_u *)v21 = *(uint128_u *)(v11 + v20) | *(uint128_u *)v21;
                v16 = v19;
            } while (v19 < (v1 & 0xfffffff8));
            v12 = v19;
        } else {
            v12 = 0;
        }
    }
    if ((uint32_t)v12 < v1) {
        v22 = v12 << 2;
        v23 = v1 - (uint32_t)v12;
        do {
            v24 = v22 + 4;
            v25 = a1->f0x0_64 + v24 - 4;
            *(uint32_u *)v25 = *(uint32_u *)v25 | *(uint32_u *)(v22 + v11);
            v22 = v24;
            v23 = v23 - 1;
        } while (v23 != 0);
    }
    return;
}
