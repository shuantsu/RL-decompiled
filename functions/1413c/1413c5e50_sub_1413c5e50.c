/* sub_1413c5e50 @ 0x1413c5e50
 * 554 bytes, 23 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c5eb5 (indirect)
 *   0x1413c5ec5 (indirect)
 *   0x1413c5eef (indirect)
 *   0x1413c5f2b (indirect)
 *   0x1413c5f9a (indirect)
 *   0x1413c5fec (indirect)
 *   0x1413c6014 (indirect)
 *   0x1413c601e sub_1413c5ba0
 *   0x1413c605c (indirect)
 *   0x1413c6070 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413c5e50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c5a60_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1413c5e50_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64; /* struct s_1413c5e50_2 * */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c5e50_0) == 16, "");

struct s_1413c5e50_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint64_t f0x14_64; /* pointer */
    uint64_t f0x1c_64; /* struct s_1413c5e50_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c5e50_2) == 36, "");

// 0x1413c5e50 sub_1413c5e50 (554 bytes)
// likely: the result (heuristic)
uint64_t sub_1413c5e50(struct s_1413c5e50_0 *a1, void *a2, struct s_1413c5e50_2 *a3)
{
    uint64_t v1, v3, v6, v7, v10, v12, v14, v15, v16, v17, v18, v20, v21;
    struct s_1413c5e50_2 *v2, *v8;
    bool v4;
    void *v5, *v9, *v11, *v13, *v19;

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        a1->f0x8_64 = (uint64_t)a3;
        a1->f0x0_64 = (uint64_t)a2 | 1;
        return VCALL(a2, 1)(a2, a3, 0) /* likely */;
    }
    if ((a1->f0x0_8 & 1) == 0) {
        v2 = (struct s_1413c5e50_2 *)a1->f0x8_64;
        v3 = v1 >> 1;
        v4 = v3 == 0;
        if (!v4) {
            v5 = (void *)v2 + 4;
            v6 = 0;
            do {
                if (*(uint64_u *)v5 == (uint64_t)a2) {
                    VCALL(a2, 1)(a2, a3, 0) /* likely */;
                    v7 = (uint64_t)&v2->f0x4_64 + (v6 << 4) + 8;
                    v8 = (struct s_1413c5e50_2 *)VCALL(a2, 2)(a2, *(uint64_u *)v7, 0) /* likely */;
                    *(ptr_u *)v7 = a3;
                    return (uint64_t)v8;
                }
                v6 = v6 + 1;
                v5 = v5 + 16;
            } while (v6 < v3);
        }
        v9 = *(ptr_u *)&g_14251f348;
        v10 = v3 << 4;
        v8 = (struct s_1413c5e50_2 *)VCALL(v9, 14)(v9, a1, v10 + 20, 0) /* likely */;
        if (v8 == NULL) {
            return (uint64_t)v8;
        }
        v8->f0x0_32 = 1;
        if (!v4) {
            v11 = (void *)v2 + 12;
            v12 = v3;
            do {
                v13 = *(ptr_u *)(v11 - 8);
                v14 = *(uint64_u *)v11;
                v15 = (uint64_t)v8 - (uint64_t)&v2->f0x4_64 - 4 + (uint64_t)v11;
                *(ptr_u *)v15 = v13;
                *(uint64_u *)(v15 + 8) = v14;
                VCALL(v13, 1)(v13, *(uint64_u *)v11, 1) /* likely */;
                v11 = v11 + 16;
                v12 = v12 - 1;
            } while (v12 != 0);
        }
        v16 = v10 + (uint64_t)v8;
        *(ptr_u *)(v16 + 4) = a2;
        *(ptr_u *)(v16 + 12) = a3;
        VCALL(a2, 1)(a2, a3, 0) /* likely */;
        sub_1413c5ba0(a1->f0x8_64, v3);
        v17 = (v1 & 0xfffffffffffffffe) + 2;
        a1->f0x0_64 = v17;
        a1->f0x8_64 = (uint64_t)v8;
        return v17;
    }
    if ((v1 & 0xfffffffffffffffe) == (uint64_t)a2) {
        VCALL(a2, 1)(a2, a3, 0) /* likely */;
        v18 = VCALL(a2, 2)(a2, a1->f0x8_64, 0) /* likely */;
        a1->f0x8_64 = (uint64_t)a3;
        return v18;
    }
    v19 = *(ptr_u *)&g_14251f348;
    v8 = (struct s_1413c5e50_2 *)VCALL(v19, 14)(v19, a1, 36, 0) /* likely */;
    if (v8 != NULL) {
        v8->f0x0_32 = 1;
        v20 = a1->f0x8_64;
        v8->f0x4_64 = a1->f0x0_64 & 0xfffffffffffffffe;
        v8->f0xc_64 = v20;
        v8->f0x14_64 = (uint64_t)a2;
        v8->f0x1c_64 = (uint64_t)a3;
        v21 = VCALL(a2, 1)(a2, a3, 0) /* likely */;
        a1->f0x8_64 = (uint64_t)v8;
        a1->f0x0_64 = 4;
        return v21;
    }
    return (uint64_t)v8;
}
