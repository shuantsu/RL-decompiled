/* sub_1410ac530 @ 0x1410ac530
 * 345 bytes, 24 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ac60c void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410ac530(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410abd20_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1410ac530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64; /* pointer */
    uint32_t f0x308_32;
    uint32_t f0x30c_32;
    uint32_t f0x310_32;
    uint32_t f0x314_32;
    uint32_t f0x318_32;
    uint32_t f0x31c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ac530_0) == 800, "");

// 0x1410ac530 sub_1410ac530 (345 bytes)
// likely: the result (heuristic)
int32_t sub_1410ac530(struct s_1410ac530_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16;
    uint64_t v2, v14, v17, v18, v21;
    void *v19, *v20;

    v1 = a5;
    v2 = a6;
    if ((uint32_t)a3 == 0) {
        return 31;
    }
    v3 = a3 - 1;
    if (((uint32_t)a3 & v3) != 0) {
        return 31;
    }
    if ((uint32_t)a4 == 0) {
        return 31;
    }
    v4 = a4 - 1;
    if (((uint32_t)a4 & v4) != 0) {
        return 31;
    }
    a1->f0x30c_32 = a3;
    a1->f0x310_32 = a4;
    v5 = 0;
    v6 = v4;
    while (v6 != 0) {
        v5 = v5 + 1;
        v7 = v6 >> 1;
        v6 = v7;
    }
    a1->f0x314_32 = v5;
    v8 = 0;
    v9 = v3;
    while (v9 != 0) {
        v8 = v8 + 1;
        v10 = v9 >> 1;
        v9 = v10;
    }
    v11 = v8 - v5 + 1;
    a1->f0x318_32 = v11;
    if (v11 > 32) {
        return 31;
    }
    v12 = a2 % (uint32_t)a3;
    a1->f0x308_32 = a2 - v12;
    if (a2 == v12) {
        return 31;
    }
    if (v2 == 0) {
        v13 = v1 | 8;
        a1->f0x31c_32 = v13;
        v14 = AK__MemoryMgr__Malign(v13) /* likely */;
        a1->f0x300_64 = v14;
        if (v14 == 0) {
            return 52;
        }
    } else {
        a1->f0x300_64 = v2;
    }
    v15 = a1->f0x308_32;
    for (;;) {
        v16 = a1->f0x30c_32;
        v17 = v15 - v16;
        v18 = a1->f0x300_64 + v17;
        if (v18 != 0) {
            *(uint64_u *)v18 = 0;
        }
        v19 = (void *)a1 + (uint64_t)(a1->f0x318_32 - 1) * 24;
        v20 = v19 + 16;
        v21 = *(uint64_u *)v20;
        if (v21 != 0) {
            *(uint64_u *)v18 = v21;
            *(uint64_u *)v20 = v18;
        } else {
            *(uint64_u *)v20 = v18;
            *(uint64_u *)(v19 + 8) = v18;
            *(uint64_u *)v18 = 0;
        }
        *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
        if (v15 != v16) {
            v15 = v17;
        } else {
            break;
        }
    }
    return 1;
}
